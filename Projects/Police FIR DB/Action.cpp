#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <algorithm>
#include <ctime>
#include <cstdlib>
#include <iomanip>

#define LIGHT_BLUE "\033[1;92m"
#define RESET_COLOR "\033[0m"

using namespace std;

string trim(const string &str) {
    size_t first = str.find_first_not_of(' ');
    if (string::npos == first) {
        return str;
    }
    size_t last = str.find_last_not_of(' ');
    return str.substr(first, (last - first + 1));
}

string toLower(const string &str) {
    string lowerStr = str;
    transform(lowerStr.begin(), lowerStr.end(), lowerStr.begin(), ::tolower);
    return lowerStr;
}

vector<vector<string>> loadData(const string &filename) {
    vector<vector<string>> data;
    ifstream file(filename);
    string line, word;

    while (getline(file, line)) {
        vector<string> row;
        stringstream ss(line);
        while (getline(ss, word, ',')) {
            row.push_back(trim(word));
        }
        data.push_back(row);
    }
    file.close();
    return data;
}

void saveData(const string &filename, const vector<vector<string>> &data) {
    ofstream file(filename);
    for (const auto &row : data) {
        for (size_t i = 0; i < row.size(); ++i) {
            file << row[i];
            if (i < row.size() - 1)
                file << ",";
        }
        file << endl;
    }
    file.close();
}

void logActivity(const string &firNo, const string &accessedBy, const string &action) {
    ofstream file("Activities.csv", ios::app);
    time_t now = time(0);
    tm *ltm = localtime(&now);

    file << firNo << "," << accessedBy << "," << action << ","
         << (ltm->tm_year + 1900) << "-" << (ltm->tm_mon + 1) << "-" << ltm->tm_mday
         << " " << ltm->tm_hour << ":" << ltm->tm_min << ":" << ltm->tm_sec << endl;

    file.close();
}

string generateFIRNumber(const string &prefix) {
    string firNumber = prefix;
    for (int i = 0; i < 10; ++i) {
        firNumber += to_string(rand() % 10);
    }
    return firNumber;
}

void newCaseRegistration(vector<vector<string>> &data, const string &filename, const string &prefix) {
    string title, description, evidence, additionalInfo, mobileNo;

    cout << "Enter title: ";
    cin.ignore();
    getline(cin, title);
    cout << "Enter description: ";
    getline(cin, description);
    if (title.empty() || description.empty()) {
        cout << "Enter Both Title and Description." << endl;
        return;
    }
    cout << "Enter evidence (if any): ";
    getline(cin, evidence);
    cout << "Enter additional information: ";
    getline(cin, additionalInfo);
    cout << "Enter mobile number: ";
    getline(cin, mobileNo);

    string firNumber = generateFIRNumber(prefix);
    vector<string> newRow = {firNumber, title, description, evidence, mobileNo};

    data.push_back(newRow);
    saveData(filename, data);

    logActivity(firNumber, prefix == "RIC" ? "Police Administrative" : "Citizen", "New case registration");

    cout << LIGHT_BLUE << "New case registered successfully. FIR Number: " << firNumber << RESET_COLOR << endl;
}

void viewOldCase(const vector<vector<string>> &data, const string &accessedBy) {
    string firNumber;
    cout << "Enter FIR Number: ";
    cin >> firNumber;
    cin.ignore();

    auto it = find_if(data.begin(), data.end(), [&](const vector<string> &row) {
        return row[0] == firNumber;
    });

    if (it != data.end()) {
        cout << "FIR NO: " << (*it)[0] << endl;
        cout << "Title: " << (*it)[1] << endl;
        cout << "Description: " << (*it)[2] << endl;
        cout << "Evidence: " << (*it)[3] << endl;
        cout << "Mobile Num: " << (*it)[4] << endl;

        vector<vector<string>> remarksData = loadData("AdminRemarks.csv");
        auto remarkIt = find_if(remarksData.begin(), remarksData.end(), [&](const vector<string> &row) {
            return row[0] == firNumber;
        });

        if (remarkIt != remarksData.end()) {
            cout << "Remarks: " << (*remarkIt)[2] << endl;
        } else {
            cout << "Remarks: N/A" << endl;
        }

        logActivity(firNumber, accessedBy, "View old case");
    } else {
        cout << "FIR Number not found." << endl;
    }
}

void updateOldCase(vector<vector<string>> &data, const string &filename) {
    string firNumber;
    cout << "Enter FIR Number: ";
    cin >> firNumber;
    cin.ignore();

    auto it = find_if(data.begin(), data.end(), [&](const vector<string> &row) {
        return row[0] == firNumber;
    });

    if (it != data.end()) {
        cout << "FIR NO: " << (*it)[0] << endl;
        cout << "Title: " << (*it)[1] << endl;
        cout << "Description: " << (*it)[2] << endl;
        cout << "Evidence: " << (*it)[3] << endl;
        cout << "Mobile Num: " << (*it)[4] << endl;

        cout << "1) Solved\n2) Still Unsolved\n";
        int statusChoice;
        cin >> statusChoice;
        cin.ignore();

        string status = statusChoice == 1 ? "Solved" : "Unsolved";

        cout << "Enter a remark: ";
        string remark;
        getline(cin, remark);

        vector<vector<string>> remarksData = loadData("AdminRemarks.csv");
        auto remarkIt = find_if(remarksData.begin(), remarksData.end(), [&](const vector<string> &row) {
            return row[0] == firNumber;
        });

        if (remarkIt != remarksData.end()) {
            (*remarkIt)[2] = remark;
        } else {
            remarksData.push_back({firNumber, (*it)[1], remark});
        }

        saveData("AdminRemarks.csv", remarksData);

        logActivity(firNumber, "Police Administrative", "Update old case");

        cout << "Case updated successfully." << endl;
    } else {
        cout << "FIR Number not found." << endl;
    }
}

void viewRequests() {
    vector<vector<string>> requestsData = loadData("Requests.csv");

    if (requestsData.empty()) {
        cout << "No unresolved requests found." << endl;
    } else {
        for (const auto &row : requestsData) {
            cout << "FIR NO: " << row[0] << endl;
            cout << "Request Details: " << row[1] << endl;
            cout << "----------------------------------" << endl;
        }

        logActivity("N/A", "Police Administrative", "View requests");
    }
}

void deleteFIR(vector<vector<string>> &data, const string &filename) {
    string firNumber, reason;
    cout << "Enter FIR Number to delete: ";
    cin >> firNumber;
    cin.ignore();

    auto it = find_if(data.begin(), data.end(), [&](const vector<string> &row) {
        return row[0] == firNumber;
    });

    if (it != data.end()) {
        cout << "Enter reason for deletion: ";
        getline(cin, reason);

        data.erase(it);
        saveData(filename, data);

        logActivity(firNumber, "Police Administrative", "Delete FIR: " + reason);

        cout << "FIR deleted successfully." << endl;
    } else {
        cout << "FIR Number not found." << endl;
    }
}

void citizenNewCaseRegistration() {
    vector<vector<string>> data = loadData("CitizenReg.csv");
    newCaseRegistration(data, "CitizenReg.csv", "CIR");
}

void citizenViewOldCase() {
    vector<vector<string>> adminData = loadData("AdminReg.csv");
    vector<vector<string>> citizenData = loadData("CitizenReg.csv");

    string firNumber;
    cout << "Enter FIR Number: ";
    cin >> firNumber;
    cin.ignore();

    auto adminIt = find_if(adminData.begin(), adminData.end(), [&](const vector<string> &row) {
        return row[0] == firNumber;
    });

    auto citizenIt = find_if(citizenData.begin(), citizenData.end(), [&](const vector<string> &row) {
        return row[0] == firNumber;
    });

    if (adminIt != adminData.end()) {
        cout << "FIR NO: " << (*adminIt)[0] << endl;
        cout << "Title: " << (*adminIt)[1] << endl;
        cout << "Description: " << (*adminIt)[2] << endl;
        cout << "Evidence: " << (*adminIt)[3] << endl;
        cout << "Mobile Num: " << (*adminIt)[4] << endl;

        vector<vector<string>> remarksData = loadData("AdminRemarks.csv");
        auto remarkIt = find_if(remarksData.begin(), remarksData.end(), [&](const vector<string> &row) {
            return row[0] == firNumber;
        });

        if (remarkIt != remarksData.end()) {
            cout << "Remarks: " << (*remarkIt)[2] << endl;
        } else {
            cout << "Remarks: N/A" << endl;
        }
    } else if (citizenIt != citizenData.end()) {
        cout << "FIR NO: " << (*citizenIt)[0] << endl;
        cout << "Title: " << (*citizenIt)[1] << endl;
        cout << "Description: " << (*citizenIt)[2] << endl;
        cout << "Evidence: " << (*citizenIt)[3] << endl;
        cout << "Mobile Num: " << (*citizenIt)[4] << endl;

        vector<vector<string>> remarksData = loadData("AdminRemarks.csv");
        auto remarkIt = find_if(remarksData.begin(), remarksData.end(), [&](const vector<string> &row) {
            return row[0] == firNumber;
        });

        if (remarkIt != remarksData.end()) {
            cout << "Remarks: " << (*remarkIt)[2] << endl;
        } else {
            cout << "Remarks: N/A" << endl;
        }
    } else {
        cout << "FIR Number not found." << endl;
    }

    logActivity(firNumber, "Citizen", "View old case");
}

void citizenAddRequest() {
    string firNumber, requestDetails;
    cout << "Enter FIR Number: ";
    cin >> firNumber;
    cin.ignore();
    cout << "Enter request details: ";
    getline(cin, requestDetails);

    ofstream file("Requests.csv", ios::app);
    file << firNumber << "," << requestDetails << endl;
    file.close();

    logActivity(firNumber, "Citizen", "Add request");

    cout << "Request added successfully." << endl;
}

void policeAdministrative() {
    vector<vector<string>> adminData = loadData("AdminReg.csv");

    while (true) {
        cout << "1. New Case Register\n2. Old Case View\n3. Old Case Updates\n4. View Requests\n5. Delete FIR Database\n6. Exit\n";
        int choice;
        cin >> choice;

        switch (choice) {
            case 1:
                newCaseRegistration(adminData, "AdminReg.csv", "RIC");
                break;
            case 2:
                viewOldCase(adminData, "Police Administrative");
                break;
            case 3:
                updateOldCase(adminData, "AdminReg.csv");
                break;
            case 4:
                viewRequests();
                break;
            case 5:
                deleteFIR(adminData, "AdminReg.csv");
                break;
            case 6:
                return;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }
}

void citizen() {
    while (true) {
        cout << "1. New Case Registration\n2. Old Case Review\n3. Add Request\n4. Exit\n";
        int choice;
        cin >> choice;

        switch (choice) {
            case 1:
                citizenNewCaseRegistration();
                break;
            case 2:
                citizenViewOldCase();
                break;
            case 3:
                citizenAddRequest();
                break;
            case 4:
                return;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }
}

int main() {
    srand(static_cast<unsigned>(time(0)));

    while (true) {
        cout << "1. Police Administrative\n2. Citizen\n3. Exit\n";
        int userType;
        cin >> userType;

        switch (userType) {
            case 1:
                policeAdministrative();
                break;
            case 2:
                citizen();
                break;
            case 3:
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }

    return 0;
}

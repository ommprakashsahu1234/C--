#include <iostream>
using namespace std;

int main()
{
    // Code by Omm Prakash Sahu to get all the Social Media Links.
    string name, entry;
    cout << "Enter Your Name : \n";
    cin >> name;
    cout << "Hello " << name << " Welcome to the SM Section Of Omm Prakash Sahu." << endl;
    cout << "Omm Prakash Sahu is now available on : \nYoutube \n Snapchat \n Twitter \n Instagram \n Whatsapp \nTelegram \n Facebook Page \n Website" << endl;
    cout << "Enter the Social Media name from the above list to find it of Omm Prakash Sahu\n";
    cin >> entry;
    cout << "\n";
    if ((entry == "Youtube") || (entry == "YOUTUBE") || (entry == "youtube") || (entry == "YouTube"))
    {
        cout << "https://youtube.com/@OMMPRAKASHSAHU" << endl; // Youtube Link
    }
    else if ((entry == "Instagram") || (entry == "INSTAGRAM") || (entry == "instagram"))
    {
        cout << "https://instagram.com/ommprakashsahu1234" << endl; // Instagram Link
    }
    else if ((entry == "Snapchat") || (entry == "snapchat") || (entry == "SNAPCHAT"))
    {
        cout << "https://snapchat.com/add/omm_prakashsahu" << endl; // Snapchat Link
    }
    else if ((entry == "Twitter") || (entry == "TWITTER") || (entry == "twitter"))
    {
        cout << "https://twitter.com/Ommprakash1234?s=09" << endl; // Twitter Link
    }
    else if ((entry == "Whatsapp") || (entry == "WHATSAPP") || (entry == "whatsapp") || (entry == "WhatsApp"))
    {
        cout << "We are Updating our WhatsApp Details Very Soon. Stay Tuned" << endl; // Whatsapp not updated
    }
    else if ((entry == "TELEGRAM") || (entry == "telegram") || (entry == "Telegram"))
    {
        cout << "Telegram :         "
             << "https://t.me/ommprakashsahu" << endl; // Telegram Link
        cout << "Telegram Channel : "
             << "https://t.me/ommtelegramchannel/3" << endl; // Telegram Channel
    }
    else if ((entry == "Facebook Page") || (entry == "FACEBOOK PAGE") || (entry == "facebook page") || (entry == "Facebook page"))
    {
        cout << "https://facebook.com/ommfbpage" << endl; // Facebook Page Link
    }
    else if ((entry == "Website") || (entry == "WEBSITE") || (entry == "website"))
    {
        cout << "https://bit.ly/ommweb" << endl; // Website Link
    }
    else
    {
        cout << "Kindly Enter a Valid Social Media Name from the above available List" << endl; // Invalid Input
    }
    cout << "\n \n You can Join us by filling this Form by the link : "
         << "https://bit.ly/ommregister" << endl;
    return 0;
}

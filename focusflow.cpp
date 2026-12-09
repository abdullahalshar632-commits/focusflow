
#include <iostream>

using namespace std;

const int maxDailyGoal = 1440;

// Global Variables
int totalMinutes = 0;
int sessionCount = 0;
int longestSession = 0;
int shortestSession = 0;
int successfulSessions = 0;
int unsuccessfulSessions = 0;

// Achievement System
bool firstStep = false;
bool studyWarrior = false;
bool timeMaster = false;
bool dailyChampion = false;

// Subject Tracking
int cppMinutes = 0;
int mathMinutes = 0;
int physicsMinutes = 0;

int dailyGoal = 120;


// Record Study Session
void recordSession()
{
    int minutes;
    int subject;

    cout << "\nChoose your subject:\n";
    cout << "1. C++ Programming\n";
    cout << "2. Mathematics\n";
    cout << "3. Physics\n";

    cout << "Enter subject number: ";
    cin >> subject;

    while (subject < 1 || subject > 3)
    {
        cout << "Invalid subject! Choose between 1 and 3: ";
        cin >> subject;
    }

    cout << "\nEnter study minutes: ";
    cin >> minutes;

    while (minutes <= 0 || minutes > maxDailyGoal)
    {
        cout << "Invalid input! Enter minutes between 1 and 1440: ";
        cin >> minutes;
    }

    totalMinutes += minutes;

    switch (subject)
    {
    case 1:
        cppMinutes += minutes;
        break;

    case 2:
        mathMinutes += minutes;
        break;

    case 3:
        physicsMinutes += minutes;
        break;
    }

    sessionCount++;

    // Achievement System
    if (sessionCount == 1 && firstStep == false)
    {
        firstStep = true;
        cout << "Achievement Unlocked: First Step!\n";
    }

    if (sessionCount >= 5 && studyWarrior == false)
    {
        studyWarrior = true;
        cout << "Achievement Unlocked: Study Warrior!\n";
    }

    if (totalMinutes >= 300 && timeMaster == false)
    {
        timeMaster = true;
        cout << "Achievement Unlocked: Time Master!\n";
    }

    if (totalMinutes >= dailyGoal && dailyChampion == false)
    {
        dailyChampion = true;
        cout << "Achievement Unlocked: Daily Champion!\n";
    }

    if (minutes >= 25)
    {
        successfulSessions++;
    }
    else
    {
        unsuccessfulSessions++;
    }

    if (minutes > longestSession)
    {
        longestSession = minutes;
    }

    if (sessionCount == 1)
    {
        shortestSession = minutes;
    }
    else if (minutes < shortestSession)
    {
        shortestSession = minutes;
    }

    // Session Evaluation
    if (minutes >= 25)
    {
        if (minutes >= 50)
        {
            cout << "Excellent Session!\n";
        }
        else
        {
            cout << "Good Session!\n";
        }
    }
    else
    {
        cout << "Short Session!\n";
    }

    // Session Classification
    if (minutes >= 25 && minutes < 60)
    {
        cout << "Focused Session!\n";
    }
    else if (minutes >= 60)
    {
        cout << "Long Study Session!\n";
    }

    cout << "Session recorded: "
        << minutes << " minutes\n";
}


// Show Study Statistics
void showStats()
{
    cout << "\n===== STUDY STATISTICS =====\n";

    cout << "Total study time: "
        << totalMinutes << " minutes\n";

    int hours;
    int remainingMinutes;

    hours = totalMinutes / 60;
    remainingMinutes = totalMinutes % 60;

    cout << "Study time: " << hours << " hours and "
        << remainingMinutes << " minutes\n";

    cout << "Total sessions: "
        << sessionCount << "\n";

    cout << "\n===== SUBJECT STATISTICS =====\n";

    cout << "C++ Programming: "
        << cppMinutes << " minutes\n";

    cout << "Mathematics: "
        << mathMinutes << " minutes\n";

    cout << "Physics: "
        << physicsMinutes << " minutes\n";

    cout << "Longest Study Session: "
        << longestSession << " minutes\n";

    cout << "Shortest Study Session: "
        << shortestSession << " minutes\n";

    cout << "Successful sessions: "
        << successfulSessions << "\n";

    cout << "Unsuccessful sessions: "
        << unsuccessfulSessions << "\n";

    if (sessionCount > 0)
    {
        double successRate;

        successRate = successfulSessions * 100.0 / sessionCount;

        cout << "Success Rate: "
            << successRate << "%\n";

        if (successRate >= 80)
        {
            cout << "Performance: Excellent!\n";
        }
        else if (successRate >= 60)
        {
            cout << "Performance: Good!\n";
        }
        else
        {
            cout << "Performance: Needs Improvement!\n";
        }

        double average;

        average = totalMinutes * 1.0 / sessionCount;

        cout << "Average session duration: "
            << average << " minutes\n";
    }
    else
    {
        cout << "No study sessions recorded yet!\n";
    }

    cout << "Daily study goal: "
        << dailyGoal << " minutes\n";

    if (totalMinutes > dailyGoal)
    {
        cout << "Daily goal achieved!\n";

        cout << "You exceeded your goal by "
            << totalMinutes - dailyGoal
            << " minutes\n";
    }
    else if (totalMinutes == dailyGoal)
    {
        cout << "Daily goal achieved!\n";
        cout << "You reached your daily goal exactly!\n";
    }
    else
    {
        cout << "Keep studying!\n";

        cout << "Remaining time: "
            << dailyGoal - totalMinutes
            << " minutes\n";
    }
}


// Show Daily Progress
void showProgress()
{
    double progress;
    double barProgress;

    progress = totalMinutes * 100.0 / dailyGoal;

    // Limit Progress Bar to 100%
    if (progress > 100)
    {
        barProgress = 100;
    }
    else
    {
        barProgress = progress;
    }

    cout << "\n===== DAILY PROGRESS =====\n";

    cout << "Progress: "
        << progress << "%\n";

    for (int i = 1; i <= 5; i++)
    {
        if (i <= barProgress / 20)
        {
            cout << "#";
        }
        else
        {
            cout << "-";
        }
    }

    cout << "\n";
}


// Show Achievements
void showAchievements()
{
    cout << "\n===== ACHIEVEMENT CENTER =====\n";

    int unlockedCount = 0;

    if (firstStep == true)
    {
        cout << "[UNLOCKED] First Step\n";
        unlockedCount++;
    }
    else
    {
        cout << "[LOCKED] First Step\n";
    }

    if (studyWarrior == true)
    {
        cout << "[UNLOCKED] Study Warrior\n";
        unlockedCount++;
    }
    else
    {
        cout << "[LOCKED] Study Warrior\n";
    }

    if (timeMaster == true)
    {
        cout << "[UNLOCKED] Time Master\n";
        unlockedCount++;
    }
    else
    {
        cout << "[LOCKED] Time Master\n";
    }

    if (dailyChampion == true)
    {
        cout << "[UNLOCKED] Daily Champion\n";
        unlockedCount++;
    }
    else
    {
        cout << "[LOCKED] Daily Champion\n";
    }

    cout << "\nUnlocked Achievements: "
        << unlockedCount << " / 4\n";
}


// Show Productivity Report
void showReport()
{
    cout << "\n========================================\n";
    cout << "         PRODUCTIVITY REPORT\n";
    cout << "========================================\n";

    cout << "Total Study Time: "
        << totalMinutes << " minutes\n";

    cout << "Total Study Sessions: "
        << sessionCount << "\n";

    // Average Session Duration
    if (sessionCount > 0)
    {
        double average;

        average = totalMinutes * 1.0 / sessionCount;

        cout << "Average Session Duration: "
            << average << " minutes\n";
    }
    else
    {
        cout << "No sessions recorded yet!\n";
    }

    cout << "\n===== SUBJECT DISTRIBUTION =====\n";

    cout << "C++ Programming: "
        << cppMinutes << " minutes\n";

    cout << "Mathematics: "
        << mathMinutes << " minutes\n";

    cout << "Physics: "
        << physicsMinutes << " minutes\n";

    // Most Studied Subject
    cout << "\n===== MOST STUDIED SUBJECT =====\n";

    if (totalMinutes == 0)
    {
        cout << "No study sessions recorded yet!\n";
    }
    else if (cppMinutes > mathMinutes && cppMinutes > physicsMinutes)
    {
        cout << "Most Studied Subject: C++ Programming\n";
    }
    else if (mathMinutes > cppMinutes && mathMinutes > physicsMinutes)
    {
        cout << "Most Studied Subject: Mathematics\n";
    }
    else if (physicsMinutes > cppMinutes && physicsMinutes > mathMinutes)
    {
        cout << "Most Studied Subject: Physics\n";
    }
    else
    {
        cout << "There is a tie between subjects!\n";
    }

    // Success Rate and Productivity Level
    cout << "\n===== PRODUCTIVITY ANALYSIS =====\n";

    if (sessionCount > 0)
    {
        double successRate;

        successRate = successfulSessions * 100.0 / sessionCount;

        cout << "Success Rate: "
            << successRate << "%\n";

        if (successRate >= 80)
        {
            cout << "Productivity Level: Excellent!\n";
        }
        else if (successRate >= 60)
        {
            cout << "Productivity Level: Good!\n";
        }
        else
        {
            cout << "Productivity Level: Needs Improvement!\n";
        }
    }
    else
    {
        cout << "No productivity data available yet!\n";
    }

    // Achievement Summary
    cout << "\n===== ACHIEVEMENTS =====\n";

    int unlockedCount = 0;

    if (firstStep == true)
    {
        unlockedCount++;
    }

    if (studyWarrior == true)
    {
        unlockedCount++;
    }

    if (timeMaster == true)
    {
        unlockedCount++;
    }

    if (dailyChampion == true)
    {
        unlockedCount++;
    }

    cout << "Unlocked Achievements: "
        << unlockedCount << " / 4\n";
}


// Main Function
int main()
{
    int choice;

    cout << "========================================\n";
    cout << "              FOCUSFLOW\n";
    cout << "       SMART STUDY TRACKER\n";
    cout << "========================================\n";

    cout << "Welcome to FocusFlow!\n";

    cout << "\nEnter your daily study goal in minutes: ";
    cin >> dailyGoal;

    while (dailyGoal <= 0 || dailyGoal > maxDailyGoal)
    {
        cout << "Invalid goal! Enter a goal between 1 and 1440: ";
        cin >> dailyGoal;
    }

    do
    {
        cout << "\n========== MAIN MENU ==========\n";

        cout << "1. Record Study Session\n";
        cout << "2. Show Study Statistics\n";
        cout << "3. Show Daily Progress\n";
        cout << "4. Achievement Center\n";
        cout << "5. Productivity Report\n";
        cout << "6. Exit\n";

        cout << "Choose an option: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            recordSession();
            break;

        case 2:
            showStats();
            break;

        case 3:
            showProgress();
            break;

        case 4:
            showAchievements();
            break;

        case 5:
            showReport();
            break;

        case 6:
            cout << "Thank you for using FocusFlow!\n";
            break;

        default:
            cout << "Invalid choice!\n";
            cout << "Please choose between 1 and 6.\n";
            break;
        }

    } while (choice != 6);

    return 0;
}
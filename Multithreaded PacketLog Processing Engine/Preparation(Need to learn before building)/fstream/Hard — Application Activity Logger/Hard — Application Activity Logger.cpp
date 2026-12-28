#include <iostream>
#include <fstream>
#include <vector>

struct Activity {
    int userID;
    std::string action;
    double duration;
};


bool writeActivity(const Activity& activity){

    std::ofstream outFile;
    
    outFile.open("activity_log.txt", std::ios::app);

    if(outFile.fail()){

        printf("Failed to open the file\n");
        return false;

    }

    outFile << "User ID: " << activity.userID << '\n';
    outFile << "Action: " << activity.action << '\n';
    outFile << "Duration: " << activity.duration << " seconds\n";
    outFile << std::endl;

    outFile.close();

    return true;


}

int main(){

    std::vector<Activity> activity;
    int cnt_true = 0;
    int cnt_false = 0;
    int total = 0;

    activity.push_back({101, "Login", 2.5});
    activity.push_back({102, "Download", 12.8});
    activity.push_back({103, "Logout", 1.2});
    activity.push_back({104, "Upload", 25.3});
    activity.push_back({105, "Delete", 1.1});

    for(const Activity& A : activity){

        if(!writeActivity(A)){
            cnt_false++;
        }

        total += A.duration;
        cnt_true++;

    }

    float average = total / (float)activity.size();

    std::cout << "Successful Writes: " << cnt_true << '\n';
    std::cout << "Failed Writes: " << cnt_false << '\n';
    std::cout << "Average Duration: " << average << '\n';


    return 0;

}
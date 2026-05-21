//#include <iostream>
//#include <string>
//#include <iomanip>
//#include <ctime>
//
//using namespace std;
//
//string getCurrentTime()
//{
//    time_t now = time(0);
//    char* buffer = new char[30];
//    ctime_s(buffer, 30, &now);
//    return buffer;
//}
//
//class PostNode
//{
//public:
//    string content;
//    string timestamp;
//    int likes;
//    PostNode* next;
//
//    PostNode(string txt)
//    {
//        content = txt;
//        timestamp = getCurrentTime();
//        likes = 0;
//        next = nullptr;
//    }
//};
//
//class PostStack
//{
//private:
//    PostNode* top;
//
//public:
//    PostStack()
//    {
//        top = nullptr;
//    }
//
//    void push(string content)
//    {
//        PostNode* newNode = new PostNode(content);
//
//        newNode->next = top;
//        top = newNode;
//    }
//
//    bool isEmpty() const
//    {
//        return top == nullptr;
//    }
//
//    void likePost(string postContent)
//    {
//        if (!top)
//        {
//            cout << "No posts available.\n";
//            return;
//        }
//
//        PostNode* current = top;
//
//        while (current)
//        {
//            if (current->content == postContent)
//            {
//                current->likes++;
//
//                cout << "Post liked successfully!\n";
//                cout << "Total Likes: " << current->likes << endl;
//
//                return;
//            }
//
//            current = current->next;
//        }
//
//        cout << "Post not found.\n";
//    }
//
//    void display()
//    {
//        if (!top)
//        {
//            cout << "No posts available.\n";
//            return;
//        }
//
//        PostNode* current = top;
//
//        while (current)
//        {
//            cout << current->timestamp;
//            cout << "Post: " << current->content << endl;
//            cout << "Likes: " << current->likes << endl << endl;
//
//            current = current->next;
//        }
//    }
//};
//
//class StoryNode
//{
//public:
//    string content;
//    string timestamp;
//    StoryNode* next;
//
//    StoryNode(string txt)
//    {
//        content = txt;
//        timestamp = getCurrentTime();
//        next = nullptr;
//    }
//};
//
//class StoryList
//{
//private:
//    StoryNode* head;
//
//public:
//    StoryList()
//    {
//        head = nullptr;
//    }
//
//    void addStory(string content)
//    {
//        StoryNode* newStory = new StoryNode(content);
//
//        newStory->next = head;
//        head = newStory;
//    }
//
//    void displayStories()
//    {
//        if (!head)
//        {
//            cout << "No stories available.\n";
//            return;
//        }
//
//        StoryNode* current = head;
//
//        while (current)
//        {
//            cout << "\nStory: " << current->content;
//            cout << "\nTime: " << current->timestamp << endl;
//
//            current = current->next;
//        }
//    }
//};
//
//class QueueNode
//{
//public:
//    string content;
//    QueueNode* next;
//
//    QueueNode(string txt)
//    {
//        content = txt;
//        next = nullptr;
//    }
//};
//
//class RequestQueue
//{
//private:
//    QueueNode* front;
//    QueueNode* rear;
//
//public:
//    RequestQueue()
//    {
//        front = nullptr;
//        rear = nullptr;
//    }
//
//    void enqueue(string content)
//    {
//        QueueNode* newNode = new QueueNode(content);
//
//        if (!rear)
//        {
//            front = rear = newNode;
//        }
//        else
//        {
//            rear->next = newNode;
//            rear = newNode;
//        }
//    }
//
//    void display()
//    {
//        if (!front)
//        {
//            cout << "Queue is empty\n";
//            return;
//        }
//
//        QueueNode* current = front;
//
//        while (current)
//        {
//            cout << "- " << current->content << endl;
//            current = current->next;
//        }
//    }
//};
//
//class MessageNode
//{
//public:
//    string sender;
//    string content;
//    string timestamp;
//    MessageNode* next;
//
//    MessageNode(string sndr, string txt)
//    {
//        sender = sndr;
//        content = txt;
//        timestamp = getCurrentTime();
//        next = nullptr;
//    }
//};
//
//class MessageStack
//{
//private:
//    MessageNode* top;
//
//public:
//    MessageStack()
//    {
//        top = nullptr;
//    }
//
//    void push(string sender, string content)
//    {
//        MessageNode* newNode = new MessageNode(sender, content);
//
//        newNode->next = top;
//        top = newNode;
//    }
//
//    void display(const string& currentUser, const string& withUser)
//    {
//        if (!top)
//        {
//            cout << "No messages available.\n";
//            return;
//        }
//
//        MessageNode* current = top;
//
//        while (current)
//        {
//            if (current->sender == currentUser || current->sender == withUser)
//            {
//                if (current->sender == currentUser)
//                {
//                    cout << setw(80) << current->timestamp;
//                    cout << "\nYou: " << current->content << endl;
//                }
//                else
//                {
//                    cout << current->timestamp;
//                    cout << current->sender << ": " << current->content << endl;
//                }
//            }
//
//            current = current->next;
//        }
//    }
//};
//
//class User
//{
//public:
//    string name;
//    string password;
//    string city;
//
//    PostStack posts;
//    StoryList stories;
//    MessageStack messages;
//    RequestQueue friendRequests;
//    RequestQueue notifications;
//
//    User* next;
//    User* friendList;
//
//    User(string nm, string pwd, string ct)
//    {
//        name = nm;
//        password = pwd;
//        city = ct;
//
//        next = nullptr;
//        friendList = nullptr;
//    }
//};
//
//class UserGraph
//{
//private:
//    User* head;
//    User* currentUser;
//
//public:
//    UserGraph()
//    {
//        head = nullptr;
//        currentUser = nullptr;
//    }
//
//    void addUser(string name, string password, string city)
//    {
//        User* newUser = new User(name, password, city);
//
//        newUser->next = head;
//        head = newUser;
//
//        cout << "User added successfully.\n";
//    }
//
//    User* searchUser(string name)
//    {
//        User* temp = head;
//
//        while (temp)
//        {
//            if (temp->name == name)
//            {
//                return temp;
//            }
//
//            temp = temp->next;
//        }
//
//        return nullptr;
//    }
//
//    bool login(string name, string password)
//    {
//        User* user = searchUser(name);
//
//        if (!user || user->password != password)
//        {
//            cout << "Invalid credentials.\n";
//            return false;
//        }
//
//        currentUser = user;
//
//        cout << "Welcome " << currentUser->name << "!\n";
//        return true;
//    }
//
//    void logout()
//    {
//        currentUser = nullptr;
//    }
//
//    User* getCurrentUser()
//    {
//        return currentUser;
//    }
//
//    void sendFriendRequest(string to)
//    {
//        User* recipient = searchUser(to);
//
//        if (!recipient)
//        {
//            cout << "User not found.\n";
//            return;
//        }
//
//        recipient->friendRequests.enqueue(currentUser->name + " sent you a request.");
//
//        cout << "Friend request sent.\n";
//    }
//
//    void addFriend(string friendName)
//    {
//        User* friendUser = searchUser(friendName);
//
//        if (!friendUser)
//        {
//            cout << "User not found.\n";
//            return;
//        }
//
//        User* newFriend = new User(friendName, "", "");
//        newFriend->next = currentUser->friendList;
//
//        currentUser->friendList = newFriend;
//
//        cout << "Friend added successfully.\n";
//    }
//
//    void displayFriends()
//    {
//        User* current = currentUser->friendList;
//
//        while (current)
//        {
//            cout << "- " << current->name << endl;
//            current = current->next;
//        }
//    }
//
//    void displayFollowerPosts()
//    {
//        User* friendNode = currentUser->friendList;
//
//        while (friendNode)
//        {
//            User* friendUser = searchUser(friendNode->name);
//
//            if (friendUser)
//            {
//                cout << "\nPosts by " << friendUser->name << ":\n";
//                friendUser->posts.display();
//            }
//
//            friendNode = friendNode->next;
//        }
//    }
//};
//
//int main()
//{
//    UserGraph userGraph;
//
//    string name;
//    string password;
//    string city;
//    string content;
//    string friendName;
//    string recipient;
//    string message;
//
//    char choice;
//
//    bool isLoggedIn = false;
//
//    while (true)
//    {
//        system("cls");
//
//        cout << "\n========== MINI INSTAGRAM ==========\n";
//        cout << "1. Signup\n";
//        cout << "2. Login\n";
//        cout << "3. Exit\n";
//        cout << "Enter choice: ";
//
//        cin >> choice;
//
//        switch (choice)
//        {
//        case '1':
//
//            cout << "Enter username: ";
//            cin >> name;
//
//            cout << "Enter password: ";
//            cin >> password;
//
//            cout << "Enter city: ";
//            cin >> city;
//
//            userGraph.addUser(name, password, city);
//
//            system("pause");
//            break;
//
//        case '2':
//
//            cout << "Enter username: ";
//            cin >> name;
//
//            cout << "Enter password: ";
//            cin >> password;
//
//            isLoggedIn = userGraph.login(name, password);
//
//            system("pause");
//            break;
//
//        case '3':
//
//            return 0;
//        }
//
//        while (isLoggedIn)
//        {
//            system("cls");
//
//            cout << "\n========== INSTAGRAM MENU ==========\n";
//            cout << "1. Logout\n";
//            cout << "2. Send Friend Request\n";
//            cout << "3. Add Friend\n";
//            cout << "4. Add Post\n";
//            cout << "5. View Friends Posts\n";
//            cout << "6. Send Message\n";
//            cout << "7. View Messages\n";
//            cout << "8. View Friend Requests\n";
//            cout << "9. View Notifications\n";
//            cout << "A. Display Friends\n";
//            cout << "B. View My Posts\n";
//            cout << "C. Like a Post\n";
//            cout << "D. Add Story\n";
//            cout << "E. View Stories\n";
//
//            cout << "Enter choice: ";
//            cin >> choice;
//
//            switch (choice)
//            {
//            case '1':
//
//                userGraph.logout();
//                isLoggedIn = false;
//                break;
//
//            case '2':
//
//                cout << "Enter username: ";
//                cin >> friendName;
//
//                userGraph.sendFriendRequest(friendName);
//                break;
//
//            case '3':
//
//                cout << "Enter friend username: ";
//                cin >> friendName;
//
//                userGraph.addFriend(friendName);
//                break;
//
//            case '4':
//
//                cin.ignore();
//
//                cout << "Enter post: ";
//                getline(cin, content);
//
//                userGraph.getCurrentUser()->posts.push(content);
//
//                cout << "Post added.\n";
//                break;
//
//            case '5':
//
//                userGraph.displayFollowerPosts();
//                break;
//
//            case '6':
//
//                cout << "Enter recipient: ";
//                cin >> recipient;
//
//                cin.ignore();
//
//                cout << "Enter message: ";
//                getline(cin, message);
//
//                if (userGraph.searchUser(recipient))
//                {
//                    userGraph.searchUser(recipient)->messages.push(
//                        userGraph.getCurrentUser()->name,
//                        message
//                    );
//
//                    cout << "Message sent.\n";
//                }
//
//                break;
//
//            case '7':
//
//                cout << "Enter username: ";
//                cin >> recipient;
//
//                userGraph.getCurrentUser()->messages.display(
//                    userGraph.getCurrentUser()->name,
//                    recipient
//                );
//
//                break;
//
//            case '8':
//
//                userGraph.getCurrentUser()->friendRequests.display();
//                break;
//
//            case '9':
//
//                userGraph.getCurrentUser()->notifications.display();
//                break;
//
//            case 'A':
//
//                userGraph.displayFriends();
//                break;
//
//            case 'B':
//
//                userGraph.getCurrentUser()->posts.display();
//                break;
//
//            case 'C':
//            {
//                cin.ignore();
//
//                cout << "Enter exact post content to like: ";
//                getline(cin, content);
//
//                userGraph.getCurrentUser()->posts.likePost(content);
//
//                break;
//            }
//
//            case 'D':
//
//                cin.ignore();
//
//                cout << "Enter story: ";
//                getline(cin, content);
//
//                userGraph.getCurrentUser()->stories.addStory(content);
//
//                cout << "Story uploaded.\n";
//                break;
//
//            case 'E':
//
//                userGraph.getCurrentUser()->stories.displayStories();
//                break;
//
//            default:
//
//                cout << "Invalid choice.\n";
//            }
//
//            system("pause");
//        }
//    }
//
//    return 0;
//}
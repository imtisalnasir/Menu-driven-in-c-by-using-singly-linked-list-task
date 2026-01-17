#include <iostream>
using namespace std;

struct Node {
    string task;
    bool done;
    Node* next;
};

Node* head = NULL;

void add(string t){
    Node* n = new Node{t,false,NULL};
    if(!head) head=n;
    else{ Node* p=head; while(p->next) p=p->next; p->next=n; 
    }
}

void show(){
    int i=1; Node* p=head;
    while(p){ cout<<i++<<". "<<p->task<<" ["<<(p->done?"Done":"Pending")<<"]\n"; p=p->next; 
    }
}

void complete(int pos){
    Node* p=head;
    for(int i=1;p && i<pos;i++) p=p->next;
    if(p) p->done=true;
}

void del(int pos){
    if(pos==1){ Node* t=head; head=head->next; delete t;
     return; 
    }
    Node* p=head;
    for(int i=1;p->next && i<pos-1;i++) p=p->next;
    if(p->next){ Node* t=p->next; p->next=t->next; delete t; 
    }
}

int main(){
    int c,p; string t;
    do{
        cout<<"1.Add 2.Show 3.Done 4.Del 5.Exit\n";
        cin>>c; cin.ignore();
        if(c==1){ getline(cin,t); add(t); 
        }
        else if(c==2) show();
        else if(c==3){ cin>>p; complete(p);
         }
        else if(c==4){ cin>>p; del(p); 
        }
    }
    while(c!=5);
    return 0;
}
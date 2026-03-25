#include<iostream>
using namespace std;
struct ListNode {
	int val;
	ListNode* next;
	ListNode(int x):val(x),next(nullptr){}
};
class mylist {
private:
	int size;
	ListNode* dummyHead;
public:
	mylist() {
		size = 0;
		dummyHead = new ListNode(0);
	}
	int get(int index) {
		if (index < 0 || index >= size)return -1;
		ListNode* cur = dummyHead;
		for (int i = 0; i <= index; i++) {
			cur = cur->next;
		}
		return cur->val;
	}
	void addAtHead(int val) {
		addAtIndex(0, val);
	}
	void addAtTail(int val) {
		addAtIndex(size, val);
	}
	void addAtIndex(int index, int val) {
		if (index > size)return;
		if (index < 0)index = 0;
		ListNode* cur = dummyHead;
		for (int i = 0; i < index; i++) {
			cur = cur->next;
		}
		ListNode* newNode = new ListNode(val);
		newNode->next = cur->next;
		cur->next = newNode;
		size++;
	}
	void deleteAtIndex(int index) {
		if (index < 0 || index >= size)return;
		ListNode* cur = dummyHead;
		for (int i = 0; i < index; i++) {
			cur = cur->next;
		}
		ListNode* delNode = cur->next;
		cur->next = delNode->next;
		delete delNode;
		size--;
	}
};
int main() {
	cout << "启动" << "\n";
	mylist* obj = new mylist();
	cout << "在头部添加元素1，在尾部添加元素2" << "\n";
	obj->addAtHead(1);
	obj->addAtTail(2);
	cout << "在1号位插入2" << "\n";
	obj->addAtIndex(1, 3);
	cout << "获取1号位的元素为：" << obj->get(1) << "\n";
	cout << "删除1号位的元素" << "\n";
	obj->deleteAtIndex(1);
	cout << "现在的1号位的元素为：" << obj->get(1) << "\n";
	cout << "运行结束" << "\n";
	delete obj;
	return 0;
}
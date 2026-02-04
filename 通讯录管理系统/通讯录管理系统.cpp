#include<iostream>
using namespace std;
#include<string>
#define MAX 1000 //最大人数
//1.菜单界面
void menu() {
	cout << "*******************************" << endl;
	cout << "***** 1.添加通讯录信息 *****" << endl;
	cout << "***** 2.显示通讯录信息 *****" << endl;
	cout << "***** 3.删除通讯录信息 *****" << endl;
	cout << "***** 4.查找通讯录信息 *****" << endl;
	cout << "***** 5.修改通讯录信息 *****" << endl;
	cout << "***** 6.清空通讯录信息 *****" << endl;
	cout << "***** 0.退出通讯录系统 *****" << endl;
	cout << "*******************************" << endl;
}
//联系人结构体
struct Person {
	string m_Name; //姓名
	int m_sex; //性别 1男 2女
	int m_age; //年龄
	string m_Phone; //电话
	string m_Addr; //地址
};
//通讯录结构体
struct address {
string 
};
int main() {
	int select = 0;//用户选择
	while (true)
	{	//调用菜单函数
		menu();

		cin >> select;
		switch (select)
		{
		case 1:
			cout << "添加通讯录信息" << endl;
			break;
		case 2:
			cout << "显示通讯录信息" << endl;
			break;
		case 3:
			cout << "删除通讯录信息" << endl;
			break;
		case 4:
			cout << "查找通讯录信息" << endl;
			break;
		case 5:
			cout << "修改通讯录信息" << endl;
			break;
		case 6:
			cout << "清空通讯录信息" << endl;
			break;
		case 0:
			cout << "退出通讯录系统" << endl;
			cout << "欢迎下次使用！" << endl;
			system("pause");
			return 0;
			break;
		default:
			cout << "输入错误，请重新选择！" << endl;
			break;
		}

	}

	
	system("pause");
	return 0;
}
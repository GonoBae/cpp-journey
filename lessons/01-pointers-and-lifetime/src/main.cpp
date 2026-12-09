#include <iostream>
#include <string>
#include <vector>

class Member
{
public:
    Member(int memberId, const std::string& initialNickname)
        : id(memberId), nickname(initialNickname)
    { }

    int getId() const 
    {
        return id;
    }

    const std::string& getNickname() const
    {
        return nickname;
    }

    void rename(const std::string& newNickname)
    {
        nickname = newNickname;
    }

private:
    int id;
    std::string nickname;
};

class MemberDirectory
{
public:
    void add(const Member& member)
    {
        members.push_back(member);
    }

    Member* findById(int id)
    {
        for(Member& member : members)
        {
            if(member.getId() == id)
            {
                return &member;
            }
        }
        return nullptr;
    }

private:
    std::vector<Member> members;
};

int main()
{
    // 
    Member member{42, "하늘"};
    std::cout << member.getId() << ' ' << member.getNickname() << std::endl;

    Member copied = member; // 복사 생성자
    copied.rename("바다");
    std::cout << member.getNickname() << std::endl;

    Member& ref = member; // 참조 바인딩
    ref.rename("바다");
    std::cout << member.getNickname() << std::endl;

    MemberDirectory directory;
    directory.add(Member{42, "하늘"});
    directory.add(Member{73, "구름"});

    for(int id : {42, 99})
    {
        Member* found = directory.findById(id);

        if(found == nullptr)
        {
            std::cout << id << "번 회원 없음\n";
            continue;
        }
        found->rename("바다");
    }

    for(int id : {42, 73})
    {
        Member* found = directory.findById(id);
        
        if(found != nullptr)
        {
            std::cout << found->getId() << ' ' << found->getNickname() << std::endl;
        }
    }
}
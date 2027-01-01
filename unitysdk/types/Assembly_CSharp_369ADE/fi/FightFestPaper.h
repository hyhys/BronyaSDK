#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FIGHTFESTPAPER_CTOR_OFFSET UNITYSDK_OFFSET(0xE301D50)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_ID_OFFSET UNITYSDK_OFFSET(0xE3021E0)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE30A450)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_ISSUENUMBER_OFFSET UNITYSDK_OFFSET(0xE30AE40)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_ISSUENUMBERTEXT_OFFSET UNITYSDK_OFFSET(0xE30AEB0)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_MAINPAGETITLE_OFFSET UNITYSDK_OFFSET(0xE30AF20)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_MAINPAGEDESC_OFFSET UNITYSDK_OFFSET(0xE30AF90)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_MAINFGPATHS_OFFSET UNITYSDK_OFFSET(0xE30B000)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_MAINBGPATHS_OFFSET UNITYSDK_OFFSET(0xE30B050)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_INTERVIEWFGPATH_OFFSET UNITYSDK_OFFSET(0xE30B0A0)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_INTERVIEWBGPATH_OFFSET UNITYSDK_OFFSET(0xE30B0F0)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_COLLECTIONFGPATH_OFFSET UNITYSDK_OFFSET(0xE30B140)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_COLLECTIONBGPATH_OFFSET UNITYSDK_OFFSET(0xE30B190)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_ADFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE30B1E0)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_ADDESC_OFFSET UNITYSDK_OFFSET(0xE30B230)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE302230)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_SHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xE30B2A0)
#define RPG_CLIENT_FIGHTFESTPAPER_GET_ISCLICKED_OFFSET UNITYSDK_OFFSET(0xE30B300)
#define RPG_CLIENT_FIGHTFESTPAPER_SET_ISCLICKED_OFFSET UNITYSDK_OFFSET(0xE30B460)

namespace RPG::Client {
namespace offsets {
struct FightFestPaper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66809u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE301D50u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE3021E0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSubMissionID = 0xE30A450u;
    static constexpr ::std::uintptr_t kRva_get_IssueNumber = 0xE30AE40u;
    static constexpr ::std::uintptr_t kRva_get_IssueNumberText = 0xE30AEB0u;
    static constexpr ::std::uintptr_t kRva_get_MainPageTitle = 0xE30AF20u;
    static constexpr ::std::uintptr_t kRva_get_MainPageDesc = 0xE30AF90u;
    static constexpr ::std::uintptr_t kRva_get_MainFgPaths = 0xE30B000u;
    static constexpr ::std::uintptr_t kRva_get_MainBgPaths = 0xE30B050u;
    static constexpr ::std::uintptr_t kRva_get_InterviewFgPath = 0xE30B0A0u;
    static constexpr ::std::uintptr_t kRva_get_InterviewBgPath = 0xE30B0F0u;
    static constexpr ::std::uintptr_t kRva_get_CollectionFgPath = 0xE30B140u;
    static constexpr ::std::uintptr_t kRva_get_CollectionBgPath = 0xE30B190u;
    static constexpr ::std::uintptr_t kRva_get_AdFigurePath = 0xE30B1E0u;
    static constexpr ::std::uintptr_t kRva_get_AdDesc = 0xE30B230u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE302230u;
    static constexpr ::std::uintptr_t kRva_get_ShowRedDot = 0xE30B2A0u;
    static constexpr ::std::uintptr_t kRva_get_IsClicked = 0xE30B300u;
    static constexpr ::std::uintptr_t kRva_set_IsClicked = 0xE30B460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestPaper_TypeDefinitionIndex = 66809u;
#pragma pack(push, 1)
class FightFestPaper : public ::Il2CppObject {
public:
    ::RPG::GameCore::FightFestPaperRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FightFestPaperRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE301D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FightFestPaperRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestPaperRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE3021E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xE30A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockSubMissionID"; using Fn = Fn_get_UnlockSubMissionID; };
    ::System::UInt32 get_UnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_UNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IssueNumber = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IssueNumber { static constexpr ::std::uintptr_t rva = 0xE30AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IssueNumber"; using Fn = Fn_get_IssueNumber; };
    ::RPG::Client::TextID get_IssueNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_ISSUENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_ISSUENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IssueNumberText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_IssueNumberText { static constexpr ::std::uintptr_t rva = 0xE30AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IssueNumberText"; using Fn = Fn_get_IssueNumberText; };
    ::RPG::Client::TextID get_IssueNumberText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_ISSUENUMBERTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_ISSUENUMBERTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainPageTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainPageTitle { static constexpr ::std::uintptr_t rva = 0xE30AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainPageTitle"; using Fn = Fn_get_MainPageTitle; };
    ::RPG::Client::TextID get_MainPageTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_MAINPAGETITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_MAINPAGETITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainPageDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainPageDesc { static constexpr ::std::uintptr_t rva = 0xE30AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainPageDesc"; using Fn = Fn_get_MainPageDesc; };
    ::RPG::Client::TextID get_MainPageDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_MAINPAGEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_MAINPAGEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainFgPaths = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainFgPaths { static constexpr ::std::uintptr_t rva = 0xE30B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainFgPaths"; using Fn = Fn_get_MainFgPaths; };
    ::Il2CppArray<::System::String*>* get_MainFgPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_MAINFGPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_MAINFGPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainBgPaths = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainBgPaths { static constexpr ::std::uintptr_t rva = 0xE30B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainBgPaths"; using Fn = Fn_get_MainBgPaths; };
    ::Il2CppArray<::System::String*>* get_MainBgPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_MAINBGPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_MAINBGPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InterviewFgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InterviewFgPath { static constexpr ::std::uintptr_t rva = 0xE30B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterviewFgPath"; using Fn = Fn_get_InterviewFgPath; };
    ::System::String* get_InterviewFgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_INTERVIEWFGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_INTERVIEWFGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InterviewBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InterviewBgPath { static constexpr ::std::uintptr_t rva = 0xE30B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InterviewBgPath"; using Fn = Fn_get_InterviewBgPath; };
    ::System::String* get_InterviewBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_INTERVIEWBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_INTERVIEWBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollectionFgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectionFgPath { static constexpr ::std::uintptr_t rva = 0xE30B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectionFgPath"; using Fn = Fn_get_CollectionFgPath; };
    ::System::String* get_CollectionFgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_COLLECTIONFGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_COLLECTIONFGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollectionBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectionBgPath { static constexpr ::std::uintptr_t rva = 0xE30B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectionBgPath"; using Fn = Fn_get_CollectionBgPath; };
    ::System::String* get_CollectionBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_COLLECTIONBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_COLLECTIONBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdFigurePath { static constexpr ::std::uintptr_t rva = 0xE30B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdFigurePath"; using Fn = Fn_get_AdFigurePath; };
    ::System::String* get_AdFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_ADFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_ADFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdDesc { static constexpr ::std::uintptr_t rva = 0xE30B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdDesc"; using Fn = Fn_get_AdDesc; };
    ::RPG::Client::TextID get_AdDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_ADDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_ADDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE302230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRedDot { static constexpr ::std::uintptr_t rva = 0xE30B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRedDot"; using Fn = Fn_get_ShowRedDot; };
    ::System::Boolean get_ShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_SHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_SHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClicked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClicked { static constexpr ::std::uintptr_t rva = 0xE30B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClicked"; using Fn = Fn_get_IsClicked; };
    ::System::Boolean get_IsClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_GET_ISCLICKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_GET_ISCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsClicked { static constexpr ::std::uintptr_t rva = 0xE30B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsClicked"; using Fn = Fn_set_IsClicked; };
    ::System::Void set_IsClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPER_SET_ISCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPER_SET_ISCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestPaper) == 0x18, "FightFestPaper size mismatch");
static_assert(offsetof(FightFestPaper, m_Row) == 0x10, "FightFestPaper.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

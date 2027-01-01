#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PARKOURLEVELGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xEE92D20)
#define RPG_CLIENT_PARKOURLEVELGROUP_GET_ID_OFFSET UNITYSDK_OFFSET(0xEE92560)
#define RPG_CLIENT_PARKOURLEVELGROUP_GET_ISFINALLEVELGROUP_OFFSET UNITYSDK_OFFSET(0xEE925B0)
#define RPG_CLIENT_PARKOURLEVELGROUP_GET_ISLONGTAILCHALLENGE_OFFSET UNITYSDK_OFFSET(0xEE91940)
#define RPG_CLIENT_PARKOURLEVELGROUP_GET_RESPATH_OFFSET UNITYSDK_OFFSET(0xEE92690)
#define RPG_CLIENT_PARKOURLEVELGROUP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEE927C0)
#define RPG_CLIENT_PARKOURLEVELGROUP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEE92810)
#define RPG_CLIENT_PARKOURLEVELGROUP_GET_HASUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEE92940)
#define RPG_CLIENT_PARKOURLEVELGROUP_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xEE92A90)
#define RPG_CLIENT_PARKOURLEVELGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xEE92CB0)
#define RPG_CLIENT_PARKOURLEVELGROUP_ISUNLOCKALLLEVELS_OFFSET UNITYSDK_OFFSET(0xEE92D30)
#define RPG_CLIENT_PARKOURLEVELGROUP_ISFINISHEDALLLEVELS_OFFSET UNITYSDK_OFFSET(0xEE92630)
#define RPG_CLIENT_PARKOURLEVELGROUP_GETFINISHEDLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xEE92DE0)
#define RPG_CLIENT_PARKOURLEVELGROUP_GETLEVELBYINDEX_OFFSET UNITYSDK_OFFSET(0xEE92E90)
#define RPG_CLIENT_PARKOURLEVELGROUP_GETUNLOCKEDBALLID_OFFSET UNITYSDK_OFFSET(0xEE92F20)
#define RPG_CLIENT_PARKOURLEVELGROUP_CONTAINS_OFFSET UNITYSDK_OFFSET(0xEE92FB0)
#define RPG_CLIENT_PARKOURLEVELGROUP_MARKHASSEEN_OFFSET UNITYSDK_OFFSET(0xEE930C0)
#define RPG_CLIENT_PARKOURLEVELGROUP_CHECKISLONGTAILNEW_OFFSET UNITYSDK_OFFSET(0xEE92C00)

namespace RPG::Client {
namespace offsets {
struct ParkourLevelGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64439u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_Levels = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE92D20u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEE92560u;
    static constexpr ::std::uintptr_t kRva_get_IsFinalLevelGroup = 0xEE925B0u;
    static constexpr ::std::uintptr_t kRva_get_IsLongTailChallenge = 0xEE91940u;
    static constexpr ::std::uintptr_t kRva_get_ResPath = 0xEE92690u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEE927C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEE92810u;
    static constexpr ::std::uintptr_t kRva_get_HasUnlocked = 0xEE92940u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xEE92A90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE92CB0u;
    static constexpr ::std::uintptr_t kRva_IsUnlockAllLevels = 0xEE92D30u;
    static constexpr ::std::uintptr_t kRva_IsFinishedAllLevels = 0xEE92630u;
    static constexpr ::std::uintptr_t kRva_GetFinishedLevelCount = 0xEE92DE0u;
    static constexpr ::std::uintptr_t kRva_GetLevelByIndex = 0xEE92E90u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedBallID = 0xEE92F20u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xEE92FB0u;
    static constexpr ::std::uintptr_t kRva_MarkHasSeen = 0xEE930C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsLongTailNew = 0xEE92C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourLevelGroup_TypeDefinitionIndex = 64439u;
#pragma pack(push, 1)
class ParkourLevelGroup : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ParkourLevelGroup__u_u_c;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::ParkourLevelGroup__u_u_c_u_DisplayClass26_0;
    ::RPG::GameCore::ParkourLevelGroupRow* m_Meta; // 0x10
    ::Il2CppList<::RPG::Client::ParkourLevel*>* m_Levels; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ParkourLevelGroupRow*, ::Il2CppList<::RPG::Client::ParkourLevel*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE92D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ParkourLevelGroupRow* a1, ::Il2CppList<::RPG::Client::ParkourLevel*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ParkourLevelGroupRow*, ::Il2CppList<::RPG::Client::ParkourLevel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEE92560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinalLevelGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinalLevelGroup { static constexpr ::std::uintptr_t rva = 0xEE925B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinalLevelGroup"; using Fn = Fn_get_IsFinalLevelGroup; };
    ::System::Boolean get_IsFinalLevelGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GET_ISFINALLEVELGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GET_ISFINALLEVELGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLongTailChallenge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLongTailChallenge { static constexpr ::std::uintptr_t rva = 0xEE91940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLongTailChallenge"; using Fn = Fn_get_IsLongTailChallenge; };
    ::System::Boolean get_IsLongTailChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GET_ISLONGTAILCHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GET_ISLONGTAILCHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResPath { static constexpr ::std::uintptr_t rva = 0xEE92690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResPath"; using Fn = Fn_get_ResPath; };
    ::System::String* get_ResPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GET_RESPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GET_RESPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEE927C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEE92810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUnlocked { static constexpr ::std::uintptr_t rva = 0xEE92940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUnlocked"; using Fn = Fn_get_HasUnlocked; };
    ::System::Boolean get_HasUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GET_HASUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GET_HASUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xEE92A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ParkourLevelGroup* (*)(::RPG::GameCore::ParkourLevelGroupRow*, ::Il2CppList<::RPG::Client::ParkourLevel*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE92CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ParkourLevelGroup* Create(::RPG::GameCore::ParkourLevelGroupRow* a1, ::Il2CppList<::RPG::Client::ParkourLevel*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourLevelGroup* (*)(::RPG::GameCore::ParkourLevelGroupRow*, ::Il2CppList<::RPG::Client::ParkourLevel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsUnlockAllLevels = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlockAllLevels { static constexpr ::std::uintptr_t rva = 0xEE92D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlockAllLevels"; using Fn = Fn_IsUnlockAllLevels; };
    ::System::Boolean IsUnlockAllLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_ISUNLOCKALLLEVELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_ISUNLOCKALLLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinishedAllLevels = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishedAllLevels { static constexpr ::std::uintptr_t rva = 0xEE92630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishedAllLevels"; using Fn = Fn_IsFinishedAllLevels; };
    ::System::Boolean IsFinishedAllLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_ISFINISHEDALLLEVELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_ISFINISHEDALLLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedLevelCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedLevelCount { static constexpr ::std::uintptr_t rva = 0xEE92DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedLevelCount"; using Fn = Fn_GetFinishedLevelCount; };
    ::System::Int32 GetFinishedLevelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GETFINISHEDLEVELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GETFINISHEDLEVELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelByIndex = ::RPG::Client::ParkourLevel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLevelByIndex { static constexpr ::std::uintptr_t rva = 0xEE92E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelByIndex"; using Fn = Fn_GetLevelByIndex; };
    ::RPG::Client::ParkourLevel* GetLevelByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GETLEVELBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourLevel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GETLEVELBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockedBallID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockedBallID { static constexpr ::std::uintptr_t rva = 0xEE92F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedBallID"; using Fn = Fn_GetUnlockedBallID; };
    ::System::UInt32 GetUnlockedBallID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_GETUNLOCKEDBALLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_GETUNLOCKEDBALLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xEE92FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasSeen { static constexpr ::std::uintptr_t rva = 0xEE930C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasSeen"; using Fn = Fn_MarkHasSeen; };
    ::System::Void MarkHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_MARKHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_MARKHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsLongTailNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsLongTailNew { static constexpr ::std::uintptr_t rva = 0xEE92C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsLongTailNew"; using Fn = Fn_m_CheckIsLongTailNew; };
    ::System::Boolean m_CheckIsLongTailNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_CHECKISLONGTAILNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_CHECKISLONGTAILNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourLevelGroup) == 0x20, "ParkourLevelGroup size mismatch");
static_assert(offsetof(ParkourLevelGroup, m_Meta) == 0x10, "ParkourLevelGroup.m_Meta offset mismatch");
static_assert(offsetof(ParkourLevelGroup, m_Levels) == 0x18, "ParkourLevelGroup.m_Levels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

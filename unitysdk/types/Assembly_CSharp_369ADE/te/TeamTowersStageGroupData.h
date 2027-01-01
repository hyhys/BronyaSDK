#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AAE70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_STAGEGROUPID_OFFSET UNITYSDK_OFFSET(0xF6AACF0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_STAGEGROUPID_OFFSET UNITYSDK_OFFSET(0xF6AAD00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xF6AAD10)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xF6AAD20)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_SIMPLESTAGEID_OFFSET UNITYSDK_OFFSET(0xF6AAD30)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_SIMPLESTAGEID_OFFSET UNITYSDK_OFFSET(0xF6AAD40)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_HARDSTAGEID_OFFSET UNITYSDK_OFFSET(0xF6AAD50)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_HARDSTAGEID_OFFSET UNITYSDK_OFFSET(0xF6AAD60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF6AAD70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF6AAD80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_DEPARTMENTID_OFFSET UNITYSDK_OFFSET(0xF6AAD90)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_DEPARTMENTID_OFFSET UNITYSDK_OFFSET(0xF6AADA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_HASPASSED_OFFSET UNITYSDK_OFFSET(0xF6AADB0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_HASPASSED_OFFSET UNITYSDK_OFFSET(0xF6AADC0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF6AADD0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF6AADE0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_ROBOTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xF6AADF0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_ROBOTHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xF6AAE00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_ROBOTNICKNAME_OFFSET UNITYSDK_OFFSET(0xF6AAE10)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_ROBOTNICKNAME_OFFSET UNITYSDK_OFFSET(0xF6AAE20)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_UNLOCKMODELTEXTUREPATH_OFFSET UNITYSDK_OFFSET(0xF6AAE30)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_UNLOCKMODELTEXTUREPATH_OFFSET UNITYSDK_OFFSET(0xF6AAE40)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_LOCKEDMODELTEXTUREPATH_OFFSET UNITYSDK_OFFSET(0xF6AAE50)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_LOCKEDMODELTEXTUREPATH_OFFSET UNITYSDK_OFFSET(0xF6AAE60)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersStageGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83710u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RobotHeadIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockModelTexturePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LockedModelTexturePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HasPassed_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_HardStageID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_RobotNickName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SimpleStageID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SubMissionID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_StageGroupID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_DepartmentID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6AAE70u;
    static constexpr ::std::uintptr_t kRva_get_StageGroupID = 0xF6AACF0u;
    static constexpr ::std::uintptr_t kRva_set_StageGroupID = 0xF6AAD00u;
    static constexpr ::std::uintptr_t kRva_get_SubMissionID = 0xF6AAD10u;
    static constexpr ::std::uintptr_t kRva_set_SubMissionID = 0xF6AAD20u;
    static constexpr ::std::uintptr_t kRva_get_SimpleStageID = 0xF6AAD30u;
    static constexpr ::std::uintptr_t kRva_set_SimpleStageID = 0xF6AAD40u;
    static constexpr ::std::uintptr_t kRva_get_HardStageID = 0xF6AAD50u;
    static constexpr ::std::uintptr_t kRva_set_HardStageID = 0xF6AAD60u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF6AAD70u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF6AAD80u;
    static constexpr ::std::uintptr_t kRva_get_DepartmentID = 0xF6AAD90u;
    static constexpr ::std::uintptr_t kRva_set_DepartmentID = 0xF6AADA0u;
    static constexpr ::std::uintptr_t kRva_get_HasPassed = 0xF6AADB0u;
    static constexpr ::std::uintptr_t kRva_set_HasPassed = 0xF6AADC0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF6AADD0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF6AADE0u;
    static constexpr ::std::uintptr_t kRva_get_RobotHeadIconPath = 0xF6AADF0u;
    static constexpr ::std::uintptr_t kRva_set_RobotHeadIconPath = 0xF6AAE00u;
    static constexpr ::std::uintptr_t kRva_get_RobotNickName = 0xF6AAE10u;
    static constexpr ::std::uintptr_t kRva_set_RobotNickName = 0xF6AAE20u;
    static constexpr ::std::uintptr_t kRva_get_UnlockModelTexturePath = 0xF6AAE30u;
    static constexpr ::std::uintptr_t kRva_set_UnlockModelTexturePath = 0xF6AAE40u;
    static constexpr ::std::uintptr_t kRva_get_LockedModelTexturePath = 0xF6AAE50u;
    static constexpr ::std::uintptr_t kRva_set_LockedModelTexturePath = 0xF6AAE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersStageGroupData_TypeDefinitionIndex = 83710u;
#pragma pack(push, 1)
class TeamTowersStageGroupData : public ::Il2CppObject {
public:
    ::System::String* m_RobotHeadIconPath_k_u_BackingField; // 0x10
    ::System::String* m_UnlockModelTexturePath_k_u_BackingField; // 0x18
    ::System::String* m_LockedModelTexturePath_k_u_BackingField; // 0x20
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x28
    ::System::Boolean m_HasPassed_k_u_BackingField; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 m_HardStageID_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_RobotNickName_k_u_BackingField; // 0x30
    ::System::UInt32 m_SimpleStageID_k_u_BackingField; // 0x40
    ::System::UInt32 m_SubMissionID_k_u_BackingField; // 0x44
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x48
    ::System::UInt32 m_StageGroupID_k_u_BackingField; // 0x58
    ::System::UInt32 m_DepartmentID_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6AAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageGroupID { static constexpr ::std::uintptr_t rva = 0xF6AACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageGroupID"; using Fn = Fn_get_StageGroupID; };
    ::System::UInt32 get_StageGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_STAGEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_STAGEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageGroupID { static constexpr ::std::uintptr_t rva = 0xF6AAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageGroupID"; using Fn = Fn_set_StageGroupID; };
    ::System::Void set_StageGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_STAGEGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_STAGEGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionID { static constexpr ::std::uintptr_t rva = 0xF6AAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissionID"; using Fn = Fn_get_SubMissionID; };
    ::System::UInt32 get_SubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_SUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_SUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubMissionID { static constexpr ::std::uintptr_t rva = 0xF6AAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMissionID"; using Fn = Fn_set_SubMissionID; };
    ::System::Void set_SubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_SUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_SUBMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleStageID { static constexpr ::std::uintptr_t rva = 0xF6AAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleStageID"; using Fn = Fn_get_SimpleStageID; };
    ::System::UInt32 get_SimpleStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_SIMPLESTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_SIMPLESTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimpleStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SimpleStageID { static constexpr ::std::uintptr_t rva = 0xF6AAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimpleStageID"; using Fn = Fn_set_SimpleStageID; };
    ::System::Void set_SimpleStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_SIMPLESTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_SIMPLESTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HardStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardStageID { static constexpr ::std::uintptr_t rva = 0xF6AAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardStageID"; using Fn = Fn_get_HardStageID; };
    ::System::UInt32 get_HardStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_HARDSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_HARDSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HardStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HardStageID { static constexpr ::std::uintptr_t rva = 0xF6AAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HardStageID"; using Fn = Fn_set_HardStageID; };
    ::System::Void set_HardStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_HARDSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_HARDSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF6AAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF6AAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DepartmentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DepartmentID { static constexpr ::std::uintptr_t rva = 0xF6AAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DepartmentID"; using Fn = Fn_get_DepartmentID; };
    ::System::UInt32 get_DepartmentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_DEPARTMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_DEPARTMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DepartmentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DepartmentID { static constexpr ::std::uintptr_t rva = 0xF6AADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DepartmentID"; using Fn = Fn_set_DepartmentID; };
    ::System::Void set_DepartmentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_DEPARTMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_DEPARTMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPassed { static constexpr ::std::uintptr_t rva = 0xF6AADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPassed"; using Fn = Fn_get_HasPassed; };
    ::System::Boolean get_HasPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_HASPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_HASPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasPassed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasPassed { static constexpr ::std::uintptr_t rva = 0xF6AADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasPassed"; using Fn = Fn_set_HasPassed; };
    ::System::Void set_HasPassed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_HASPASSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_HASPASSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF6AADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF6AADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RobotHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RobotHeadIconPath { static constexpr ::std::uintptr_t rva = 0xF6AADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RobotHeadIconPath"; using Fn = Fn_get_RobotHeadIconPath; };
    ::System::String* get_RobotHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_ROBOTHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_ROBOTHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RobotHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RobotHeadIconPath { static constexpr ::std::uintptr_t rva = 0xF6AAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RobotHeadIconPath"; using Fn = Fn_set_RobotHeadIconPath; };
    ::System::Void set_RobotHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_ROBOTHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_ROBOTHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RobotNickName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RobotNickName { static constexpr ::std::uintptr_t rva = 0xF6AAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RobotNickName"; using Fn = Fn_get_RobotNickName; };
    ::RPG::Client::TextID get_RobotNickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_ROBOTNICKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_ROBOTNICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RobotNickName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RobotNickName { static constexpr ::std::uintptr_t rva = 0xF6AAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RobotNickName"; using Fn = Fn_set_RobotNickName; };
    ::System::Void set_RobotNickName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_ROBOTNICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_ROBOTNICKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockModelTexturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockModelTexturePath { static constexpr ::std::uintptr_t rva = 0xF6AAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockModelTexturePath"; using Fn = Fn_get_UnlockModelTexturePath; };
    ::System::String* get_UnlockModelTexturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_UNLOCKMODELTEXTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_UNLOCKMODELTEXTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockModelTexturePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UnlockModelTexturePath { static constexpr ::std::uintptr_t rva = 0xF6AAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockModelTexturePath"; using Fn = Fn_set_UnlockModelTexturePath; };
    ::System::Void set_UnlockModelTexturePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_UNLOCKMODELTEXTUREPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_UNLOCKMODELTEXTUREPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockedModelTexturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedModelTexturePath { static constexpr ::std::uintptr_t rva = 0xF6AAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedModelTexturePath"; using Fn = Fn_get_LockedModelTexturePath; };
    ::System::String* get_LockedModelTexturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_LOCKEDMODELTEXTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_GET_LOCKEDMODELTEXTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockedModelTexturePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LockedModelTexturePath { static constexpr ::std::uintptr_t rva = 0xF6AAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockedModelTexturePath"; using Fn = Fn_set_LockedModelTexturePath; };
    ::System::Void set_LockedModelTexturePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_LOCKEDMODELTEXTUREPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEGROUPDATA_SET_LOCKEDMODELTEXTUREPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersStageGroupData) == 0x60, "TeamTowersStageGroupData size mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_RobotHeadIconPath_k_u_BackingField) == 0x10, "TeamTowersStageGroupData.m_RobotHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_UnlockModelTexturePath_k_u_BackingField) == 0x18, "TeamTowersStageGroupData.m_UnlockModelTexturePath_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_LockedModelTexturePath_k_u_BackingField) == 0x20, "TeamTowersStageGroupData.m_LockedModelTexturePath_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_IsUnlocked_k_u_BackingField) == 0x28, "TeamTowersStageGroupData.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_HasPassed_k_u_BackingField) == 0x29, "TeamTowersStageGroupData.m_HasPassed_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_HardStageID_k_u_BackingField) == 0x2C, "TeamTowersStageGroupData.m_HardStageID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_RobotNickName_k_u_BackingField) == 0x30, "TeamTowersStageGroupData.m_RobotNickName_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_SimpleStageID_k_u_BackingField) == 0x40, "TeamTowersStageGroupData.m_SimpleStageID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_SubMissionID_k_u_BackingField) == 0x44, "TeamTowersStageGroupData.m_SubMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_Name_k_u_BackingField) == 0x48, "TeamTowersStageGroupData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_StageGroupID_k_u_BackingField) == 0x58, "TeamTowersStageGroupData.m_StageGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageGroupData, m_DepartmentID_k_u_BackingField) == 0x5C, "TeamTowersStageGroupData.m_DepartmentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers

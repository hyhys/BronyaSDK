#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleCharacterLocation.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6DB7E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6DB740)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SETLEVEL_OFFSET UNITYSDK_OFFSET(0xD6D60A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xD6D8AF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_ADDAVATAR_OFFSET UNITYSDK_OFFSET(0xD6D8C20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_REMOVEAVATAR_OFFSET UNITYSDK_OFFSET(0xD6D51E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CHECKISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6DB7F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CANUPGRADE_OFFSET UNITYSDK_OFFSET(0xD6DBA70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6D6140)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD6D60F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xD6DBE00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xD6DBE10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xD6DBE20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xD6DBE30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_AVATARPOSTYPE_OFFSET UNITYSDK_OFFSET(0xD6DBE40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_AVATARPOSTYPE_OFFSET UNITYSDK_OFFSET(0xD6DBE50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xD6DBE60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xD6DBE70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD6DBE80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD6DBE90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_UNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xD6DBEA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_UNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xD6DBEB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD6DBEC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD6DBED0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_POWERFACTOR_OFFSET UNITYSDK_OFFSET(0xD6DBEE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_POWERFACTOR_OFFSET UNITYSDK_OFFSET(0xD6DBF00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_CANUPGRADE_OFFSET UNITYSDK_OFFSET(0xD6DBF10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_UPGRADECOST_OFFSET UNITYSDK_OFFSET(0xD6DBC10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_EXTRAPOWERADDEDBYLEVEL_OFFSET UNITYSDK_OFFSET(0xD6DBFF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD6DBD50)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamSlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78677u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PowerFactor_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockHint_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AvatarPosType_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_SlotID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_UnlockID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6DB7E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6DB740u;
    static constexpr ::std::uintptr_t kRva_SetLevel = 0xD6D60A0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xD6D8AF0u;
    static constexpr ::std::uintptr_t kRva_AddAvatar = 0xD6D8C20u;
    static constexpr ::std::uintptr_t kRva_RemoveAvatar = 0xD6D51E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsUnlocked = 0xD6DB7F0u;
    static constexpr ::std::uintptr_t kRva_m_CanUpgrade = 0xD6DBA70u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xD6D6140u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xD6D60F0u;
    static constexpr ::std::uintptr_t kRva_get_SlotID = 0xD6DBE00u;
    static constexpr ::std::uintptr_t kRva_set_SlotID = 0xD6DBE10u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xD6DBE20u;
    static constexpr ::std::uintptr_t kRva_set_UnlockID = 0xD6DBE30u;
    static constexpr ::std::uintptr_t kRva_get_AvatarPosType = 0xD6DBE40u;
    static constexpr ::std::uintptr_t kRva_set_AvatarPosType = 0xD6DBE50u;
    static constexpr ::std::uintptr_t kRva_get_AvatarData = 0xD6DBE60u;
    static constexpr ::std::uintptr_t kRva_set_AvatarData = 0xD6DBE70u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD6DBE80u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD6DBE90u;
    static constexpr ::std::uintptr_t kRva_get_UnlockHint = 0xD6DBEA0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockHint = 0xD6DBEB0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD6DBEC0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xD6DBED0u;
    static constexpr ::std::uintptr_t kRva_get_PowerFactor = 0xD6DBEE0u;
    static constexpr ::std::uintptr_t kRva_set_PowerFactor = 0xD6DBF00u;
    static constexpr ::std::uintptr_t kRva_get_CanUpgrade = 0xD6DBF10u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeCost = 0xD6DBC10u;
    static constexpr ::std::uintptr_t kRva_get_ExtraPowerAddedByLevel = 0xD6DBFF0u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxLevel = 0xD6DBD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamSlotData_TypeDefinitionIndex = 78677u;
#pragma pack(push, 1)
class IdleLiveTeamSlotData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* m_AvatarData_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_PowerFactor_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_UnlockHint_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x40
    ::RPG::GameCore::ILBattleCharacterLocation m_AvatarPosType_k_u_BackingField; // 0x50
    ::System::UInt32 m_SlotID_k_u_BackingField; // 0x54
    ::System::UInt32 m_Level_k_u_BackingField; // 0x58
    ::System::UInt32 m_UnlockID_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6DB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6DB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLevel { static constexpr ::std::uintptr_t rva = 0xD6D60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevel"; using Fn = Fn_SetLevel; };
    ::System::Void SetLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SETLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SETLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* (*)(::RPG::GameCore::IdleLiveTeamSlotRow*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xD6D8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* Create_2(::RPG::GameCore::IdleLiveTeamSlotRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* (*)(::RPG::GameCore::IdleLiveTeamSlotRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddAvatar = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_AddAvatar { static constexpr ::std::uintptr_t rva = 0xD6D8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAvatar"; using Fn = Fn_AddAvatar; };
    ::System::Void AddAvatar(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_ADDAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_ADDAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAvatar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAvatar { static constexpr ::std::uintptr_t rva = 0xD6D51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAvatar"; using Fn = Fn_RemoveAvatar; };
    ::System::Void RemoveAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_REMOVEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_REMOVEAVATAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsUnlocked { static constexpr ::std::uintptr_t rva = 0xD6DB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsUnlocked"; using Fn = Fn_m_CheckIsUnlocked; };
    ::System::Boolean m_CheckIsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CHECKISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CHECKISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanUpgrade { static constexpr ::std::uintptr_t rva = 0xD6DBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanUpgrade"; using Fn = Fn_m_CanUpgrade; };
    ::System::Boolean m_CanUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CANUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_CANUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD6D6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xD6D60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotID { static constexpr ::std::uintptr_t rva = 0xD6DBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotID"; using Fn = Fn_get_SlotID; };
    ::System::UInt32 get_SlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotID { static constexpr ::std::uintptr_t rva = 0xD6DBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotID"; using Fn = Fn_set_SlotID; };
    ::System::Void set_SlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_SLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_SLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xD6DBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockID { static constexpr ::std::uintptr_t rva = 0xD6DBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockID"; using Fn = Fn_set_UnlockID; };
    ::System::Void set_UnlockID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_UNLOCKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_UNLOCKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarPosType = ::RPG::GameCore::ILBattleCharacterLocation (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPosType { static constexpr ::std::uintptr_t rva = 0xD6DBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarPosType"; using Fn = Fn_get_AvatarPosType; };
    ::RPG::GameCore::ILBattleCharacterLocation get_AvatarPosType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_AVATARPOSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ILBattleCharacterLocation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_AVATARPOSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarPosType = ::System::Void (*)(void*, ::RPG::GameCore::ILBattleCharacterLocation, const ::MethodInfo*);
    struct Hook_set_AvatarPosType { static constexpr ::std::uintptr_t rva = 0xD6DBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarPosType"; using Fn = Fn_set_AvatarPosType; };
    ::System::Void set_AvatarPosType(::RPG::GameCore::ILBattleCharacterLocation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_AVATARPOSTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ILBattleCharacterLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_AVATARPOSTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarData = ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarData { static constexpr ::std::uintptr_t rva = 0xD6DBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarData"; using Fn = Fn_get_AvatarData; };
    ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* get_AvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_AVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_AVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarData = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_set_AvatarData { static constexpr ::std::uintptr_t rva = 0xD6DBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarData"; using Fn = Fn_set_AvatarData; };
    ::System::Void set_AvatarData(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_AVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_AVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD6DBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD6DBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockHint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockHint { static constexpr ::std::uintptr_t rva = 0xD6DBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockHint"; using Fn = Fn_get_UnlockHint; };
    ::RPG::Client::TextID get_UnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_UNLOCKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_UNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockHint = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_UnlockHint { static constexpr ::std::uintptr_t rva = 0xD6DBEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockHint"; using Fn = Fn_set_UnlockHint; };
    ::System::Void set_UnlockHint(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_UNLOCKHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_UNLOCKHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD6DBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xD6DBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerFactor = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerFactor { static constexpr ::std::uintptr_t rva = 0xD6DBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerFactor"; using Fn = Fn_get_PowerFactor; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_PowerFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_POWERFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_POWERFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PowerFactor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_set_PowerFactor { static constexpr ::std::uintptr_t rva = 0xD6DBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerFactor"; using Fn = Fn_set_PowerFactor; };
    ::System::Void set_PowerFactor(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_POWERFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_SET_POWERFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanUpgrade { static constexpr ::std::uintptr_t rva = 0xD6DBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanUpgrade"; using Fn = Fn_get_CanUpgrade; };
    ::System::Boolean get_CanUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_CANUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_CANUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpgradeCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeCost { static constexpr ::std::uintptr_t rva = 0xD6DBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeCost"; using Fn = Fn_get_UpgradeCost; };
    ::System::UInt32 get_UpgradeCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_UPGRADECOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_UPGRADECOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraPowerAddedByLevel = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraPowerAddedByLevel { static constexpr ::std::uintptr_t rva = 0xD6DBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraPowerAddedByLevel"; using Fn = Fn_get_ExtraPowerAddedByLevel; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_ExtraPowerAddedByLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_EXTRAPOWERADDEDBYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_EXTRAPOWERADDEDBYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xD6DBD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxLevel"; using Fn = Fn_get_IsMaxLevel; };
    ::System::Boolean get_IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMSLOTDATA_GET_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamSlotData) == 0x60, "IdleLiveTeamSlotData size mismatch");
static_assert(offsetof(IdleLiveTeamSlotData, m_AvatarData_k_u_BackingField) == 0x10, "IdleLiveTeamSlotData.m_AvatarData_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotData, m_PowerFactor_k_u_BackingField) == 0x18, "IdleLiveTeamSlotData.m_PowerFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotData, m_UnlockHint_k_u_BackingField) == 0x30, "IdleLiveTeamSlotData.m_UnlockHint_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotData, m_Name_k_u_BackingField) == 0x40, "IdleLiveTeamSlotData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotData, m_AvatarPosType_k_u_BackingField) == 0x50, "IdleLiveTeamSlotData.m_AvatarPosType_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotData, m_SlotID_k_u_BackingField) == 0x54, "IdleLiveTeamSlotData.m_SlotID_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotData, m_Level_k_u_BackingField) == 0x58, "IdleLiveTeamSlotData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTeamSlotData, m_UnlockID_k_u_BackingField) == 0x5C, "IdleLiveTeamSlotData.m_UnlockID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive

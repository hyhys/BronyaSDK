#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JILIMBCCPKA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayerStaminaData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"

#define RPG_CLIENT_PLAYERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF03F7B0)
#define RPG_CLIENT_PLAYERDATA_GET_USERID_OFFSET UNITYSDK_OFFSET(0xF03E980)
#define RPG_CLIENT_PLAYERDATA_SET_USERID_OFFSET UNITYSDK_OFFSET(0xF03E990)
#define RPG_CLIENT_PLAYERDATA_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xF02A2E0)
#define RPG_CLIENT_PLAYERDATA_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xF03E9A0)
#define RPG_CLIENT_PLAYERDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF03EA40)
#define RPG_CLIENT_PLAYERDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF03EA50)
#define RPG_CLIENT_PLAYERDATA_GET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xF03EA60)
#define RPG_CLIENT_PLAYERDATA_SET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xF03EA70)
#define RPG_CLIENT_PLAYERDATA_GET_REGISTERCPS_OFFSET UNITYSDK_OFFSET(0xF03EA80)
#define RPG_CLIENT_PLAYERDATA_SET_REGISTERCPS_OFFSET UNITYSDK_OFFSET(0xF03EA90)
#define RPG_CLIENT_PLAYERDATA_GET_ISDISPLAYAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF03EAA0)
#define RPG_CLIENT_PLAYERDATA_SET_ISDISPLAYAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF03EAB0)
#define RPG_CLIENT_PLAYERDATA_GET_DISPLAYAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF03EAC0)
#define RPG_CLIENT_PLAYERDATA_SET_DISPLAYAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF03EAD0)
#define RPG_CLIENT_PLAYERDATA_GET_ASSISTAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF03EAE0)
#define RPG_CLIENT_PLAYERDATA_SET_ASSISTAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF03EAF0)
#define RPG_CLIENT_PLAYERDATA_GET_HASASSIST_OFFSET UNITYSDK_OFFSET(0xF03EB00)
#define RPG_CLIENT_PLAYERDATA_GET_EXPUP_OFFSET UNITYSDK_OFFSET(0xF03EBE0)
#define RPG_CLIENT_PLAYERDATA_GET_STAMINA_OFFSET UNITYSDK_OFFSET(0xF03EDF0)
#define RPG_CLIENT_PLAYERDATA_GET_WEEKCOCOONCOUNT_OFFSET UNITYSDK_OFFSET(0xF03EE30)
#define RPG_CLIENT_PLAYERDATA_SET_WEEKCOCOONCOUNT_OFFSET UNITYSDK_OFFSET(0xF03EE80)
#define RPG_CLIENT_PLAYERDATA_GET_TEAMDATA_OFFSET UNITYSDK_OFFSET(0xF03EED0)
#define RPG_CLIENT_PLAYERDATA_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0xF03ED80)
#define RPG_CLIENT_PLAYERDATA_GET_BASICINFODATA_OFFSET UNITYSDK_OFFSET(0xF03EEE0)
#define RPG_CLIENT_PLAYERDATA_SET_BASICINFODATA_OFFSET UNITYSDK_OFFSET(0xF03EF50)
#define RPG_CLIENT_PLAYERDATA_GET_STAMINADATA_OFFSET UNITYSDK_OFFSET(0xF03EFC0)
#define RPG_CLIENT_PLAYERDATA_SET_STAMINADATA_OFFSET UNITYSDK_OFFSET(0xF03F020)
#define RPG_CLIENT_PLAYERDATA_GET_CURDAY_OFFSET UNITYSDK_OFFSET(0xF03F090)
#define RPG_CLIENT_PLAYERDATA_SET_CURDAY_OFFSET UNITYSDK_OFFSET(0xF03F0E0)
#define RPG_CLIENT_PLAYERDATA_GET_HEADFRAMEINFO_OFFSET UNITYSDK_OFFSET(0xF03F130)
#define RPG_CLIENT_PLAYERDATA_GET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0xF03F140)
#define RPG_CLIENT_PLAYERDATA_SET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0xF03F150)
#define RPG_CLIENT_PLAYERDATA_GET_PERSONALCARDID_OFFSET UNITYSDK_OFFSET(0xF035AC0)
#define RPG_CLIENT_PLAYERDATA_SET_PERSONALCARDID_OFFSET UNITYSDK_OFFSET(0xF03F160)
#define RPG_CLIENT_PLAYERDATA_GET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xF02A430)
#define RPG_CLIENT_PLAYERDATA_SET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xF03F1E0)
#define RPG_CLIENT_PLAYERDATA_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xF03F260)
#define RPG_CLIENT_PLAYERDATA_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xF035A30)
#define RPG_CLIENT_PLAYERDATA_SET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xF03F350)
#define RPG_CLIENT_PLAYERDATA_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xF02A680)
#define RPG_CLIENT_PLAYERDATA_GET_ISFEMALE_OFFSET UNITYSDK_OFFSET(0xF03F3F0)
#define RPG_CLIENT_PLAYERDATA_GET_ISMALE_OFFSET UNITYSDK_OFFSET(0xF03F4A0)
#define RPG_CLIENT_PLAYERDATA_GETCURRENTHEROGENDER_OFFSET UNITYSDK_OFFSET(0xF03F460)
#define RPG_CLIENT_PLAYERDATA_GETSTORYHEROGENDER_OFFSET UNITYSDK_OFFSET(0xF03F510)
#define RPG_CLIENT_PLAYERDATA_SETCURRENTHEROGENDER_OFFSET UNITYSDK_OFFSET(0xF03F570)
#define RPG_CLIENT_PLAYERDATA_SETHEROGENDERAUDIO_OFFSET UNITYSDK_OFFSET(0xF03F5F0)

namespace RPG::Client {
namespace offsets {
struct PlayerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69804u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlatformInfo = 0x18u;
    static constexpr ::std::size_t kField_PlayerDefaultInfo = 0x20u;
    static constexpr ::std::size_t kField_m_DisplayAvatarList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HeadFrameInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NickName = 0x38u;
    static constexpr ::std::size_t kField_m_RegisterCPS_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AssistAvatarIDs_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_GottenLevelRewards = 0x50u;
    static constexpr ::std::size_t kField_UnGottenLevelRewards = 0x58u;
    static constexpr ::std::size_t kField_SCoin = 0x60u;
    static constexpr ::std::size_t kField_m_IsDisplayAvatarList_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_IsGenderSelected = 0x65u;
    static constexpr ::std::size_t kField_m_UserID_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_HCoin = 0x70u;
    static constexpr ::std::size_t kField_m_Gender = 0x74u;
    static constexpr ::std::size_t kField_m_StaminaData = 0x78u;
    static constexpr ::std::size_t kField_m_Birthday_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_BasicInfoData = 0x94u;
    static constexpr ::std::size_t kField_Exp = 0xA0u;
    static constexpr ::std::size_t kField_m_WorldLevel_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_MCoin = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF03F7B0u;
    static constexpr ::std::uintptr_t kRva_get_UserID = 0xF03E980u;
    static constexpr ::std::uintptr_t kRva_set_UserID = 0xF03E990u;
    static constexpr ::std::uintptr_t kRva_get_NickName = 0xF02A2E0u;
    static constexpr ::std::uintptr_t kRva_set_NickName = 0xF03E9A0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF03EA40u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF03EA50u;
    static constexpr ::std::uintptr_t kRva_get_WorldLevel = 0xF03EA60u;
    static constexpr ::std::uintptr_t kRva_set_WorldLevel = 0xF03EA70u;
    static constexpr ::std::uintptr_t kRva_get_RegisterCPS = 0xF03EA80u;
    static constexpr ::std::uintptr_t kRva_set_RegisterCPS = 0xF03EA90u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplayAvatarList = 0xF03EAA0u;
    static constexpr ::std::uintptr_t kRva_set_IsDisplayAvatarList = 0xF03EAB0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayAvatarList = 0xF03EAC0u;
    static constexpr ::std::uintptr_t kRva_set_DisplayAvatarList = 0xF03EAD0u;
    static constexpr ::std::uintptr_t kRva_get_AssistAvatarIDs = 0xF03EAE0u;
    static constexpr ::std::uintptr_t kRva_set_AssistAvatarIDs = 0xF03EAF0u;
    static constexpr ::std::uintptr_t kRva_get_HasAssist = 0xF03EB00u;
    static constexpr ::std::uintptr_t kRva_get_ExpUp = 0xF03EBE0u;
    static constexpr ::std::uintptr_t kRva_get_Stamina = 0xF03EDF0u;
    static constexpr ::std::uintptr_t kRva_get_WeekCocoonCount = 0xF03EE30u;
    static constexpr ::std::uintptr_t kRva_set_WeekCocoonCount = 0xF03EE80u;
    static constexpr ::std::uintptr_t kRva_get_TeamData = 0xF03EED0u;
    static constexpr ::std::uintptr_t kRva_IsLevelMax = 0xF03ED80u;
    static constexpr ::std::uintptr_t kRva_get_BasicInfoData = 0xF03EEE0u;
    static constexpr ::std::uintptr_t kRva_set_BasicInfoData = 0xF03EF50u;
    static constexpr ::std::uintptr_t kRva_get_StaminaData = 0xF03EFC0u;
    static constexpr ::std::uintptr_t kRva_set_StaminaData = 0xF03F020u;
    static constexpr ::std::uintptr_t kRva_get_CurDay = 0xF03F090u;
    static constexpr ::std::uintptr_t kRva_set_CurDay = 0xF03F0E0u;
    static constexpr ::std::uintptr_t kRva_get_HeadFrameInfo = 0xF03F130u;
    static constexpr ::std::uintptr_t kRva_get_Birthday = 0xF03F140u;
    static constexpr ::std::uintptr_t kRva_set_Birthday = 0xF03F150u;
    static constexpr ::std::uintptr_t kRva_get_PersonalCardID = 0xF035AC0u;
    static constexpr ::std::uintptr_t kRva_set_PersonalCardID = 0xF03F160u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconID = 0xF02A430u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconID = 0xF03F1E0u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xF03F260u;
    static constexpr ::std::uintptr_t kRva_get_Signature = 0xF035A30u;
    static constexpr ::std::uintptr_t kRva_set_Signature = 0xF03F350u;
    static constexpr ::std::uintptr_t kRva_get_PlatformInfo = 0xF02A680u;
    static constexpr ::std::uintptr_t kRva_get_IsFemale = 0xF03F3F0u;
    static constexpr ::std::uintptr_t kRva_get_IsMale = 0xF03F4A0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentHeroGender = 0xF03F460u;
    static constexpr ::std::uintptr_t kRva_GetStoryHeroGender = 0xF03F510u;
    static constexpr ::std::uintptr_t kRva_SetCurrentHeroGender = 0xF03F570u;
    static constexpr ::std::uintptr_t kRva_SetHeroGenderAudio = 0xF03F5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerData_TypeDefinitionIndex = 69804u;
#pragma pack(push, 1)
class PlayerData : public ::Il2CppObject {
public:
    ::RPG::Client::TeamData* m_TeamData_k_u_BackingField; // 0x10
    ::RPG::Client::PlayerPlatformInfo* m_PlatformInfo; // 0x18
    ::RPG::Client::PlayerDefaultInfo* PlayerDefaultInfo; // 0x20
    ::Il2CppList<::System::UInt32>* m_DisplayAvatarList_k_u_BackingField; // 0x28
    ::RPG::Client::HeadFrameInfo* m_HeadFrameInfo_k_u_BackingField; // 0x30
    ::System::String* m_NickName; // 0x38
    ::System::String* m_RegisterCPS_k_u_BackingField; // 0x40
    ::Il2CppList<::System::UInt32>* m_AssistAvatarIDs_k_u_BackingField; // 0x48
    ::Il2CppList<::System::UInt32>* GottenLevelRewards; // 0x50
    ::Il2CppObject* UnGottenLevelRewards; // 0x58
    ::System::UInt32 SCoin; // 0x60
    ::System::Boolean m_IsDisplayAvatarList_k_u_BackingField; // 0x64
    ::System::Boolean IsGenderSelected; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::System::UInt32 m_UserID_k_u_BackingField; // 0x68
    ::System::UInt32 m_Level_k_u_BackingField; // 0x6C
    ::System::UInt32 HCoin; // 0x70
    ::RPG::GameCore::GenderType m_Gender; // 0x74
    ::RPG::Client::PlayerStaminaData m_StaminaData; // 0x78
    ::System::UInt32 m_Birthday_k_u_BackingField; // 0x90
    ::JILIMBCCPKA m_BasicInfoData; // 0x94
    ::System::UInt32 Exp; // 0xA0
    ::System::UInt32 m_WorldLevel_k_u_BackingField; // 0xA4
    ::System::UInt32 MCoin; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF03F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserID { static constexpr ::std::uintptr_t rva = 0xF03E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserID"; using Fn = Fn_get_UserID; };
    ::System::UInt32 get_UserID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_USERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_USERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UserID { static constexpr ::std::uintptr_t rva = 0xF03E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserID"; using Fn = Fn_set_UserID; };
    ::System::Void set_UserID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_USERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_USERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NickName { static constexpr ::std::uintptr_t rva = 0xF02A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NickName"; using Fn = Fn_get_NickName; };
    ::System::String* get_NickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NickName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NickName { static constexpr ::std::uintptr_t rva = 0xF03E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NickName"; using Fn = Fn_set_NickName; };
    ::System::Void set_NickName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_NICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_NICKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF03EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF03EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLevel { static constexpr ::std::uintptr_t rva = 0xF03EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldLevel"; using Fn = Fn_get_WorldLevel; };
    ::System::UInt32 get_WorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_WORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_WORLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorldLevel { static constexpr ::std::uintptr_t rva = 0xF03EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldLevel"; using Fn = Fn_set_WorldLevel; };
    ::System::Void set_WorldLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_WORLDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_WORLDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RegisterCPS = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegisterCPS { static constexpr ::std::uintptr_t rva = 0xF03EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegisterCPS"; using Fn = Fn_get_RegisterCPS; };
    ::System::String* get_RegisterCPS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_REGISTERCPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_REGISTERCPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RegisterCPS = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RegisterCPS { static constexpr ::std::uintptr_t rva = 0xF03EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegisterCPS"; using Fn = Fn_set_RegisterCPS; };
    ::System::Void set_RegisterCPS(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_REGISTERCPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_REGISTERCPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisplayAvatarList = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplayAvatarList { static constexpr ::std::uintptr_t rva = 0xF03EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplayAvatarList"; using Fn = Fn_get_IsDisplayAvatarList; };
    ::System::Boolean get_IsDisplayAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_ISDISPLAYAVATARLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_ISDISPLAYAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisplayAvatarList = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisplayAvatarList { static constexpr ::std::uintptr_t rva = 0xF03EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisplayAvatarList"; using Fn = Fn_set_IsDisplayAvatarList; };
    ::System::Void set_IsDisplayAvatarList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_ISDISPLAYAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_ISDISPLAYAVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayAvatarList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayAvatarList { static constexpr ::std::uintptr_t rva = 0xF03EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayAvatarList"; using Fn = Fn_get_DisplayAvatarList; };
    ::Il2CppList<::System::UInt32>* get_DisplayAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_DISPLAYAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_DISPLAYAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayAvatarList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DisplayAvatarList { static constexpr ::std::uintptr_t rva = 0xF03EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayAvatarList"; using Fn = Fn_set_DisplayAvatarList; };
    ::System::Void set_DisplayAvatarList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_DISPLAYAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_DISPLAYAVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssistAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF03EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistAvatarIDs"; using Fn = Fn_get_AssistAvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_AssistAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_ASSISTAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_ASSISTAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssistAvatarIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AssistAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF03EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssistAvatarIDs"; using Fn = Fn_set_AssistAvatarIDs; };
    ::System::Void set_AssistAvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_ASSISTAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_ASSISTAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasAssist = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAssist { static constexpr ::std::uintptr_t rva = 0xF03EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAssist"; using Fn = Fn_get_HasAssist; };
    ::System::Boolean get_HasAssist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_HASASSIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_HASASSIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpUp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpUp { static constexpr ::std::uintptr_t rva = 0xF03EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpUp"; using Fn = Fn_get_ExpUp; };
    ::System::UInt32 get_ExpUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_EXPUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_EXPUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stamina = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stamina { static constexpr ::std::uintptr_t rva = 0xF03EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stamina"; using Fn = Fn_get_Stamina; };
    ::System::UInt32 get_Stamina(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_STAMINA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_STAMINA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeekCocoonCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekCocoonCount { static constexpr ::std::uintptr_t rva = 0xF03EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekCocoonCount"; using Fn = Fn_get_WeekCocoonCount; };
    ::System::UInt32 get_WeekCocoonCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_WEEKCOCOONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_WEEKCOCOONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeekCocoonCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WeekCocoonCount { static constexpr ::std::uintptr_t rva = 0xF03EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeekCocoonCount"; using Fn = Fn_set_WeekCocoonCount; };
    ::System::Void set_WeekCocoonCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_WEEKCOCOONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_WEEKCOCOONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamData = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamData { static constexpr ::std::uintptr_t rva = 0xF03EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamData"; using Fn = Fn_get_TeamData; };
    ::RPG::Client::TeamData* get_TeamData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_TEAMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_TEAMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLevelMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelMax { static constexpr ::std::uintptr_t rva = 0xF03ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelMax"; using Fn = Fn_IsLevelMax; };
    ::System::Boolean IsLevelMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_ISLEVELMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_ISLEVELMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BasicInfoData = ::JILIMBCCPKA (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicInfoData { static constexpr ::std::uintptr_t rva = 0xF03EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BasicInfoData"; using Fn = Fn_get_BasicInfoData; };
    ::JILIMBCCPKA get_BasicInfoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_BASICINFODATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JILIMBCCPKA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_BASICINFODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BasicInfoData = ::System::Void (*)(void*, ::JILIMBCCPKA, const ::MethodInfo*);
    struct Hook_set_BasicInfoData { static constexpr ::std::uintptr_t rva = 0xF03EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BasicInfoData"; using Fn = Fn_set_BasicInfoData; };
    ::System::Void set_BasicInfoData(::JILIMBCCPKA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_BASICINFODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JILIMBCCPKA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_BASICINFODATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StaminaData = ::RPG::Client::PlayerStaminaData (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaminaData { static constexpr ::std::uintptr_t rva = 0xF03EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaminaData"; using Fn = Fn_get_StaminaData; };
    ::RPG::Client::PlayerStaminaData get_StaminaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_STAMINADATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerStaminaData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_STAMINADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StaminaData = ::System::Void (*)(void*, ::RPG::Client::PlayerStaminaData, const ::MethodInfo*);
    struct Hook_set_StaminaData { static constexpr ::std::uintptr_t rva = 0xF03F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StaminaData"; using Fn = Fn_set_StaminaData; };
    ::System::Void set_StaminaData(::RPG::Client::PlayerStaminaData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_STAMINADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerStaminaData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_STAMINADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDay { static constexpr ::std::uintptr_t rva = 0xF03F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDay"; using Fn = Fn_get_CurDay; };
    ::System::UInt32 get_CurDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_CURDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_CURDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurDay { static constexpr ::std::uintptr_t rva = 0xF03F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurDay"; using Fn = Fn_set_CurDay; };
    ::System::Void set_CurDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_CURDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_CURDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadFrameInfo = ::RPG::Client::HeadFrameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadFrameInfo { static constexpr ::std::uintptr_t rva = 0xF03F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadFrameInfo"; using Fn = Fn_get_HeadFrameInfo; };
    ::RPG::Client::HeadFrameInfo* get_HeadFrameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_HEADFRAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeadFrameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_HEADFRAMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Birthday = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Birthday { static constexpr ::std::uintptr_t rva = 0xF03F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Birthday"; using Fn = Fn_get_Birthday; };
    ::System::UInt32 get_Birthday(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_BIRTHDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_BIRTHDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Birthday = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Birthday { static constexpr ::std::uintptr_t rva = 0xF03F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Birthday"; using Fn = Fn_set_Birthday; };
    ::System::Void set_Birthday(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_BIRTHDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_BIRTHDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PersonalCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonalCardID { static constexpr ::std::uintptr_t rva = 0xF035AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonalCardID"; using Fn = Fn_get_PersonalCardID; };
    ::System::UInt32 get_PersonalCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_PERSONALCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_PERSONALCARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PersonalCardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PersonalCardID { static constexpr ::std::uintptr_t rva = 0xF03F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PersonalCardID"; using Fn = Fn_set_PersonalCardID; };
    ::System::Void set_PersonalCardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_PERSONALCARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_PERSONALCARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconID { static constexpr ::std::uintptr_t rva = 0xF02A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconID"; using Fn = Fn_get_HeadIconID; };
    ::System::UInt32 get_HeadIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_HEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_HEADICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HeadIconID { static constexpr ::std::uintptr_t rva = 0xF03F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconID"; using Fn = Fn_set_HeadIconID; };
    ::System::Void set_HeadIconID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_HEADICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_HEADICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xF03F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Signature = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Signature { static constexpr ::std::uintptr_t rva = 0xF035A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Signature"; using Fn = Fn_get_Signature; };
    ::System::String* get_Signature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_SIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_SIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Signature = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Signature { static constexpr ::std::uintptr_t rva = 0xF03F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Signature"; using Fn = Fn_set_Signature; };
    ::System::Void set_Signature(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SET_SIGNATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SET_SIGNATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xF02A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformInfo"; using Fn = Fn_get_PlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_PLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_PLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFemale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFemale { static constexpr ::std::uintptr_t rva = 0xF03F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFemale"; using Fn = Fn_get_IsFemale; };
    ::System::Boolean get_IsFemale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_ISFEMALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_ISFEMALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMale { static constexpr ::std::uintptr_t rva = 0xF03F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMale"; using Fn = Fn_get_IsMale; };
    ::System::Boolean get_IsMale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GET_ISMALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GET_ISMALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentHeroGender = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentHeroGender { static constexpr ::std::uintptr_t rva = 0xF03F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentHeroGender"; using Fn = Fn_GetCurrentHeroGender; };
    ::RPG::GameCore::GenderType GetCurrentHeroGender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GETCURRENTHEROGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GETCURRENTHEROGENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStoryHeroGender = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_GetStoryHeroGender { static constexpr ::std::uintptr_t rva = 0xF03F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryHeroGender"; using Fn = Fn_GetStoryHeroGender; };
    ::RPG::GameCore::GenderType GetStoryHeroGender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_GETSTORYHEROGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_GETSTORYHEROGENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurrentHeroGender = ::System::Void (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_SetCurrentHeroGender { static constexpr ::std::uintptr_t rva = 0xF03F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentHeroGender"; using Fn = Fn_SetCurrentHeroGender; };
    ::System::Void SetCurrentHeroGender(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SETCURRENTHEROGENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SETCURRENTHEROGENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHeroGenderAudio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetHeroGenderAudio { static constexpr ::std::uintptr_t rva = 0xF03F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHeroGenderAudio"; using Fn = Fn_SetHeroGenderAudio; };
    ::System::Void SetHeroGenderAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERDATA_SETHEROGENDERAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERDATA_SETHEROGENDERAUDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerData) == 0xB0, "PlayerData size mismatch");
static_assert(offsetof(PlayerData, m_TeamData_k_u_BackingField) == 0x10, "PlayerData.m_TeamData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerData, m_PlatformInfo) == 0x18, "PlayerData.m_PlatformInfo offset mismatch");
static_assert(offsetof(PlayerData, PlayerDefaultInfo) == 0x20, "PlayerData.PlayerDefaultInfo offset mismatch");
static_assert(offsetof(PlayerData, m_DisplayAvatarList_k_u_BackingField) == 0x28, "PlayerData.m_DisplayAvatarList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerData, m_HeadFrameInfo_k_u_BackingField) == 0x30, "PlayerData.m_HeadFrameInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerData, m_NickName) == 0x38, "PlayerData.m_NickName offset mismatch");
static_assert(offsetof(PlayerData, m_RegisterCPS_k_u_BackingField) == 0x40, "PlayerData.m_RegisterCPS_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerData, m_AssistAvatarIDs_k_u_BackingField) == 0x48, "PlayerData.m_AssistAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerData, GottenLevelRewards) == 0x50, "PlayerData.GottenLevelRewards offset mismatch");
static_assert(offsetof(PlayerData, UnGottenLevelRewards) == 0x58, "PlayerData.UnGottenLevelRewards offset mismatch");
static_assert(offsetof(PlayerData, SCoin) == 0x60, "PlayerData.SCoin offset mismatch");
static_assert(offsetof(PlayerData, m_IsDisplayAvatarList_k_u_BackingField) == 0x64, "PlayerData.m_IsDisplayAvatarList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerData, IsGenderSelected) == 0x65, "PlayerData.IsGenderSelected offset mismatch");
static_assert(offsetof(PlayerData, m_UserID_k_u_BackingField) == 0x68, "PlayerData.m_UserID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerData, m_Level_k_u_BackingField) == 0x6C, "PlayerData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerData, HCoin) == 0x70, "PlayerData.HCoin offset mismatch");
static_assert(offsetof(PlayerData, m_Gender) == 0x74, "PlayerData.m_Gender offset mismatch");
static_assert(offsetof(PlayerData, m_StaminaData) == 0x78, "PlayerData.m_StaminaData offset mismatch");
static_assert(offsetof(PlayerData, m_Birthday_k_u_BackingField) == 0x90, "PlayerData.m_Birthday_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerData, m_BasicInfoData) == 0x94, "PlayerData.m_BasicInfoData offset mismatch");
static_assert(offsetof(PlayerData, Exp) == 0xA0, "PlayerData.Exp offset mismatch");
static_assert(offsetof(PlayerData, m_WorldLevel_k_u_BackingField) == 0xA4, "PlayerData.m_WorldLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerData, MCoin) == 0xA8, "PlayerData.MCoin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

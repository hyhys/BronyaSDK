#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nl/NLEAFLHJKMD.h"

#define RPG_CLIENT_PLAYERBOARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF0345F0)
#define RPG_CLIENT_PLAYERBOARDINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xF036E00)
#define RPG_CLIENT_PLAYERBOARDINFO_CREATEBYLOCALPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xF0344E0)
#define RPG_CLIENT_PLAYERBOARDINFO_CREATEBYPLAYERDETAILINFO_OFFSET UNITYSDK_OFFSET(0xF034F20)
#define RPG_CLIENT_PLAYERBOARDINFO_REFRESHBYLOCALPLAYERDATA_OFFSET UNITYSDK_OFFSET(0xF034760)
#define RPG_CLIENT_PLAYERBOARDINFO_REFRESHCOLLECTIONDATA_OFFSET UNITYSDK_OFFSET(0xF035630)
#define RPG_CLIENT_PLAYERBOARDINFO_GETDISPLAYAVATAR_OFFSET UNITYSDK_OFFSET(0xF035B10)
#define RPG_CLIENT_PLAYERBOARDINFO_GETDISPLAYAVATARS_OFFSET UNITYSDK_OFFSET(0xF035D90)
#define RPG_CLIENT_PLAYERBOARDINFO_GETASSISTAVATARS_OFFSET UNITYSDK_OFFSET(0xF036030)
#define RPG_CLIENT_PLAYERBOARDINFO_GETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xF035D30)
#define RPG_CLIENT_PLAYERBOARDINFO_INITDISPLAYAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF0356A0)
#define RPG_CLIENT_PLAYERBOARDINFO_INITASSISTAVATAR_OFFSET UNITYSDK_OFFSET(0xF035930)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0xF0367F0)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0xF036800)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_PLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0xF036810)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_PLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0xF036820)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xF036830)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xF036840)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xF036850)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xF036860)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0xF036870)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_HASBIRTHDAY_OFFSET UNITYSDK_OFFSET(0xF036930)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF036980)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF036990)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYRECORD_OFFSET UNITYSDK_OFFSET(0xF0369A0)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYRECORD_OFFSET UNITYSDK_OFFSET(0xF0369B0)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYRECORDTYPE_OFFSET UNITYSDK_OFFSET(0xF0369C0)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYRECORDTYPE_OFFSET UNITYSDK_OFFSET(0xF0369D0)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYDIARY_OFFSET UNITYSDK_OFFSET(0xF0369E0)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYDIARY_OFFSET UNITYSDK_OFFSET(0xF0369F0)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_UPLOADRECORDTEAM_OFFSET UNITYSDK_OFFSET(0xF036A00)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_UPLOADRECORDTEAM_OFFSET UNITYSDK_OFFSET(0xF036A10)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYONLINESTATUS_OFFSET UNITYSDK_OFFSET(0xF036A20)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYONLINESTATUS_OFFSET UNITYSDK_OFFSET(0xF036A30)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_ISDISPLAYHEADFRAME_OFFSET UNITYSDK_OFFSET(0xF036A40)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_ISDISPLAYHEADFRAME_OFFSET UNITYSDK_OFFSET(0xF036A50)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_TRAINPARTYBUILDDISPLAYAREAINFO_OFFSET UNITYSDK_OFFSET(0xF036A60)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_TRAINPARTYBUILDDISPLAYAREAINFO_OFFSET UNITYSDK_OFFSET(0xF036A70)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_PLAYEROUTFIT_OFFSET UNITYSDK_OFFSET(0xF036A80)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_PLAYEROUTFIT_OFFSET UNITYSDK_OFFSET(0xF036A90)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_BOOKCOUNT_OFFSET UNITYSDK_OFFSET(0xF036AA0)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_BOOKCOUNT_OFFSET UNITYSDK_OFFSET(0xF036AB0)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_MUSICCOUNT_OFFSET UNITYSDK_OFFSET(0xF036AC0)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_MUSICCOUNT_OFFSET UNITYSDK_OFFSET(0xF036AD0)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_HEADFRAMEINFO_OFFSET UNITYSDK_OFFSET(0xF036AE0)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_REMARKNAME_OFFSET UNITYSDK_OFFSET(0xF036720)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_ASSISTAVATARID_OFFSET UNITYSDK_OFFSET(0xF036AF0)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_ISLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xF035980)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xF036CB0)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xF035530)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_PERSONALCARDID_OFFSET UNITYSDK_OFFSET(0xF036D20)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_PERSONALCARDID_OFFSET UNITYSDK_OFFSET(0xF0355B0)
#define RPG_CLIENT_PLAYERBOARDINFO_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xF036D70)
#define RPG_CLIENT_PLAYERBOARDINFO_SET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xF035490)

namespace RPG::Client {
namespace offsets {
struct PlayerBoardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69800u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerOutfit_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LocalAssistAvatarIDs = 0x18u;
    static constexpr ::std::size_t kField_PlayerDefaultInfo = 0x20u;
    static constexpr ::std::size_t kField_m_DisplayAvatarDetailInfos = 0x28u;
    static constexpr ::std::size_t kField_m_TrainPartyBuildDisplayAreaInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DisplayAvatars = 0x38u;
    static constexpr ::std::size_t kField_m_HeadFrameInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AssistAvatars = 0x48u;
    static constexpr ::std::size_t kField_m_AssistAvatarDetailInfos = 0x50u;
    static constexpr ::std::size_t kField_m_NickName_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_PlatformInfo = 0x60u;
    static constexpr ::std::size_t kField_DisplayAvatarList = 0x68u;
    static constexpr ::std::size_t kField_m_WorldLevel_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_MusicCount_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_DisplayRecordType_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_Birthday = 0x80u;
    static constexpr ::std::size_t kField_AvatarCount = 0x84u;
    static constexpr ::std::size_t kField_AchievementCount = 0x88u;
    static constexpr ::std::size_t kField_LightConeCount = 0x8Cu;
    static constexpr ::std::size_t kField_m_DisplayDiary_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_IsDisplayHeadFrame_k_u_BackingField = 0x91u;
    static constexpr ::std::size_t kField_m_DisplayRecord_k_u_BackingField = 0x92u;
    static constexpr ::std::size_t kField_IsBanned = 0x93u;
    static constexpr ::std::size_t kField_m_BookCount_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_DisplayOnlineStatus_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_UploadRecordTeam_k_u_BackingField = 0x99u;
    static constexpr ::std::size_t kField_m_DisplayCollection_k_u_BackingField = 0x9Au;
    static constexpr ::std::size_t kField_IsDisplayAvatarList = 0x9Bu;
    static constexpr ::std::size_t kField_m_PlayerLevel_k_u_BackingField = 0x9Cu;
    static constexpr ::std::uint32_t kStatic_m_MAXDISPLAYCOUNT = 0xF620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0345F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF036E00u;
    static constexpr ::std::uintptr_t kRva_CreateByLocalPlayerData = 0xF0344E0u;
    static constexpr ::std::uintptr_t kRva_CreateByPlayerDetailInfo = 0xF034F20u;
    static constexpr ::std::uintptr_t kRva_RefreshByLocalPlayerData = 0xF034760u;
    static constexpr ::std::uintptr_t kRva_RefreshCollectionData = 0xF035630u;
    static constexpr ::std::uintptr_t kRva_GetDisplayAvatar = 0xF035B10u;
    static constexpr ::std::uintptr_t kRva_GetDisplayAvatars = 0xF035D90u;
    static constexpr ::std::uintptr_t kRva_GetAssistAvatars = 0xF036030u;
    static constexpr ::std::uintptr_t kRva_GetDisplayName = 0xF035D30u;
    static constexpr ::std::uintptr_t kRva_m_InitDisplayAvatarList = 0xF0356A0u;
    static constexpr ::std::uintptr_t kRva_m_InitAssistAvatar = 0xF035930u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xF0367F0u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xF036800u;
    static constexpr ::std::uintptr_t kRva_get_PlayerLevel = 0xF036810u;
    static constexpr ::std::uintptr_t kRva_set_PlayerLevel = 0xF036820u;
    static constexpr ::std::uintptr_t kRva_get_WorldLevel = 0xF036830u;
    static constexpr ::std::uintptr_t kRva_set_WorldLevel = 0xF036840u;
    static constexpr ::std::uintptr_t kRva_get_NickName = 0xF036850u;
    static constexpr ::std::uintptr_t kRva_set_NickName = 0xF036860u;
    static constexpr ::std::uintptr_t kRva_get_Birthday = 0xF036870u;
    static constexpr ::std::uintptr_t kRva_get_HasBirthday = 0xF036930u;
    static constexpr ::std::uintptr_t kRva_get_DisplayCollection = 0xF036980u;
    static constexpr ::std::uintptr_t kRva_set_DisplayCollection = 0xF036990u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRecord = 0xF0369A0u;
    static constexpr ::std::uintptr_t kRva_set_DisplayRecord = 0xF0369B0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRecordType = 0xF0369C0u;
    static constexpr ::std::uintptr_t kRva_set_DisplayRecordType = 0xF0369D0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayDiary = 0xF0369E0u;
    static constexpr ::std::uintptr_t kRva_set_DisplayDiary = 0xF0369F0u;
    static constexpr ::std::uintptr_t kRva_get_UploadRecordTeam = 0xF036A00u;
    static constexpr ::std::uintptr_t kRva_set_UploadRecordTeam = 0xF036A10u;
    static constexpr ::std::uintptr_t kRva_get_DisplayOnlineStatus = 0xF036A20u;
    static constexpr ::std::uintptr_t kRva_set_DisplayOnlineStatus = 0xF036A30u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplayHeadFrame = 0xF036A40u;
    static constexpr ::std::uintptr_t kRva_set_IsDisplayHeadFrame = 0xF036A50u;
    static constexpr ::std::uintptr_t kRva_get_TrainPartyBuildDisplayAreaInfo = 0xF036A60u;
    static constexpr ::std::uintptr_t kRva_set_TrainPartyBuildDisplayAreaInfo = 0xF036A70u;
    static constexpr ::std::uintptr_t kRva_get_PlayerOutfit = 0xF036A80u;
    static constexpr ::std::uintptr_t kRva_set_PlayerOutfit = 0xF036A90u;
    static constexpr ::std::uintptr_t kRva_get_BookCount = 0xF036AA0u;
    static constexpr ::std::uintptr_t kRva_set_BookCount = 0xF036AB0u;
    static constexpr ::std::uintptr_t kRva_get_MusicCount = 0xF036AC0u;
    static constexpr ::std::uintptr_t kRva_set_MusicCount = 0xF036AD0u;
    static constexpr ::std::uintptr_t kRva_get_HeadFrameInfo = 0xF036AE0u;
    static constexpr ::std::uintptr_t kRva_get_RemarkName = 0xF036720u;
    static constexpr ::std::uintptr_t kRva_get_AssistAvatarID = 0xF036AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocalPlayer = 0xF035980u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconID = 0xF036CB0u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconID = 0xF035530u;
    static constexpr ::std::uintptr_t kRva_get_PersonalCardID = 0xF036D20u;
    static constexpr ::std::uintptr_t kRva_set_PersonalCardID = 0xF0355B0u;
    static constexpr ::std::uintptr_t kRva_get_Signature = 0xF036D70u;
    static constexpr ::std::uintptr_t kRva_set_Signature = 0xF035490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerBoardInfo_TypeDefinitionIndex = 69800u;
#pragma pack(push, 1)
class PlayerBoardInfo : public ::Il2CppObject {
public:
    ::CJLCPMDGIBO* m_PlayerOutfit_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_LocalAssistAvatarIDs; // 0x18
    ::RPG::Client::PlayerDefaultInfo* PlayerDefaultInfo; // 0x20
    ::Il2CppArray<::Proto::DisplayAvatarDetailInfo*>* m_DisplayAvatarDetailInfos; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* m_TrainPartyBuildDisplayAreaInfo_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_DisplayAvatars; // 0x38
    ::RPG::Client::HeadFrameInfo* m_HeadFrameInfo_k_u_BackingField; // 0x40
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_AssistAvatars; // 0x48
    ::Il2CppObject* m_AssistAvatarDetailInfos; // 0x50
    ::System::String* m_NickName_k_u_BackingField; // 0x58
    ::RPG::Client::PlayerPlatformInfo* PlatformInfo; // 0x60
    ::Il2CppList<::System::UInt32>* DisplayAvatarList; // 0x68
    ::System::UInt32 m_WorldLevel_k_u_BackingField; // 0x70
    ::System::UInt32 m_MusicCount_k_u_BackingField; // 0x74
    ::System::UInt32 m_UID_k_u_BackingField; // 0x78
    ::NLEAFLHJKMD m_DisplayRecordType_k_u_BackingField; // 0x7C
    ::System::UInt32 m_Birthday; // 0x80
    ::System::UInt32 AvatarCount; // 0x84
    ::System::UInt32 AchievementCount; // 0x88
    ::System::UInt32 LightConeCount; // 0x8C
    ::System::Boolean m_DisplayDiary_k_u_BackingField; // 0x90
    ::System::Boolean m_IsDisplayHeadFrame_k_u_BackingField; // 0x91
    ::System::Boolean m_DisplayRecord_k_u_BackingField; // 0x92
    ::System::Boolean IsBanned; // 0x93
    ::System::UInt32 m_BookCount_k_u_BackingField; // 0x94
    ::System::Boolean m_DisplayOnlineStatus_k_u_BackingField; // 0x98
    ::System::Boolean m_UploadRecordTeam_k_u_BackingField; // 0x99
    ::System::Boolean m_DisplayCollection_k_u_BackingField; // 0x9A
    ::System::Boolean IsDisplayAvatarList; // 0x9B
    ::System::UInt32 m_PlayerLevel_k_u_BackingField; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_MAXDISPLAYCOUNT() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PlayerBoardInfo_TypeDefinitionIndex, 0xF620u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0345F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF036E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateByLocalPlayerData = ::RPG::Client::PlayerBoardInfo* (*)(const ::MethodInfo*);
    struct Hook_CreateByLocalPlayerData { static constexpr ::std::uintptr_t rva = 0xF0344E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByLocalPlayerData"; using Fn = Fn_CreateByLocalPlayerData; };
    static ::RPG::Client::PlayerBoardInfo* CreateByLocalPlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_CREATEBYLOCALPLAYERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBoardInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_CREATEBYLOCALPLAYERDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateByPlayerDetailInfo = ::RPG::Client::PlayerBoardInfo* (*)(::EGLBADOKDEN*, const ::MethodInfo*);
    struct Hook_CreateByPlayerDetailInfo { static constexpr ::std::uintptr_t rva = 0xF034F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByPlayerDetailInfo"; using Fn = Fn_CreateByPlayerDetailInfo; };
    static ::RPG::Client::PlayerBoardInfo* CreateByPlayerDetailInfo(::EGLBADOKDEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_CREATEBYPLAYERDETAILINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBoardInfo* (*)(::EGLBADOKDEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_CREATEBYPLAYERDETAILINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshByLocalPlayerData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshByLocalPlayerData { static constexpr ::std::uintptr_t rva = 0xF034760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshByLocalPlayerData"; using Fn = Fn_RefreshByLocalPlayerData; };
    ::System::Void RefreshByLocalPlayerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_REFRESHBYLOCALPLAYERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_REFRESHBYLOCALPLAYERDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCollectionData = ::System::Void (*)(void*, ::EAFMJGEGIDG*, const ::MethodInfo*);
    struct Hook_RefreshCollectionData { static constexpr ::std::uintptr_t rva = 0xF035630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCollectionData"; using Fn = Fn_RefreshCollectionData; };
    ::System::Void RefreshCollectionData(::EAFMJGEGIDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_REFRESHCOLLECTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAFMJGEGIDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_REFRESHCOLLECTIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDisplayAvatar { static constexpr ::std::uintptr_t rva = 0xF035B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayAvatar"; using Fn = Fn_GetDisplayAvatar; };
    ::RPG::AvatarSystem::IAvatar* GetDisplayAvatar(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GETDISPLAYAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GETDISPLAYAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayAvatars { static constexpr ::std::uintptr_t rva = 0xF035D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayAvatars"; using Fn = Fn_GetDisplayAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetDisplayAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GETDISPLAYAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GETDISPLAYAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAssistAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssistAvatars { static constexpr ::std::uintptr_t rva = 0xF036030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistAvatars"; using Fn = Fn_GetAssistAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAssistAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GETASSISTAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GETASSISTAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayName { static constexpr ::std::uintptr_t rva = 0xF035D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayName"; using Fn = Fn_GetDisplayName; };
    ::System::String* GetDisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GETDISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GETDISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitDisplayAvatarList = ::System::Void (*)(void*, ::Il2CppArray<::Proto::DisplayAvatarDetailInfo*>*, const ::MethodInfo*);
    struct Hook_m_InitDisplayAvatarList { static constexpr ::std::uintptr_t rva = 0xF0356A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDisplayAvatarList"; using Fn = Fn_m_InitDisplayAvatarList; };
    ::System::Void m_InitDisplayAvatarList(::Il2CppArray<::Proto::DisplayAvatarDetailInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_INITDISPLAYAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Proto::DisplayAvatarDetailInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_INITDISPLAYAVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAssistAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitAssistAvatar { static constexpr ::std::uintptr_t rva = 0xF035930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAssistAvatar"; using Fn = Fn_m_InitAssistAvatar; };
    ::System::Void m_InitAssistAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_INITASSISTAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_INITASSISTAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xF0367F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xF036800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerLevel { static constexpr ::std::uintptr_t rva = 0xF036810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerLevel"; using Fn = Fn_get_PlayerLevel; };
    ::System::UInt32 get_PlayerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_PLAYERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_PLAYERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerLevel { static constexpr ::std::uintptr_t rva = 0xF036820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerLevel"; using Fn = Fn_set_PlayerLevel; };
    ::System::Void set_PlayerLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_PLAYERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_PLAYERLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLevel { static constexpr ::std::uintptr_t rva = 0xF036830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldLevel"; using Fn = Fn_get_WorldLevel; };
    ::System::UInt32 get_WorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_WORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_WORLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorldLevel { static constexpr ::std::uintptr_t rva = 0xF036840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldLevel"; using Fn = Fn_set_WorldLevel; };
    ::System::Void set_WorldLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_WORLDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_WORLDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NickName { static constexpr ::std::uintptr_t rva = 0xF036850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NickName"; using Fn = Fn_get_NickName; };
    ::System::String* get_NickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NickName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NickName { static constexpr ::std::uintptr_t rva = 0xF036860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NickName"; using Fn = Fn_set_NickName; };
    ::System::Void set_NickName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_NICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_NICKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Birthday = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Birthday { static constexpr ::std::uintptr_t rva = 0xF036870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Birthday"; using Fn = Fn_get_Birthday; };
    ::System::UInt32 get_Birthday(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_BIRTHDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_BIRTHDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBirthday = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBirthday { static constexpr ::std::uintptr_t rva = 0xF036930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBirthday"; using Fn = Fn_get_HasBirthday; };
    ::System::Boolean get_HasBirthday(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_HASBIRTHDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_HASBIRTHDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayCollection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayCollection { static constexpr ::std::uintptr_t rva = 0xF036980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayCollection"; using Fn = Fn_get_DisplayCollection; };
    ::System::Boolean get_DisplayCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYCOLLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayCollection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisplayCollection { static constexpr ::std::uintptr_t rva = 0xF036990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayCollection"; using Fn = Fn_set_DisplayCollection; };
    ::System::Void set_DisplayCollection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYCOLLECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRecord { static constexpr ::std::uintptr_t rva = 0xF0369A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRecord"; using Fn = Fn_get_DisplayRecord; };
    ::System::Boolean get_DisplayRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisplayRecord { static constexpr ::std::uintptr_t rva = 0xF0369B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayRecord"; using Fn = Fn_set_DisplayRecord; };
    ::System::Void set_DisplayRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayRecordType = ::NLEAFLHJKMD (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRecordType { static constexpr ::std::uintptr_t rva = 0xF0369C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRecordType"; using Fn = Fn_get_DisplayRecordType; };
    ::NLEAFLHJKMD get_DisplayRecordType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYRECORDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NLEAFLHJKMD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYRECORDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayRecordType = ::System::Void (*)(void*, ::NLEAFLHJKMD, const ::MethodInfo*);
    struct Hook_set_DisplayRecordType { static constexpr ::std::uintptr_t rva = 0xF0369D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayRecordType"; using Fn = Fn_set_DisplayRecordType; };
    ::System::Void set_DisplayRecordType(::NLEAFLHJKMD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYRECORDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLEAFLHJKMD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYRECORDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayDiary = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayDiary { static constexpr ::std::uintptr_t rva = 0xF0369E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayDiary"; using Fn = Fn_get_DisplayDiary; };
    ::System::Boolean get_DisplayDiary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYDIARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYDIARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayDiary = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisplayDiary { static constexpr ::std::uintptr_t rva = 0xF0369F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayDiary"; using Fn = Fn_set_DisplayDiary; };
    ::System::Void set_DisplayDiary(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYDIARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYDIARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UploadRecordTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UploadRecordTeam { static constexpr ::std::uintptr_t rva = 0xF036A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UploadRecordTeam"; using Fn = Fn_get_UploadRecordTeam; };
    ::System::Boolean get_UploadRecordTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_UPLOADRECORDTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_UPLOADRECORDTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UploadRecordTeam = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UploadRecordTeam { static constexpr ::std::uintptr_t rva = 0xF036A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UploadRecordTeam"; using Fn = Fn_set_UploadRecordTeam; };
    ::System::Void set_UploadRecordTeam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_UPLOADRECORDTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_UPLOADRECORDTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayOnlineStatus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayOnlineStatus { static constexpr ::std::uintptr_t rva = 0xF036A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayOnlineStatus"; using Fn = Fn_get_DisplayOnlineStatus; };
    ::System::Boolean get_DisplayOnlineStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYONLINESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_DISPLAYONLINESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayOnlineStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisplayOnlineStatus { static constexpr ::std::uintptr_t rva = 0xF036A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayOnlineStatus"; using Fn = Fn_set_DisplayOnlineStatus; };
    ::System::Void set_DisplayOnlineStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYONLINESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_DISPLAYONLINESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisplayHeadFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplayHeadFrame { static constexpr ::std::uintptr_t rva = 0xF036A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplayHeadFrame"; using Fn = Fn_get_IsDisplayHeadFrame; };
    ::System::Boolean get_IsDisplayHeadFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_ISDISPLAYHEADFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_ISDISPLAYHEADFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisplayHeadFrame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisplayHeadFrame { static constexpr ::std::uintptr_t rva = 0xF036A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisplayHeadFrame"; using Fn = Fn_set_IsDisplayHeadFrame; };
    ::System::Void set_IsDisplayHeadFrame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_ISDISPLAYHEADFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_ISDISPLAYHEADFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrainPartyBuildDisplayAreaInfo = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrainPartyBuildDisplayAreaInfo { static constexpr ::std::uintptr_t rva = 0xF036A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrainPartyBuildDisplayAreaInfo"; using Fn = Fn_get_TrainPartyBuildDisplayAreaInfo; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* get_TrainPartyBuildDisplayAreaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_TRAINPARTYBUILDDISPLAYAREAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_TRAINPARTYBUILDDISPLAYAREAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrainPartyBuildDisplayAreaInfo = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>*, const ::MethodInfo*);
    struct Hook_set_TrainPartyBuildDisplayAreaInfo { static constexpr ::std::uintptr_t rva = 0xF036A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrainPartyBuildDisplayAreaInfo"; using Fn = Fn_set_TrainPartyBuildDisplayAreaInfo; };
    ::System::Void set_TrainPartyBuildDisplayAreaInfo(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_TRAINPARTYBUILDDISPLAYAREAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_TRAINPARTYBUILDDISPLAYAREAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerOutfit = ::CJLCPMDGIBO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerOutfit { static constexpr ::std::uintptr_t rva = 0xF036A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerOutfit"; using Fn = Fn_get_PlayerOutfit; };
    ::CJLCPMDGIBO* get_PlayerOutfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_PLAYEROUTFIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJLCPMDGIBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_PLAYEROUTFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerOutfit = ::System::Void (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*);
    struct Hook_set_PlayerOutfit { static constexpr ::std::uintptr_t rva = 0xF036A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerOutfit"; using Fn = Fn_set_PlayerOutfit; };
    ::System::Void set_PlayerOutfit(::CJLCPMDGIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_PLAYEROUTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_PLAYEROUTFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BookCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookCount { static constexpr ::std::uintptr_t rva = 0xF036AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookCount"; using Fn = Fn_get_BookCount; };
    ::System::UInt32 get_BookCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_BOOKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_BOOKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BookCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BookCount { static constexpr ::std::uintptr_t rva = 0xF036AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BookCount"; using Fn = Fn_set_BookCount; };
    ::System::Void set_BookCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_BOOKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_BOOKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MusicCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MusicCount { static constexpr ::std::uintptr_t rva = 0xF036AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MusicCount"; using Fn = Fn_get_MusicCount; };
    ::System::UInt32 get_MusicCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_MUSICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_MUSICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MusicCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MusicCount { static constexpr ::std::uintptr_t rva = 0xF036AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MusicCount"; using Fn = Fn_set_MusicCount; };
    ::System::Void set_MusicCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_MUSICCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_MUSICCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadFrameInfo = ::RPG::Client::HeadFrameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadFrameInfo { static constexpr ::std::uintptr_t rva = 0xF036AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadFrameInfo"; using Fn = Fn_get_HeadFrameInfo; };
    ::RPG::Client::HeadFrameInfo* get_HeadFrameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_HEADFRAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeadFrameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_HEADFRAMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemarkName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemarkName { static constexpr ::std::uintptr_t rva = 0xF036720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemarkName"; using Fn = Fn_get_RemarkName; };
    ::System::String* get_RemarkName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_REMARKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_REMARKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssistAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistAvatarID { static constexpr ::std::uintptr_t rva = 0xF036AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistAvatarID"; using Fn = Fn_get_AssistAvatarID; };
    ::System::UInt32 get_AssistAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_ASSISTAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_ASSISTAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocalPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocalPlayer { static constexpr ::std::uintptr_t rva = 0xF035980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocalPlayer"; using Fn = Fn_get_IsLocalPlayer; };
    ::System::Boolean get_IsLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_ISLOCALPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_ISLOCALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconID { static constexpr ::std::uintptr_t rva = 0xF036CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconID"; using Fn = Fn_get_HeadIconID; };
    ::System::UInt32 get_HeadIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_HEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_HEADICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HeadIconID { static constexpr ::std::uintptr_t rva = 0xF035530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconID"; using Fn = Fn_set_HeadIconID; };
    ::System::Void set_HeadIconID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_HEADICONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_HEADICONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PersonalCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonalCardID { static constexpr ::std::uintptr_t rva = 0xF036D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonalCardID"; using Fn = Fn_get_PersonalCardID; };
    ::System::UInt32 get_PersonalCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_PERSONALCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_PERSONALCARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PersonalCardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PersonalCardID { static constexpr ::std::uintptr_t rva = 0xF0355B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PersonalCardID"; using Fn = Fn_set_PersonalCardID; };
    ::System::Void set_PersonalCardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_PERSONALCARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_PERSONALCARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Signature = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Signature { static constexpr ::std::uintptr_t rva = 0xF036D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Signature"; using Fn = Fn_get_Signature; };
    ::System::String* get_Signature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_GET_SIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_GET_SIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Signature = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Signature { static constexpr ::std::uintptr_t rva = 0xF035490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Signature"; using Fn = Fn_set_Signature; };
    ::System::Void set_Signature(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERBOARDINFO_SET_SIGNATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERBOARDINFO_SET_SIGNATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerBoardInfo) == 0xA0, "PlayerBoardInfo size mismatch");
static_assert(offsetof(PlayerBoardInfo, m_PlayerOutfit_k_u_BackingField) == 0x10, "PlayerBoardInfo.m_PlayerOutfit_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_LocalAssistAvatarIDs) == 0x18, "PlayerBoardInfo.m_LocalAssistAvatarIDs offset mismatch");
static_assert(offsetof(PlayerBoardInfo, PlayerDefaultInfo) == 0x20, "PlayerBoardInfo.PlayerDefaultInfo offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_DisplayAvatarDetailInfos) == 0x28, "PlayerBoardInfo.m_DisplayAvatarDetailInfos offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_TrainPartyBuildDisplayAreaInfo_k_u_BackingField) == 0x30, "PlayerBoardInfo.m_TrainPartyBuildDisplayAreaInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_DisplayAvatars) == 0x38, "PlayerBoardInfo.m_DisplayAvatars offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_HeadFrameInfo_k_u_BackingField) == 0x40, "PlayerBoardInfo.m_HeadFrameInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_AssistAvatars) == 0x48, "PlayerBoardInfo.m_AssistAvatars offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_AssistAvatarDetailInfos) == 0x50, "PlayerBoardInfo.m_AssistAvatarDetailInfos offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_NickName_k_u_BackingField) == 0x58, "PlayerBoardInfo.m_NickName_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, PlatformInfo) == 0x60, "PlayerBoardInfo.PlatformInfo offset mismatch");
static_assert(offsetof(PlayerBoardInfo, DisplayAvatarList) == 0x68, "PlayerBoardInfo.DisplayAvatarList offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_WorldLevel_k_u_BackingField) == 0x70, "PlayerBoardInfo.m_WorldLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_MusicCount_k_u_BackingField) == 0x74, "PlayerBoardInfo.m_MusicCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_UID_k_u_BackingField) == 0x78, "PlayerBoardInfo.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_DisplayRecordType_k_u_BackingField) == 0x7C, "PlayerBoardInfo.m_DisplayRecordType_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_Birthday) == 0x80, "PlayerBoardInfo.m_Birthday offset mismatch");
static_assert(offsetof(PlayerBoardInfo, AvatarCount) == 0x84, "PlayerBoardInfo.AvatarCount offset mismatch");
static_assert(offsetof(PlayerBoardInfo, AchievementCount) == 0x88, "PlayerBoardInfo.AchievementCount offset mismatch");
static_assert(offsetof(PlayerBoardInfo, LightConeCount) == 0x8C, "PlayerBoardInfo.LightConeCount offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_DisplayDiary_k_u_BackingField) == 0x90, "PlayerBoardInfo.m_DisplayDiary_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_IsDisplayHeadFrame_k_u_BackingField) == 0x91, "PlayerBoardInfo.m_IsDisplayHeadFrame_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_DisplayRecord_k_u_BackingField) == 0x92, "PlayerBoardInfo.m_DisplayRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, IsBanned) == 0x93, "PlayerBoardInfo.IsBanned offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_BookCount_k_u_BackingField) == 0x94, "PlayerBoardInfo.m_BookCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_DisplayOnlineStatus_k_u_BackingField) == 0x98, "PlayerBoardInfo.m_DisplayOnlineStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_UploadRecordTeam_k_u_BackingField) == 0x99, "PlayerBoardInfo.m_UploadRecordTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_DisplayCollection_k_u_BackingField) == 0x9A, "PlayerBoardInfo.m_DisplayCollection_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerBoardInfo, IsDisplayAvatarList) == 0x9B, "PlayerBoardInfo.IsDisplayAvatarList offset mismatch");
static_assert(offsetof(PlayerBoardInfo, m_PlayerLevel_k_u_BackingField) == 0x9C, "PlayerBoardInfo.m_PlayerLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

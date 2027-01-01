#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/dm/DMHILEFFPFL.h"

#define RPG_CLIENT_TEAMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6712D0)
#define RPG_CLIENT_TEAMDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF674FD0)
#define RPG_CLIENT_TEAMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF671260)
#define RPG_CLIENT_TEAMDATA_CREATEMAINLINETEAM_OFFSET UNITYSDK_OFFSET(0xF671570)
#define RPG_CLIENT_TEAMDATA_CREATERETURNTRIALAVATARTEAM_OFFSET UNITYSDK_OFFSET(0xF6715F0)
#define RPG_CLIENT_TEAMDATA_CREATESTORYLINETEAM_OFFSET UNITYSDK_OFFSET(0xF6716A0)
#define RPG_CLIENT_TEAMDATA_CREATELOCALEDITTEAM_OFFSET UNITYSDK_OFFSET(0xF671710)
#define RPG_CLIENT_TEAMDATA_CREATESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF671AC0)
#define RPG_CLIENT_TEAMDATA_CREATETEMPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF671B20)
#define RPG_CLIENT_TEAMDATA_DELETESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF671F50)
#define RPG_CLIENT_TEAMDATA_SETSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF671FA0)
#define RPG_CLIENT_TEAMDATA_UPDATEMEMBERSINSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF671FF0)
#define RPG_CLIENT_TEAMDATA_GETSNAPSHOTORSELF_OFFSET UNITYSDK_OFFSET(0xF672D00)
#define RPG_CLIENT_TEAMDATA_GETALLMEMBERAVATARS_OFFSET UNITYSDK_OFFSET(0xF672D50)
#define RPG_CLIENT_TEAMDATA_CANREPLACEMEMBERAVATARS_OFFSET UNITYSDK_OFFSET(0xF672FB0)
#define RPG_CLIENT_TEAMDATA_SWITCHTEAMLEADERTO_OFFSET UNITYSDK_OFFSET(0xF673230)
#define RPG_CLIENT_TEAMDATA_TRYREMOVEMEMBERBYID_OFFSET UNITYSDK_OFFSET(0xF673390)
#define RPG_CLIENT_TEAMDATA_GETMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xF673450)
#define RPG_CLIENT_TEAMDATA_GETMEMBERDATABYID_OFFSET UNITYSDK_OFFSET(0xF6734C0)
#define RPG_CLIENT_TEAMDATA_GETMEMBERDATABYROLEID_OFFSET UNITYSDK_OFFSET(0xF673580)
#define RPG_CLIENT_TEAMDATA_GETMEMBERDATABYINDEX_OFFSET UNITYSDK_OFFSET(0xF673680)
#define RPG_CLIENT_TEAMDATA_GETMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xF673720)
#define RPG_CLIENT_TEAMDATA_GETSLOTBYAVATARID_OFFSET UNITYSDK_OFFSET(0xF673840)
#define RPG_CLIENT_TEAMDATA_GETSLOTBYAVATARREALID_OFFSET UNITYSDK_OFFSET(0xF6738F0)
#define RPG_CLIENT_TEAMDATA_GETINDEXBYAVATARID_OFFSET UNITYSDK_OFFSET(0xF6739A0)
#define RPG_CLIENT_TEAMDATA_GETFIRSTEMPTYSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xF673A50)
#define RPG_CLIENT_TEAMDATA_CHECKISEMPTY_OFFSET UNITYSDK_OFFSET(0xF673B50)
#define RPG_CLIENT_TEAMDATA_CLEARMEMBERS_OFFSET UNITYSDK_OFFSET(0xF673CB0)
#define RPG_CLIENT_TEAMDATA_GETLEADERDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xF673D30)
#define RPG_CLIENT_TEAMDATA_GETCOMBATPOWER_OFFSET UNITYSDK_OFFSET(0xF673E50)
#define RPG_CLIENT_TEAMDATA_GETASSISTMEMBER_OFFSET UNITYSDK_OFFSET(0xF673F10)
#define RPG_CLIENT_TEAMDATA_GETASSISTMEMBERSLOT_OFFSET UNITYSDK_OFFSET(0xF673F80)
#define RPG_CLIENT_TEAMDATA_LOCALREMOVEASSISTMEMBER_OFFSET UNITYSDK_OFFSET(0xF674060)
#define RPG_CLIENT_TEAMDATA_LOCALRESTOREREPLACEDMEMBER_OFFSET UNITYSDK_OFFSET(0xF674600)
#define RPG_CLIENT_TEAMDATA_CACHEREPLACEDMEMBER_OFFSET UNITYSDK_OFFSET(0xF674640)
#define RPG_CLIENT_TEAMDATA_CLEARREPLACEDMEMBERIFREJOIN_OFFSET UNITYSDK_OFFSET(0xF674730)
#define RPG_CLIENT_TEAMDATA_CLEARREPLACEDMEMBERCACHE_OFFSET UNITYSDK_OFFSET(0xF674350)
#define RPG_CLIENT_TEAMDATA_GETTRIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF6747F0)
#define RPG_CLIENT_TEAMDATA_LOCALSWITCHLEADERWHENMEMBERLEAVE_OFFSET UNITYSDK_OFFSET(0xF6743A0)
#define RPG_CLIENT_TEAMDATA_GET_MEMBERDATAS_OFFSET UNITYSDK_OFFSET(0xF671A80)
#define RPG_CLIENT_TEAMDATA_SET_MEMBERDATAS_OFFSET UNITYSDK_OFFSET(0xF674A60)
#define RPG_CLIENT_TEAMDATA_GET_LINEUPTYPE_OFFSET UNITYSDK_OFFSET(0xF674AB0)
#define RPG_CLIENT_TEAMDATA_SET_LINEUPTYPE_OFFSET UNITYSDK_OFFSET(0xF674AC0)
#define RPG_CLIENT_TEAMDATA_GET_ADVENTUREBUFFDATAS_OFFSET UNITYSDK_OFFSET(0xF674AD0)
#define RPG_CLIENT_TEAMDATA_GET_ISMAINLINETEAM_OFFSET UNITYSDK_OFFSET(0xF674B10)
#define RPG_CLIENT_TEAMDATA_SET_ISMAINLINETEAM_OFFSET UNITYSDK_OFFSET(0xF674B20)
#define RPG_CLIENT_TEAMDATA_GET_MAINLINEINDEX_OFFSET UNITYSDK_OFFSET(0xF674B30)
#define RPG_CLIENT_TEAMDATA_SET_MAINLINEINDEX_OFFSET UNITYSDK_OFFSET(0xF674B40)
#define RPG_CLIENT_TEAMDATA_GET_DISPLAYMAINLINEINDEX_OFFSET UNITYSDK_OFFSET(0xF674B50)
#define RPG_CLIENT_TEAMDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xF674BB0)
#define RPG_CLIENT_TEAMDATA_SET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xF674BC0)
#define RPG_CLIENT_TEAMDATA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xF674BD0)
#define RPG_CLIENT_TEAMDATA_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0xF674BE0)
#define RPG_CLIENT_TEAMDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF671DF0)
#define RPG_CLIENT_TEAMDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF671EE0)
#define RPG_CLIENT_TEAMDATA_GET_LEADERSLOTID_OFFSET UNITYSDK_OFFSET(0xF674BF0)
#define RPG_CLIENT_TEAMDATA_GET_TEAMLEADER_OFFSET UNITYSDK_OFFSET(0xF673DE0)
#define RPG_CLIENT_TEAMDATA_GET_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0xF674A10)
#define RPG_CLIENT_TEAMDATA_SET_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0xF671A30)
#define RPG_CLIENT_TEAMDATA_GET_ISLOCALEDITTEAM_OFFSET UNITYSDK_OFFSET(0xF674C40)
#define RPG_CLIENT_TEAMDATA_GET_ISMAINCHARACTERONLYTEAM_OFFSET UNITYSDK_OFFSET(0xF674C90)
#define RPG_CLIENT_TEAMDATA_SET_ISMAINCHARACTERONLYTEAM_OFFSET UNITYSDK_OFFSET(0xF674CA0)
#define RPG_CLIENT_TEAMDATA_GET_ISFULL_OFFSET UNITYSDK_OFFSET(0xF674CB0)
#define RPG_CLIENT_TEAMDATA_GET_ISFAVOURITE_OFFSET UNITYSDK_OFFSET(0xF674E50)
#define RPG_CLIENT_TEAMDATA_SET_ISFAVOURITE_OFFSET UNITYSDK_OFFSET(0xF674EA0)
#define RPG_CLIENT_TEAMDATA_GET_HASINITFROMLINEUP_OFFSET UNITYSDK_OFFSET(0xF674EF0)
#define RPG_CLIENT_TEAMDATA_SET_HASINITFROMLINEUP_OFFSET UNITYSDK_OFFSET(0xF674F00)
#define RPG_CLIENT_TEAMDATA_GET_MEMBERLISTDIRTY_OFFSET UNITYSDK_OFFSET(0xF674F10)
#define RPG_CLIENT_TEAMDATA_SET_MEMBERLISTDIRTY_OFFSET UNITYSDK_OFFSET(0xF674F20)
#define RPG_CLIENT_TEAMDATA_GET_REPLACEDMEMBERCACHE_OFFSET UNITYSDK_OFFSET(0xF674F30)
#define RPG_CLIENT_TEAMDATA_SET_REPLACEDMEMBERCACHE_OFFSET UNITYSDK_OFFSET(0xF674F40)
#define RPG_CLIENT_TEAMDATA_GET_LOCKEDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF674F50)
#define RPG_CLIENT_TEAMDATA_SET_LOCKEDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF674F60)
#define RPG_CLIENT_TEAMDATA_GET_AVAILABLETRIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF674F70)
#define RPG_CLIENT_TEAMDATA_SET_AVAILABLETRIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF674F80)
#define RPG_CLIENT_TEAMDATA_GET_TEAMLIMITIDS_OFFSET UNITYSDK_OFFSET(0xF674F90)
#define RPG_CLIENT_TEAMDATA_SET_TEAMLIMITIDS_OFFSET UNITYSDK_OFFSET(0xF674FA0)
#define RPG_CLIENT_TEAMDATA_GET_ISCANEDITTEAMNAME_OFFSET UNITYSDK_OFFSET(0xF674FB0)
#define RPG_CLIENT_TEAMDATA_SET_ISCANEDITTEAMNAME_OFFSET UNITYSDK_OFFSET(0xF674FC0)

namespace RPG::Client {
namespace offsets {
struct TeamData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71265u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LockedAvatarIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name = 0x18u;
    static constexpr ::std::size_t kField_m_ReplacedMemberCache_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TeamLimitIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AdventureBuffDatas = 0x30u;
    static constexpr ::std::size_t kField_m_SnapShotData = 0x38u;
    static constexpr ::std::size_t kField_m_AvailableTrialAvatarIDs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MemberDatas = 0x48u;
    static constexpr ::std::size_t kField_MP = 0x50u;
    static constexpr ::std::size_t kField_m_NameTextID = 0x58u;
    static constexpr ::std::size_t kField_m_MainLineIndex_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_PlaneID_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_LineupType_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_MPMax = 0x78u;
    static constexpr ::std::size_t kField_m_StoryLineID_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_MemberListDirty_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_IsCanEditTeamName_k_u_BackingField = 0x85u;
    static constexpr ::std::size_t kField_m_IsMainCharacterOnlyTeam_k_u_BackingField = 0x86u;
    static constexpr ::std::size_t kField_m_HasInitFromLineup_k_u_BackingField = 0x87u;
    static constexpr ::std::size_t kField__leaderSlotIdId = 0x88u;
    static constexpr ::std::size_t kField_m_IsLocalEditTeam = 0x8Cu;
    static constexpr ::std::size_t kField_m_IsVirtual = 0x8Du;
    static constexpr ::std::size_t kField_m_IsFavourite = 0x8Eu;
    static constexpr ::std::size_t kField_m_IsMainlineTeam_k_u_BackingField = 0x8Fu;
    static constexpr ::std::uint32_t kStatic_EmptyTeamData = 0x231E0u;
    static constexpr ::std::uint32_t kStatic_MAX_MEMBER_COUNT = 0x8080u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6712D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF674FD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF671260u;
    static constexpr ::std::uintptr_t kRva_CreateMainlineTeam = 0xF671570u;
    static constexpr ::std::uintptr_t kRva_CreateReturnTrialAvatarTeam = 0xF6715F0u;
    static constexpr ::std::uintptr_t kRva_CreateStoryLineTeam = 0xF6716A0u;
    static constexpr ::std::uintptr_t kRva_CreateLocalEditTeam = 0xF671710u;
    static constexpr ::std::uintptr_t kRva_CreateSnapShot = 0xF671AC0u;
    static constexpr ::std::uintptr_t kRva_CreateTempSnapshot = 0xF671B20u;
    static constexpr ::std::uintptr_t kRva_DeleteSnapShot = 0xF671F50u;
    static constexpr ::std::uintptr_t kRva_SetSnapShot = 0xF671FA0u;
    static constexpr ::std::uintptr_t kRva_UpdateMembersInSnapshot = 0xF671FF0u;
    static constexpr ::std::uintptr_t kRva_GetSnapShotOrSelf = 0xF672D00u;
    static constexpr ::std::uintptr_t kRva_GetAllMemberAvatars = 0xF672D50u;
    static constexpr ::std::uintptr_t kRva_CanReplaceMemberAvatars = 0xF672FB0u;
    static constexpr ::std::uintptr_t kRva_SwitchTeamLeaderTo = 0xF673230u;
    static constexpr ::std::uintptr_t kRva_TryRemoveMemberById = 0xF673390u;
    static constexpr ::std::uintptr_t kRva_GetMemberData = 0xF673450u;
    static constexpr ::std::uintptr_t kRva_GetMemberDataByID = 0xF6734C0u;
    static constexpr ::std::uintptr_t kRva_GetMemberDataByRoleID = 0xF673580u;
    static constexpr ::std::uintptr_t kRva_GetMemberDataByIndex = 0xF673680u;
    static constexpr ::std::uintptr_t kRva_GetMemberCount = 0xF673720u;
    static constexpr ::std::uintptr_t kRva_GetSlotByAvatarID = 0xF673840u;
    static constexpr ::std::uintptr_t kRva_GetSlotByAvatarRealID = 0xF6738F0u;
    static constexpr ::std::uintptr_t kRva_GetIndexByAvatarID = 0xF6739A0u;
    static constexpr ::std::uintptr_t kRva_GetFirstEmptySlotIndex = 0xF673A50u;
    static constexpr ::std::uintptr_t kRva_CheckIsEmpty = 0xF673B50u;
    static constexpr ::std::uintptr_t kRva_ClearMembers = 0xF673CB0u;
    static constexpr ::std::uintptr_t kRva_GetLeaderDamageType = 0xF673D30u;
    static constexpr ::std::uintptr_t kRva_GetCombatPower = 0xF673E50u;
    static constexpr ::std::uintptr_t kRva_GetAssistMember = 0xF673F10u;
    static constexpr ::std::uintptr_t kRva_GetAssistMemberSlot = 0xF673F80u;
    static constexpr ::std::uintptr_t kRva_LocalRemoveAssistMember = 0xF674060u;
    static constexpr ::std::uintptr_t kRva_LocalRestoreReplacedMember = 0xF674600u;
    static constexpr ::std::uintptr_t kRva_CacheReplacedMember = 0xF674640u;
    static constexpr ::std::uintptr_t kRva_ClearReplacedMemberIfReJoin = 0xF674730u;
    static constexpr ::std::uintptr_t kRva_ClearReplacedMemberCache = 0xF674350u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatarIDs = 0xF6747F0u;
    static constexpr ::std::uintptr_t kRva_m_LocalSwitchLeaderWhenMemberLeave = 0xF6743A0u;
    static constexpr ::std::uintptr_t kRva_get_MemberDatas = 0xF671A80u;
    static constexpr ::std::uintptr_t kRva_set_MemberDatas = 0xF674A60u;
    static constexpr ::std::uintptr_t kRva_get_LineupType = 0xF674AB0u;
    static constexpr ::std::uintptr_t kRva_set_LineupType = 0xF674AC0u;
    static constexpr ::std::uintptr_t kRva_get_AdventureBuffDatas = 0xF674AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsMainlineTeam = 0xF674B10u;
    static constexpr ::std::uintptr_t kRva_set_IsMainlineTeam = 0xF674B20u;
    static constexpr ::std::uintptr_t kRva_get_MainLineIndex = 0xF674B30u;
    static constexpr ::std::uintptr_t kRva_set_MainLineIndex = 0xF674B40u;
    static constexpr ::std::uintptr_t kRva_get_DisplayMainLineIndex = 0xF674B50u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xF674BB0u;
    static constexpr ::std::uintptr_t kRva_set_StoryLineID = 0xF674BC0u;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xF674BD0u;
    static constexpr ::std::uintptr_t kRva_set_PlaneID = 0xF674BE0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF671DF0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF671EE0u;
    static constexpr ::std::uintptr_t kRva_get_LeaderSlotID = 0xF674BF0u;
    static constexpr ::std::uintptr_t kRva_get_TeamLeader = 0xF673DE0u;
    static constexpr ::std::uintptr_t kRva_get_IsVirtual = 0xF674A10u;
    static constexpr ::std::uintptr_t kRva_set_IsVirtual = 0xF671A30u;
    static constexpr ::std::uintptr_t kRva_get_IsLocalEditTeam = 0xF674C40u;
    static constexpr ::std::uintptr_t kRva_get_IsMainCharacterOnlyTeam = 0xF674C90u;
    static constexpr ::std::uintptr_t kRva_set_IsMainCharacterOnlyTeam = 0xF674CA0u;
    static constexpr ::std::uintptr_t kRva_get_IsFull = 0xF674CB0u;
    static constexpr ::std::uintptr_t kRva_get_IsFavourite = 0xF674E50u;
    static constexpr ::std::uintptr_t kRva_set_IsFavourite = 0xF674EA0u;
    static constexpr ::std::uintptr_t kRva_get_HasInitFromLineup = 0xF674EF0u;
    static constexpr ::std::uintptr_t kRva_set_HasInitFromLineup = 0xF674F00u;
    static constexpr ::std::uintptr_t kRva_get_MemberListDirty = 0xF674F10u;
    static constexpr ::std::uintptr_t kRva_set_MemberListDirty = 0xF674F20u;
    static constexpr ::std::uintptr_t kRva_get_ReplacedMemberCache = 0xF674F30u;
    static constexpr ::std::uintptr_t kRva_set_ReplacedMemberCache = 0xF674F40u;
    static constexpr ::std::uintptr_t kRva_get_LockedAvatarIDs = 0xF674F50u;
    static constexpr ::std::uintptr_t kRva_set_LockedAvatarIDs = 0xF674F60u;
    static constexpr ::std::uintptr_t kRva_get_AvailableTrialAvatarIDs = 0xF674F70u;
    static constexpr ::std::uintptr_t kRva_set_AvailableTrialAvatarIDs = 0xF674F80u;
    static constexpr ::std::uintptr_t kRva_get_TeamLimitIDs = 0xF674F90u;
    static constexpr ::std::uintptr_t kRva_set_TeamLimitIDs = 0xF674FA0u;
    static constexpr ::std::uintptr_t kRva_get_IsCanEditTeamName = 0xF674FB0u;
    static constexpr ::std::uintptr_t kRva_set_IsCanEditTeamName = 0xF674FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamData_TypeDefinitionIndex = 71265u;
#pragma pack(push, 1)
class TeamData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_LockedAvatarIDs_k_u_BackingField; // 0x10
    ::System::String* m_Name; // 0x18
    ::RPG::Client::MemberData* m_ReplacedMemberCache_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_TeamLimitIDs_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::AdventureBuffData>* m_AdventureBuffDatas; // 0x30
    ::RPG::Client::TeamData* m_SnapShotData; // 0x38
    ::Il2CppList<::System::UInt32>* m_AvailableTrialAvatarIDs_k_u_BackingField; // 0x40
    ::Il2CppArray<::RPG::Client::MemberData*>* m_MemberDatas; // 0x48
    ::RPG::GameCore::FixPoint MP; // 0x50
    ::RPG::Client::TextID m_NameTextID; // 0x58
    ::System::UInt32 m_MainLineIndex_k_u_BackingField; // 0x68
    ::System::UInt32 m_PlaneID_k_u_BackingField; // 0x6C
    ::DMHILEFFPFL m_LineupType_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::GameCore::FixPoint MPMax; // 0x78
    ::System::UInt32 m_StoryLineID_k_u_BackingField; // 0x80
    ::System::Boolean m_MemberListDirty_k_u_BackingField; // 0x84
    ::System::Boolean m_IsCanEditTeamName_k_u_BackingField; // 0x85
    ::System::Boolean m_IsMainCharacterOnlyTeam_k_u_BackingField; // 0x86
    ::System::Boolean m_HasInitFromLineup_k_u_BackingField; // 0x87
    ::System::Int32 _leaderSlotIdId; // 0x88
    ::System::Boolean m_IsLocalEditTeam; // 0x8C
    ::System::Boolean m_IsVirtual; // 0x8D
    ::System::Boolean m_IsFavourite; // 0x8E
    ::System::Boolean m_IsMainlineTeam_k_u_BackingField; // 0x8F
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TeamData** StaticGet_EmptyTeamData() noexcept {
        return reinterpret_cast<::RPG::Client::TeamData**>(::Il2CppClass::GetStaticFieldFromIndex(TeamData_TypeDefinitionIndex, 0x231E0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MAX_MEMBER_COUNT() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(TeamData_TypeDefinitionIndex, 0x8080u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6712D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF674FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TeamData* (*)(::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF671260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TeamData* Create(::DMHILEFFPFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateMainlineTeam = ::RPG::Client::TeamData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateMainlineTeam { static constexpr ::std::uintptr_t rva = 0xF671570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMainlineTeam"; using Fn = Fn_CreateMainlineTeam; };
    static ::RPG::Client::TeamData* CreateMainlineTeam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CREATEMAINLINETEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CREATEMAINLINETEAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateReturnTrialAvatarTeam = ::RPG::Client::TeamData* (*)(const ::MethodInfo*);
    struct Hook_CreateReturnTrialAvatarTeam { static constexpr ::std::uintptr_t rva = 0xF6715F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateReturnTrialAvatarTeam"; using Fn = Fn_CreateReturnTrialAvatarTeam; };
    static ::RPG::Client::TeamData* CreateReturnTrialAvatarTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CREATERETURNTRIALAVATARTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CREATERETURNTRIALAVATARTEAM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateStoryLineTeam = ::RPG::Client::TeamData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateStoryLineTeam { static constexpr ::std::uintptr_t rva = 0xF6716A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStoryLineTeam"; using Fn = Fn_CreateStoryLineTeam; };
    static ::RPG::Client::TeamData* CreateStoryLineTeam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CREATESTORYLINETEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CREATESTORYLINETEAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateLocalEditTeam = ::RPG::Client::TeamData* (*)(::Il2CppList<::System::UInt32>*, ::System::Boolean, ::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_CreateLocalEditTeam { static constexpr ::std::uintptr_t rva = 0xF671710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocalEditTeam"; using Fn = Fn_CreateLocalEditTeam; };
    static ::RPG::Client::TeamData* CreateLocalEditTeam(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, ::DMHILEFFPFL a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CREATELOCALEDITTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(::Il2CppList<::System::UInt32>*, ::System::Boolean, ::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CREATELOCALEDITTEAM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateSnapShot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateSnapShot { static constexpr ::std::uintptr_t rva = 0xF671AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSnapShot"; using Fn = Fn_CreateSnapShot; };
    ::System::Void CreateSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CREATESNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CREATESNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTempSnapshot = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTempSnapshot { static constexpr ::std::uintptr_t rva = 0xF671B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTempSnapshot"; using Fn = Fn_CreateTempSnapshot; };
    ::RPG::Client::TeamData* CreateTempSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CREATETEMPSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CREATETEMPSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteSnapShot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteSnapShot { static constexpr ::std::uintptr_t rva = 0xF671F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteSnapShot"; using Fn = Fn_DeleteSnapShot; };
    ::System::Void DeleteSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_DELETESNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_DELETESNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSnapShot = ::System::Void (*)(void*, ::RPG::Client::TeamData*, const ::MethodInfo*);
    struct Hook_SetSnapShot { static constexpr ::std::uintptr_t rva = 0xF671FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSnapShot"; using Fn = Fn_SetSnapShot; };
    ::System::Void SetSnapShot(::RPG::Client::TeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SETSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SETSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMembersInSnapshot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMembersInSnapshot { static constexpr ::std::uintptr_t rva = 0xF671FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMembersInSnapshot"; using Fn = Fn_UpdateMembersInSnapshot; };
    ::System::Void UpdateMembersInSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_UPDATEMEMBERSINSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_UPDATEMEMBERSINSNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSnapShotOrSelf = ::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSnapShotOrSelf { static constexpr ::std::uintptr_t rva = 0xF672D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSnapShotOrSelf"; using Fn = Fn_GetSnapShotOrSelf; };
    ::RPG::Client::TeamData* GetSnapShotOrSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETSNAPSHOTORSELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETSNAPSHOTORSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllMemberAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllMemberAvatars { static constexpr ::std::uintptr_t rva = 0xF672D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMemberAvatars"; using Fn = Fn_GetAllMemberAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAllMemberAvatars(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETALLMEMBERAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETALLMEMBERAVATARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanReplaceMemberAvatars = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_CanReplaceMemberAvatars { static constexpr ::std::uintptr_t rva = 0xF672FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanReplaceMemberAvatars"; using Fn = Fn_CanReplaceMemberAvatars; };
    ::System::Boolean CanReplaceMemberAvatars(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CANREPLACEMEMBERAVATARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CANREPLACEMEMBERAVATARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchTeamLeaderTo = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SwitchTeamLeaderTo { static constexpr ::std::uintptr_t rva = 0xF673230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchTeamLeaderTo"; using Fn = Fn_SwitchTeamLeaderTo; };
    ::System::Void SwitchTeamLeaderTo(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SWITCHTEAMLEADERTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SWITCHTEAMLEADERTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryRemoveMemberById = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryRemoveMemberById { static constexpr ::std::uintptr_t rva = 0xF673390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveMemberById"; using Fn = Fn_TryRemoveMemberById; };
    ::System::Void TryRemoveMemberById(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_TRYREMOVEMEMBERBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_TRYREMOVEMEMBERBYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberData = ::RPG::Client::MemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberData { static constexpr ::std::uintptr_t rva = 0xF673450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberData"; using Fn = Fn_GetMemberData; };
    ::RPG::Client::MemberData* GetMemberData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETMEMBERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberDataByID = ::RPG::Client::MemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberDataByID { static constexpr ::std::uintptr_t rva = 0xF6734C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberDataByID"; using Fn = Fn_GetMemberDataByID; };
    ::RPG::Client::MemberData* GetMemberDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETMEMBERDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETMEMBERDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberDataByRoleID = ::RPG::Client::MemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberDataByRoleID { static constexpr ::std::uintptr_t rva = 0xF673580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberDataByRoleID"; using Fn = Fn_GetMemberDataByRoleID; };
    ::RPG::Client::MemberData* GetMemberDataByRoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETMEMBERDATABYROLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETMEMBERDATABYROLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberDataByIndex = ::RPG::Client::MemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberDataByIndex { static constexpr ::std::uintptr_t rva = 0xF673680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberDataByIndex"; using Fn = Fn_GetMemberDataByIndex; };
    ::RPG::Client::MemberData* GetMemberDataByIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETMEMBERDATABYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETMEMBERDATABYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemberCount { static constexpr ::std::uintptr_t rva = 0xF673720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberCount"; using Fn = Fn_GetMemberCount; };
    ::System::Int32 GetMemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETMEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETMEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSlotByAvatarID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotByAvatarID { static constexpr ::std::uintptr_t rva = 0xF673840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotByAvatarID"; using Fn = Fn_GetSlotByAvatarID; };
    ::System::Int32 GetSlotByAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETSLOTBYAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETSLOTBYAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlotByAvatarRealID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotByAvatarRealID { static constexpr ::std::uintptr_t rva = 0xF6738F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotByAvatarRealID"; using Fn = Fn_GetSlotByAvatarRealID; };
    ::System::Int32 GetSlotByAvatarRealID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETSLOTBYAVATARREALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETSLOTBYAVATARREALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexByAvatarID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIndexByAvatarID { static constexpr ::std::uintptr_t rva = 0xF6739A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexByAvatarID"; using Fn = Fn_GetIndexByAvatarID; };
    ::System::Int32 GetIndexByAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETINDEXBYAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETINDEXBYAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstEmptySlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstEmptySlotIndex { static constexpr ::std::uintptr_t rva = 0xF673A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstEmptySlotIndex"; using Fn = Fn_GetFirstEmptySlotIndex; };
    ::System::Int32 GetFirstEmptySlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETFIRSTEMPTYSLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETFIRSTEMPTYSLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsEmpty { static constexpr ::std::uintptr_t rva = 0xF673B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsEmpty"; using Fn = Fn_CheckIsEmpty; };
    ::System::Boolean CheckIsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CHECKISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CHECKISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearMembers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMembers { static constexpr ::std::uintptr_t rva = 0xF673CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMembers"; using Fn = Fn_ClearMembers; };
    ::System::Void ClearMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CLEARMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CLEARMEMBERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLeaderDamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_GetLeaderDamageType { static constexpr ::std::uintptr_t rva = 0xF673D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeaderDamageType"; using Fn = Fn_GetLeaderDamageType; };
    ::RPG::GameCore::AttackDamageType GetLeaderDamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETLEADERDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETLEADERDAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCombatPower = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCombatPower { static constexpr ::std::uintptr_t rva = 0xF673E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCombatPower"; using Fn = Fn_GetCombatPower; };
    ::System::Single GetCombatPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETCOMBATPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETCOMBATPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAssistMember = ::RPG::Client::MemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssistMember { static constexpr ::std::uintptr_t rva = 0xF673F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistMember"; using Fn = Fn_GetAssistMember; };
    ::RPG::Client::MemberData* GetAssistMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETASSISTMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETASSISTMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAssistMemberSlot = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssistMemberSlot { static constexpr ::std::uintptr_t rva = 0xF673F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistMemberSlot"; using Fn = Fn_GetAssistMemberSlot; };
    ::System::Int32 GetAssistMemberSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETASSISTMEMBERSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETASSISTMEMBERSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LocalRemoveAssistMember = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LocalRemoveAssistMember { static constexpr ::std::uintptr_t rva = 0xF674060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalRemoveAssistMember"; using Fn = Fn_LocalRemoveAssistMember; };
    ::System::Void LocalRemoveAssistMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_LOCALREMOVEASSISTMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_LOCALREMOVEASSISTMEMBER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LocalRestoreReplacedMember = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LocalRestoreReplacedMember { static constexpr ::std::uintptr_t rva = 0xF674600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalRestoreReplacedMember"; using Fn = Fn_LocalRestoreReplacedMember; };
    ::System::Void LocalRestoreReplacedMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_LOCALRESTOREREPLACEDMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_LOCALRESTOREREPLACEDMEMBER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheReplacedMember = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CacheReplacedMember { static constexpr ::std::uintptr_t rva = 0xF674640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheReplacedMember"; using Fn = Fn_CacheReplacedMember; };
    ::System::Void CacheReplacedMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CACHEREPLACEDMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CACHEREPLACEDMEMBER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearReplacedMemberIfReJoin = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_ClearReplacedMemberIfReJoin { static constexpr ::std::uintptr_t rva = 0xF674730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearReplacedMemberIfReJoin"; using Fn = Fn_ClearReplacedMemberIfReJoin; };
    ::System::Void ClearReplacedMemberIfReJoin(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CLEARREPLACEDMEMBERIFREJOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CLEARREPLACEDMEMBERIFREJOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearReplacedMemberCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearReplacedMemberCache { static constexpr ::std::uintptr_t rva = 0xF674350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearReplacedMemberCache"; using Fn = Fn_ClearReplacedMemberCache; };
    ::System::Void ClearReplacedMemberCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_CLEARREPLACEDMEMBERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_CLEARREPLACEDMEMBERCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrialAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF6747F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatarIDs"; using Fn = Fn_GetTrialAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetTrialAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GETTRIALAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GETTRIALAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LocalSwitchLeaderWhenMemberLeave = ::System::Void (*)(void*, ::RPG::Client::MemberData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_LocalSwitchLeaderWhenMemberLeave { static constexpr ::std::uintptr_t rva = 0xF6743A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LocalSwitchLeaderWhenMemberLeave"; using Fn = Fn_m_LocalSwitchLeaderWhenMemberLeave; };
    ::System::Void m_LocalSwitchLeaderWhenMemberLeave(::RPG::Client::MemberData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_LOCALSWITCHLEADERWHENMEMBERLEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MemberData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_LOCALSWITCHLEADERWHENMEMBERLEAVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MemberDatas = ::Il2CppArray<::RPG::Client::MemberData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberDatas { static constexpr ::std::uintptr_t rva = 0xF671A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberDatas"; using Fn = Fn_get_MemberDatas; };
    ::Il2CppArray<::RPG::Client::MemberData*>* get_MemberDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_MEMBERDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::MemberData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_MEMBERDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MemberDatas = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MemberData*>*, const ::MethodInfo*);
    struct Hook_set_MemberDatas { static constexpr ::std::uintptr_t rva = 0xF674A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MemberDatas"; using Fn = Fn_set_MemberDatas; };
    ::System::Void set_MemberDatas(::Il2CppArray<::RPG::Client::MemberData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_MEMBERDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::MemberData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_MEMBERDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineupType = ::DMHILEFFPFL (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineupType { static constexpr ::std::uintptr_t rva = 0xF674AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineupType"; using Fn = Fn_get_LineupType; };
    ::DMHILEFFPFL get_LineupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_LINEUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DMHILEFFPFL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_LINEUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineupType = ::System::Void (*)(void*, ::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_set_LineupType { static constexpr ::std::uintptr_t rva = 0xF674AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineupType"; using Fn = Fn_set_LineupType; };
    ::System::Void set_LineupType(::DMHILEFFPFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_LINEUPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_LINEUPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdventureBuffDatas = ::Il2CppList<::RPG::Client::AdventureBuffData>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventureBuffDatas { static constexpr ::std::uintptr_t rva = 0xF674AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdventureBuffDatas"; using Fn = Fn_get_AdventureBuffDatas; };
    ::Il2CppList<::RPG::Client::AdventureBuffData>* get_AdventureBuffDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_ADVENTUREBUFFDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AdventureBuffData>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_ADVENTUREBUFFDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMainlineTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainlineTeam { static constexpr ::std::uintptr_t rva = 0xF674B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainlineTeam"; using Fn = Fn_get_IsMainlineTeam; };
    ::System::Boolean get_IsMainlineTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_ISMAINLINETEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_ISMAINLINETEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMainlineTeam = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMainlineTeam { static constexpr ::std::uintptr_t rva = 0xF674B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMainlineTeam"; using Fn = Fn_set_IsMainlineTeam; };
    ::System::Void set_IsMainlineTeam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_ISMAINLINETEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_ISMAINLINETEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainLineIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainLineIndex { static constexpr ::std::uintptr_t rva = 0xF674B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainLineIndex"; using Fn = Fn_get_MainLineIndex; };
    ::System::UInt32 get_MainLineIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_MAINLINEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_MAINLINEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainLineIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MainLineIndex { static constexpr ::std::uintptr_t rva = 0xF674B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainLineIndex"; using Fn = Fn_set_MainLineIndex; };
    ::System::Void set_MainLineIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_MAINLINEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_MAINLINEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayMainLineIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayMainLineIndex { static constexpr ::std::uintptr_t rva = 0xF674B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayMainLineIndex"; using Fn = Fn_get_DisplayMainLineIndex; };
    ::System::UInt32 get_DisplayMainLineIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_DISPLAYMAINLINEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_DISPLAYMAINLINEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xF674BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryLineID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StoryLineID { static constexpr ::std::uintptr_t rva = 0xF674BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryLineID"; using Fn = Fn_set_StoryLineID; };
    ::System::Void set_StoryLineID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_STORYLINEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_STORYLINEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xF674BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlaneID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlaneID { static constexpr ::std::uintptr_t rva = 0xF674BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaneID"; using Fn = Fn_set_PlaneID; };
    ::System::Void set_PlaneID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_PLANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_PLANEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF671DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF671EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeaderSlotID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaderSlotID { static constexpr ::std::uintptr_t rva = 0xF674BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaderSlotID"; using Fn = Fn_get_LeaderSlotID; };
    ::System::Int32 get_LeaderSlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_LEADERSLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_LEADERSLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamLeader = ::RPG::Client::MemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamLeader { static constexpr ::std::uintptr_t rva = 0xF673DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamLeader"; using Fn = Fn_get_TeamLeader; };
    ::RPG::Client::MemberData* get_TeamLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_TEAMLEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_TEAMLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVirtual = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVirtual { static constexpr ::std::uintptr_t rva = 0xF674A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVirtual"; using Fn = Fn_get_IsVirtual; };
    ::System::Boolean get_IsVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_ISVIRTUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_ISVIRTUAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVirtual = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVirtual { static constexpr ::std::uintptr_t rva = 0xF671A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVirtual"; using Fn = Fn_set_IsVirtual; };
    ::System::Void set_IsVirtual(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_ISVIRTUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_ISVIRTUAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLocalEditTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocalEditTeam { static constexpr ::std::uintptr_t rva = 0xF674C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocalEditTeam"; using Fn = Fn_get_IsLocalEditTeam; };
    ::System::Boolean get_IsLocalEditTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_ISLOCALEDITTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_ISLOCALEDITTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMainCharacterOnlyTeam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainCharacterOnlyTeam { static constexpr ::std::uintptr_t rva = 0xF674C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainCharacterOnlyTeam"; using Fn = Fn_get_IsMainCharacterOnlyTeam; };
    ::System::Boolean get_IsMainCharacterOnlyTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_ISMAINCHARACTERONLYTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_ISMAINCHARACTERONLYTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMainCharacterOnlyTeam = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMainCharacterOnlyTeam { static constexpr ::std::uintptr_t rva = 0xF674CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMainCharacterOnlyTeam"; using Fn = Fn_set_IsMainCharacterOnlyTeam; };
    ::System::Void set_IsMainCharacterOnlyTeam(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_ISMAINCHARACTERONLYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_ISMAINCHARACTERONLYTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFull { static constexpr ::std::uintptr_t rva = 0xF674CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFull"; using Fn = Fn_get_IsFull; };
    ::System::Boolean get_IsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_ISFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_ISFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFavourite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFavourite { static constexpr ::std::uintptr_t rva = 0xF674E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFavourite"; using Fn = Fn_get_IsFavourite; };
    ::System::Boolean get_IsFavourite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_ISFAVOURITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_ISFAVOURITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFavourite = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFavourite { static constexpr ::std::uintptr_t rva = 0xF674EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFavourite"; using Fn = Fn_set_IsFavourite; };
    ::System::Void set_IsFavourite(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_ISFAVOURITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_ISFAVOURITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasInitFromLineup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInitFromLineup { static constexpr ::std::uintptr_t rva = 0xF674EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInitFromLineup"; using Fn = Fn_get_HasInitFromLineup; };
    ::System::Boolean get_HasInitFromLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_HASINITFROMLINEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_HASINITFROMLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasInitFromLineup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasInitFromLineup { static constexpr ::std::uintptr_t rva = 0xF674F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasInitFromLineup"; using Fn = Fn_set_HasInitFromLineup; };
    ::System::Void set_HasInitFromLineup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_HASINITFROMLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_HASINITFROMLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MemberListDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberListDirty { static constexpr ::std::uintptr_t rva = 0xF674F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberListDirty"; using Fn = Fn_get_MemberListDirty; };
    ::System::Boolean get_MemberListDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_MEMBERLISTDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_MEMBERLISTDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MemberListDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MemberListDirty { static constexpr ::std::uintptr_t rva = 0xF674F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MemberListDirty"; using Fn = Fn_set_MemberListDirty; };
    ::System::Void set_MemberListDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_MEMBERLISTDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_MEMBERLISTDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplacedMemberCache = ::RPG::Client::MemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplacedMemberCache { static constexpr ::std::uintptr_t rva = 0xF674F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplacedMemberCache"; using Fn = Fn_get_ReplacedMemberCache; };
    ::RPG::Client::MemberData* get_ReplacedMemberCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_REPLACEDMEMBERCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_REPLACEDMEMBERCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplacedMemberCache = ::System::Void (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_set_ReplacedMemberCache { static constexpr ::std::uintptr_t rva = 0xF674F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplacedMemberCache"; using Fn = Fn_set_ReplacedMemberCache; };
    ::System::Void set_ReplacedMemberCache(::RPG::Client::MemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_REPLACEDMEMBERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_REPLACEDMEMBERCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockedAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF674F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedAvatarIDs"; using Fn = Fn_get_LockedAvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_LockedAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_LOCKEDAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_LOCKEDAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockedAvatarIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LockedAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF674F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockedAvatarIDs"; using Fn = Fn_set_LockedAvatarIDs; };
    ::System::Void set_LockedAvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_LOCKEDAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_LOCKEDAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableTrialAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableTrialAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF674F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableTrialAvatarIDs"; using Fn = Fn_get_AvailableTrialAvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_AvailableTrialAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_AVAILABLETRIALAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_AVAILABLETRIALAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableTrialAvatarIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AvailableTrialAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF674F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableTrialAvatarIDs"; using Fn = Fn_set_AvailableTrialAvatarIDs; };
    ::System::Void set_AvailableTrialAvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_AVAILABLETRIALAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_AVAILABLETRIALAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamLimitIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamLimitIDs { static constexpr ::std::uintptr_t rva = 0xF674F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamLimitIDs"; using Fn = Fn_get_TeamLimitIDs; };
    ::Il2CppList<::System::UInt32>* get_TeamLimitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_TEAMLIMITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_TEAMLIMITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamLimitIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TeamLimitIDs { static constexpr ::std::uintptr_t rva = 0xF674FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamLimitIDs"; using Fn = Fn_set_TeamLimitIDs; };
    ::System::Void set_TeamLimitIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_TEAMLIMITIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_TEAMLIMITIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCanEditTeamName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanEditTeamName { static constexpr ::std::uintptr_t rva = 0xF674FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanEditTeamName"; using Fn = Fn_get_IsCanEditTeamName; };
    ::System::Boolean get_IsCanEditTeamName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_GET_ISCANEDITTEAMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_GET_ISCANEDITTEAMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCanEditTeamName = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCanEditTeamName { static constexpr ::std::uintptr_t rva = 0xF674FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCanEditTeamName"; using Fn = Fn_set_IsCanEditTeamName; };
    ::System::Void set_IsCanEditTeamName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMDATA_SET_ISCANEDITTEAMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMDATA_SET_ISCANEDITTEAMNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamData) == 0x90, "TeamData size mismatch");
static_assert(offsetof(TeamData, m_LockedAvatarIDs_k_u_BackingField) == 0x10, "TeamData.m_LockedAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, m_Name) == 0x18, "TeamData.m_Name offset mismatch");
static_assert(offsetof(TeamData, m_ReplacedMemberCache_k_u_BackingField) == 0x20, "TeamData.m_ReplacedMemberCache_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, m_TeamLimitIDs_k_u_BackingField) == 0x28, "TeamData.m_TeamLimitIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, m_AdventureBuffDatas) == 0x30, "TeamData.m_AdventureBuffDatas offset mismatch");
static_assert(offsetof(TeamData, m_SnapShotData) == 0x38, "TeamData.m_SnapShotData offset mismatch");
static_assert(offsetof(TeamData, m_AvailableTrialAvatarIDs_k_u_BackingField) == 0x40, "TeamData.m_AvailableTrialAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, m_MemberDatas) == 0x48, "TeamData.m_MemberDatas offset mismatch");
static_assert(offsetof(TeamData, MP) == 0x50, "TeamData.MP offset mismatch");
static_assert(offsetof(TeamData, m_NameTextID) == 0x58, "TeamData.m_NameTextID offset mismatch");
static_assert(offsetof(TeamData, m_MainLineIndex_k_u_BackingField) == 0x68, "TeamData.m_MainLineIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, m_PlaneID_k_u_BackingField) == 0x6C, "TeamData.m_PlaneID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, m_LineupType_k_u_BackingField) == 0x70, "TeamData.m_LineupType_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, MPMax) == 0x78, "TeamData.MPMax offset mismatch");
static_assert(offsetof(TeamData, m_StoryLineID_k_u_BackingField) == 0x80, "TeamData.m_StoryLineID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, m_MemberListDirty_k_u_BackingField) == 0x84, "TeamData.m_MemberListDirty_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, m_IsCanEditTeamName_k_u_BackingField) == 0x85, "TeamData.m_IsCanEditTeamName_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, m_IsMainCharacterOnlyTeam_k_u_BackingField) == 0x86, "TeamData.m_IsMainCharacterOnlyTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, m_HasInitFromLineup_k_u_BackingField) == 0x87, "TeamData.m_HasInitFromLineup_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamData, _leaderSlotIdId) == 0x88, "TeamData._leaderSlotIdId offset mismatch");
static_assert(offsetof(TeamData, m_IsLocalEditTeam) == 0x8C, "TeamData.m_IsLocalEditTeam offset mismatch");
static_assert(offsetof(TeamData, m_IsVirtual) == 0x8D, "TeamData.m_IsVirtual offset mismatch");
static_assert(offsetof(TeamData, m_IsFavourite) == 0x8E, "TeamData.m_IsFavourite offset mismatch");
static_assert(offsetof(TeamData, m_IsMainlineTeam_k_u_BackingField) == 0x8F, "TeamData.m_IsMainlineTeam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

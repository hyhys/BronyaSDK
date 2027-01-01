#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LobbyState.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define RPG_CLIENT_BASELOBBY_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F0350)
#define RPG_CLIENT_BASELOBBY_INIT_OFFSET UNITYSDK_OFFSET(0xD9EB0D0)
#define RPG_CLIENT_BASELOBBY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9EB7C0)
#define RPG_CLIENT_BASELOBBY_CHANGESTATE_OFFSET UNITYSDK_OFFSET(0xD9EB9A0)
#define RPG_CLIENT_BASELOBBY_GETMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xD9EBAB0)
#define RPG_CLIENT_BASELOBBY_ISALLMEMBERREADY_OFFSET UNITYSDK_OFFSET(0xD9EBB50)
#define RPG_CLIENT_BASELOBBY_GETCURMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xD9EBC00)
#define RPG_CLIENT_BASELOBBY_GETINVITETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD9EBCB0)
#define RPG_CLIENT_BASELOBBY_ISANYPLAYERINFIGHTING_OFFSET UNITYSDK_OFFSET(0xD9EBD40)
#define RPG_CLIENT_BASELOBBY_KICKOUT_OFFSET UNITYSDK_OFFSET(0xD9EBDE0)
#define RPG_CLIENT_BASELOBBY_KICKOUTPROMISE_OFFSET UNITYSDK_OFFSET(0xD9EC0F0)
#define RPG_CLIENT_BASELOBBY_INVITE_OFFSET UNITYSDK_OFFSET(0xD9EC550)
#define RPG_CLIENT_BASELOBBY_INVITEPROMISE_OFFSET UNITYSDK_OFFSET(0xD9EC5A0)
#define RPG_CLIENT_BASELOBBY_DOINVITEPROMISE_OFFSET UNITYSDK_OFFSET(0xD9EC6B0)
#define RPG_CLIENT_BASELOBBY_MODIFYSELFINFO_OFFSET UNITYSDK_OFFSET(0xD9ECA10)
#define RPG_CLIENT_BASELOBBY_MODIFYSELFINFOPROMISE_OFFSET UNITYSDK_OFFSET(0xD9ECCB0)
#define RPG_CLIENT_BASELOBBY_STARTMATCH_OFFSET UNITYSDK_OFFSET(0xD9ED010)
#define RPG_CLIENT_BASELOBBY_STARTMATCHPROMISE_OFFSET UNITYSDK_OFFSET(0xD9ED2B0)
#define RPG_CLIENT_BASELOBBY_STARTGAME_OFFSET UNITYSDK_OFFSET(0xD9ED6B0)
#define RPG_CLIENT_BASELOBBY_CANCELMATCH_OFFSET UNITYSDK_OFFSET(0xD9ED930)
#define RPG_CLIENT_BASELOBBY_CANCELMATCHPROMISE_OFFSET UNITYSDK_OFFSET(0xD9EDBB0)
#define RPG_CLIENT_BASELOBBY_QUIT_OFFSET UNITYSDK_OFFSET(0xD9EDF90)
#define RPG_CLIENT_BASELOBBY_QUITPROMISE_OFFSET UNITYSDK_OFFSET(0xD9EE1D0)
#define RPG_CLIENT_BASELOBBY_SYNCMATCHRESULT_OFFSET UNITYSDK_OFFSET(0xD9EE530)
#define RPG_CLIENT_BASELOBBY_SYNCFIGHTGAMESTATE_OFFSET UNITYSDK_OFFSET(0xD9EEDC0)
#define RPG_CLIENT_BASELOBBY_SYNCLOBBYINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD9EEED0)
#define RPG_CLIENT_BASELOBBY_ONINIT_OFFSET UNITYSDK_OFFSET(0xD9EF240)
#define RPG_CLIENT_BASELOBBY_ONROOMINIT_OFFSET UNITYSDK_OFFSET(0xD9EF290)
#define RPG_CLIENT_BASELOBBY_ONPOSTINIT_OFFSET UNITYSDK_OFFSET(0xD9EF2E0)
#define RPG_CLIENT_BASELOBBY_ONMEMBERCHANGE_OFFSET UNITYSDK_OFFSET(0xD9EF320)
#define RPG_CLIENT_BASELOBBY_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xD9EF360)
#define RPG_CLIENT_BASELOBBY_CREATEPLAYUNITEXTINFO_OFFSET UNITYSDK_OFFSET(0xD9EF3A0)
#define RPG_CLIENT_BASELOBBY_CREATEPSSESSION_OFFSET UNITYSDK_OFFSET(0xD9EF3F0)
#define RPG_CLIENT_BASELOBBY_SYNCMATCHRESULTMEMBERS_OFFSET UNITYSDK_OFFSET(0xD9EE660)
#define RPG_CLIENT_BASELOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET UNITYSDK_OFFSET(0xD9EF890)
#define RPG_CLIENT_BASELOBBY_SYNCMEMBERS_OFFSET UNITYSDK_OFFSET(0xD9EB3C0)
#define RPG_CLIENT_BASELOBBY_SYNCMEMBERINFO_OFFSET UNITYSDK_OFFSET(0xD9EF650)
#define RPG_CLIENT_BASELOBBY_REMOVEINVALIDMEMBERS_OFFSET UNITYSDK_OFFSET(0xD9EF8D0)
#define RPG_CLIENT_BASELOBBY_CONTAINMEMBERINFO_OFFSET UNITYSDK_OFFSET(0xD9EFA50)
#define RPG_CLIENT_BASELOBBY_SYNCLOBBYSTATE_OFFSET UNITYSDK_OFFSET(0xD9EF1C0)
#define RPG_CLIENT_BASELOBBY_ONKICKOUTRSP_OFFSET UNITYSDK_OFFSET(0xD9EFD20)
#define RPG_CLIENT_BASELOBBY_ONINVITERSP_OFFSET UNITYSDK_OFFSET(0xD9EFE10)
#define RPG_CLIENT_BASELOBBY_ONTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD9F0030)
#define RPG_CLIENT_BASELOBBY_GET_ID_OFFSET UNITYSDK_OFFSET(0xD9F00D0)
#define RPG_CLIENT_BASELOBBY_SET_ID_OFFSET UNITYSDK_OFFSET(0xD9F00E0)
#define RPG_CLIENT_BASELOBBY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD9F00F0)
#define RPG_CLIENT_BASELOBBY_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD9F0100)
#define RPG_CLIENT_BASELOBBY_GET_SELFMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xD9EF140)
#define RPG_CLIENT_BASELOBBY_GET_ISSELFLEADER_OFFSET UNITYSDK_OFFSET(0xD9EC090)
#define RPG_CLIENT_BASELOBBY_GET_ISINFIGHTING_OFFSET UNITYSDK_OFFSET(0xD9F0110)
#define RPG_CLIENT_BASELOBBY_GET_MEMBERS_OFFSET UNITYSDK_OFFSET(0xD9F0170)
#define RPG_CLIENT_BASELOBBY_SET_MEMBERS_OFFSET UNITYSDK_OFFSET(0xD9F0180)
#define RPG_CLIENT_BASELOBBY_GET_MATCHRESULTMEMBERS_OFFSET UNITYSDK_OFFSET(0xD9F0190)
#define RPG_CLIENT_BASELOBBY_SET_MATCHRESULTMEMBERS_OFFSET UNITYSDK_OFFSET(0xD9F01A0)
#define RPG_CLIENT_BASELOBBY_GET_MATCHRESULTMULTIPLAYERINFOS_OFFSET UNITYSDK_OFFSET(0xD9F01B0)
#define RPG_CLIENT_BASELOBBY_SET_MATCHRESULTMULTIPLAYERINFOS_OFFSET UNITYSDK_OFFSET(0xD9F01C0)
#define RPG_CLIENT_BASELOBBY_GET_CURRENTSTATUS_OFFSET UNITYSDK_OFFSET(0xD9F01D0)
#define RPG_CLIENT_BASELOBBY_SET_CURRENTSTATUS_OFFSET UNITYSDK_OFFSET(0xD9F01E0)
#define RPG_CLIENT_BASELOBBY_GET_PREVIOUSSTATUS_OFFSET UNITYSDK_OFFSET(0xD9F01F0)
#define RPG_CLIENT_BASELOBBY_SET_PREVIOUSSTATUS_OFFSET UNITYSDK_OFFSET(0xD9F0200)
#define RPG_CLIENT_BASELOBBY_GET_MAXMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xD9EB380)
#define RPG_CLIENT_BASELOBBY_SET_MAXMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xD9F0210)
#define RPG_CLIENT_BASELOBBY_GET_ISLOBBYMAX_OFFSET UNITYSDK_OFFSET(0xD9F02B0)
#define RPG_CLIENT_BASELOBBY_GET_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0xD9F0330)
#define RPG_CLIENT_BASELOBBY_SET_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0xD9F0340)

namespace RPG::Client {
namespace offsets {
struct BaseLobby_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68892u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CreateSessionPromise = 0x10u;
    static constexpr ::std::size_t kField_m_UIDToInviteTimeStamp = 0x18u;
    static constexpr ::std::size_t kField_m_MatchResultMembers_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MatchResultMultiPlayerInfos_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GameParamList = 0x30u;
    static constexpr ::std::size_t kField_m_Members_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PreviousStatus_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsDestroyed_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_CreateSession = 0x45u;
    static constexpr ::std::size_t kField_m_CurrentStatus_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_MaxMemberCount = 0x50u;
    static constexpr ::std::size_t kField_m_ChatInviteID = 0x54u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F0350u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD9EB0D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9EB7C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ChangeState = 0xD9EB9A0u;
    static constexpr ::std::uintptr_t kRva_GetMemberData = 0xD9EBAB0u;
    static constexpr ::std::uintptr_t kRva_IsAllMemberReady = 0xD9EBB50u;
    static constexpr ::std::uintptr_t kRva_GetCurMemberCount = 0xD9EBC00u;
    static constexpr ::std::uintptr_t kRva_GetInviteTimeStamp = 0xD9EBCB0u;
    static constexpr ::std::uintptr_t kRva_IsAnyPlayerInFighting = 0xD9EBD40u;
    static constexpr ::std::uintptr_t kRva_KickOut = 0xD9EBDE0u;
    static constexpr ::std::uintptr_t kRva_KickOutPromise = 0xD9EC0F0u;
    static constexpr ::std::uintptr_t kRva_Invite = 0xD9EC550u;
    static constexpr ::std::uintptr_t kRva_InvitePromise = 0xD9EC5A0u;
    static constexpr ::std::uintptr_t kRva_m_DoInvitePromise = 0xD9EC6B0u;
    static constexpr ::std::uintptr_t kRva_ModifySelfInfo = 0xD9ECA10u;
    static constexpr ::std::uintptr_t kRva_ModifySelfInfoPromise = 0xD9ECCB0u;
    static constexpr ::std::uintptr_t kRva_StartMatch = 0xD9ED010u;
    static constexpr ::std::uintptr_t kRva_StartMatchPromise = 0xD9ED2B0u;
    static constexpr ::std::uintptr_t kRva_StartGame = 0xD9ED6B0u;
    static constexpr ::std::uintptr_t kRva_CancelMatch = 0xD9ED930u;
    static constexpr ::std::uintptr_t kRva_CancelMatchPromise = 0xD9EDBB0u;
    static constexpr ::std::uintptr_t kRva_Quit = 0xD9EDF90u;
    static constexpr ::std::uintptr_t kRva_QuitPromise = 0xD9EE1D0u;
    static constexpr ::std::uintptr_t kRva_SyncMatchResult = 0xD9EE530u;
    static constexpr ::std::uintptr_t kRva_SyncFightGameState = 0xD9EEDC0u;
    static constexpr ::std::uintptr_t kRva_SyncLobbyInfoScNotify = 0xD9EEED0u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xD9EF240u;
    static constexpr int kSlot_m_OnInit = 5;
    static constexpr ::std::uintptr_t kRva_m_OnRoomInit = 0xD9EF290u;
    static constexpr int kSlot_m_OnRoomInit = 6;
    static constexpr ::std::uintptr_t kRva_m_OnPostInit = 0xD9EF2E0u;
    static constexpr int kSlot_m_OnPostInit = 7;
    static constexpr ::std::uintptr_t kRva_m_OnMemberChange = 0xD9EF320u;
    static constexpr int kSlot_m_OnMemberChange = 8;
    static constexpr ::std::uintptr_t kRva_m_OnStateChanged = 0xD9EF360u;
    static constexpr int kSlot_m_OnStateChanged = 9;
    static constexpr ::std::uintptr_t kRva_m_CreatePlayUnitExtInfo = 0xD9EF3A0u;
    static constexpr ::std::uintptr_t kRva_m_CreatePSSession = 0xD9EF3F0u;
    static constexpr ::std::uintptr_t kRva_m_SyncMatchResultMembers = 0xD9EE660u;
    static constexpr ::std::uintptr_t kRva_m_OnMatchResultMembersChange = 0xD9EF890u;
    static constexpr int kSlot_m_OnMatchResultMembersChange = 10;
    static constexpr ::std::uintptr_t kRva_m_SyncMembers = 0xD9EB3C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncMemberInfo = 0xD9EF650u;
    static constexpr ::std::uintptr_t kRva_m_RemoveInvalidMembers = 0xD9EF8D0u;
    static constexpr ::std::uintptr_t kRva_m_ContainMemberInfo = 0xD9EFA50u;
    static constexpr ::std::uintptr_t kRva_m_SyncLobbyState = 0xD9EF1C0u;
    static constexpr ::std::uintptr_t kRva_m_OnKickOutRsp = 0xD9EFD20u;
    static constexpr ::std::uintptr_t kRva_m_OnInviteRsp = 0xD9EFE10u;
    static constexpr ::std::uintptr_t kRva_m_OnTimeOut = 0xD9F0030u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD9F00D0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD9F00E0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD9F00F0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xD9F0100u;
    static constexpr ::std::uintptr_t kRva_get_SelfMemberData = 0xD9EF140u;
    static constexpr ::std::uintptr_t kRva_get_IsSelfLeader = 0xD9EC090u;
    static constexpr ::std::uintptr_t kRva_get_IsInFighting = 0xD9F0110u;
    static constexpr ::std::uintptr_t kRva_get_Members = 0xD9F0170u;
    static constexpr ::std::uintptr_t kRva_set_Members = 0xD9F0180u;
    static constexpr ::std::uintptr_t kRva_get_MatchResultMembers = 0xD9F0190u;
    static constexpr ::std::uintptr_t kRva_set_MatchResultMembers = 0xD9F01A0u;
    static constexpr ::std::uintptr_t kRva_get_MatchResultMultiPlayerInfos = 0xD9F01B0u;
    static constexpr ::std::uintptr_t kRva_set_MatchResultMultiPlayerInfos = 0xD9F01C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStatus = 0xD9F01D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStatus = 0xD9F01E0u;
    static constexpr ::std::uintptr_t kRva_get_PreviousStatus = 0xD9F01F0u;
    static constexpr ::std::uintptr_t kRva_set_PreviousStatus = 0xD9F0200u;
    static constexpr ::std::uintptr_t kRva_get_MaxMemberCount = 0xD9EB380u;
    static constexpr ::std::uintptr_t kRva_set_MaxMemberCount = 0xD9F0210u;
    static constexpr ::std::uintptr_t kRva_get_IsLobbyMax = 0xD9F02B0u;
    static constexpr ::std::uintptr_t kRva_get_IsDestroyed = 0xD9F0330u;
    static constexpr ::std::uintptr_t kRva_set_IsDestroyed = 0xD9F0340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseLobby_TypeDefinitionIndex = 68892u;
#pragma pack(push, 1)
class BaseLobby : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::BaseLobby__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::BaseLobby__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::BaseLobby__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::BaseLobby__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::BaseLobby__u_u_c_u_DisplayClass9_0;
    ::RPG::Client::Promises::Promise* m_CreateSessionPromise; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_UIDToInviteTimeStamp; // 0x18
    ::Il2CppList<::RPG::Client::LobbyMemberData*>* m_MatchResultMembers_k_u_BackingField; // 0x20
    ::Il2CppList<::LMLNNHKJEIP*>* m_MatchResultMultiPlayerInfos_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_GameParamList; // 0x30
    ::Il2CppList<::RPG::Client::LobbyMemberData*>* m_Members_k_u_BackingField; // 0x38
    ::RPG::Client::LobbyState m_PreviousStatus_k_u_BackingField; // 0x40
    ::System::Boolean m_IsDestroyed_k_u_BackingField; // 0x44
    ::System::Boolean m_CreateSession; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::RPG::Client::LobbyState m_CurrentStatus_k_u_BackingField; // 0x48
    ::FJPMJPEKLJL m_Type_k_u_BackingField; // 0x4C
    ::System::Int32 m_MaxMemberCount; // 0x50
    ::System::UInt32 m_ChatInviteID; // 0x54
    ::System::UInt64 m_ID_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt64, ::FJPMJPEKLJL, ::Il2CppObject*, ::System::UInt32, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD9EB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt64 a1, ::FJPMJPEKLJL a2, ::Il2CppObject* a3, ::System::UInt32 a4, ::PJMGBLIFDFP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::FJPMJPEKLJL, ::Il2CppObject*, ::System::UInt32, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9EB7C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ChangeState = ::System::Void (*)(void*, ::RPG::Client::LobbyState, const ::MethodInfo*);
    struct Hook_ChangeState { static constexpr ::std::uintptr_t rva = 0xD9EB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeState"; using Fn = Fn_ChangeState; };
    ::System::Void ChangeState(::RPG::Client::LobbyState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_CHANGESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_CHANGESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberData = ::RPG::Client::LobbyMemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberData { static constexpr ::std::uintptr_t rva = 0xD9EBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberData"; using Fn = Fn_GetMemberData; };
    ::RPG::Client::LobbyMemberData* GetMemberData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GETMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GETMEMBERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllMemberReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllMemberReady { static constexpr ::std::uintptr_t rva = 0xD9EBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllMemberReady"; using Fn = Fn_IsAllMemberReady; };
    ::System::Boolean IsAllMemberReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ISALLMEMBERREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ISALLMEMBERREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurMemberCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurMemberCount { static constexpr ::std::uintptr_t rva = 0xD9EBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurMemberCount"; using Fn = Fn_GetCurMemberCount; };
    ::System::Int32 GetCurMemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GETCURMEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GETCURMEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInviteTimeStamp = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetInviteTimeStamp { static constexpr ::std::uintptr_t rva = 0xD9EBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInviteTimeStamp"; using Fn = Fn_GetInviteTimeStamp; };
    ::System::UInt32 GetInviteTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GETINVITETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GETINVITETIMESTAMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAnyPlayerInFighting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyPlayerInFighting { static constexpr ::std::uintptr_t rva = 0xD9EBD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyPlayerInFighting"; using Fn = Fn_IsAnyPlayerInFighting; };
    ::System::Boolean IsAnyPlayerInFighting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ISANYPLAYERINFIGHTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ISANYPLAYERINFIGHTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KickOut = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_KickOut { static constexpr ::std::uintptr_t rva = 0xD9EBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KickOut"; using Fn = Fn_KickOut; };
    ::System::Void KickOut(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_KICKOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_KICKOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KickOutPromise = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_KickOutPromise { static constexpr ::std::uintptr_t rva = 0xD9EC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KickOutPromise"; using Fn = Fn_KickOutPromise; };
    ::RPG::Client::Promises::IPromise* KickOutPromise(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_KICKOUTPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_KICKOUTPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Invite = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Invite { static constexpr ::std::uintptr_t rva = 0xD9EC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invite"; using Fn = Fn_Invite; };
    ::System::Void Invite(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_INVITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_INVITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvitePromise = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InvitePromise { static constexpr ::std::uintptr_t rva = 0xD9EC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvitePromise"; using Fn = Fn_InvitePromise; };
    ::RPG::Client::Promises::IPromise* InvitePromise(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_INVITEPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_INVITEPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoInvitePromise = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_DoInvitePromise { static constexpr ::std::uintptr_t rva = 0xD9EC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoInvitePromise"; using Fn = Fn_m_DoInvitePromise; };
    ::RPG::Client::Promises::IPromise* m_DoInvitePromise(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_DOINVITEPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_DOINVITEPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ModifySelfInfo = ::System::Void (*)(void*, ::CJHHGHKGAIL, ::FMHEHLIFNGJ*, const ::MethodInfo*);
    struct Hook_ModifySelfInfo { static constexpr ::std::uintptr_t rva = 0xD9ECA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifySelfInfo"; using Fn = Fn_ModifySelfInfo; };
    ::System::Void ModifySelfInfo(::CJHHGHKGAIL a1, ::FMHEHLIFNGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_MODIFYSELFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJHHGHKGAIL, ::FMHEHLIFNGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_MODIFYSELFINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ModifySelfInfoPromise = ::RPG::Client::Promises::Promise* (*)(void*, ::CJHHGHKGAIL, ::FMHEHLIFNGJ*, const ::MethodInfo*);
    struct Hook_ModifySelfInfoPromise { static constexpr ::std::uintptr_t rva = 0xD9ECCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifySelfInfoPromise"; using Fn = Fn_ModifySelfInfoPromise; };
    ::RPG::Client::Promises::Promise* ModifySelfInfoPromise(::CJHHGHKGAIL a1, ::FMHEHLIFNGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_MODIFYSELFINFOPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::CJHHGHKGAIL, ::FMHEHLIFNGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_MODIFYSELFINFOPROMISE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartMatch = ::System::Void (*)(void*, ::FMHEHLIFNGJ*, const ::MethodInfo*);
    struct Hook_StartMatch { static constexpr ::std::uintptr_t rva = 0xD9ED010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMatch"; using Fn = Fn_StartMatch; };
    ::System::Void StartMatch(::FMHEHLIFNGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_STARTMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMHEHLIFNGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_STARTMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartMatchPromise = ::RPG::Client::Promises::IPromise* (*)(void*, ::FMHEHLIFNGJ*, const ::MethodInfo*);
    struct Hook_StartMatchPromise { static constexpr ::std::uintptr_t rva = 0xD9ED2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMatchPromise"; using Fn = Fn_StartMatchPromise; };
    ::RPG::Client::Promises::IPromise* StartMatchPromise(::FMHEHLIFNGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_STARTMATCHPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::FMHEHLIFNGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_STARTMATCHPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartGame { static constexpr ::std::uintptr_t rva = 0xD9ED6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGame"; using Fn = Fn_StartGame; };
    ::System::Void StartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_STARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_STARTGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelMatch { static constexpr ::std::uintptr_t rva = 0xD9ED930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelMatch"; using Fn = Fn_CancelMatch; };
    ::System::Void CancelMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_CANCELMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_CANCELMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelMatchPromise = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_CancelMatchPromise { static constexpr ::std::uintptr_t rva = 0xD9EDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelMatchPromise"; using Fn = Fn_CancelMatchPromise; };
    ::RPG::Client::Promises::IPromise* CancelMatchPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_CANCELMATCHPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_CANCELMATCHPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Quit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Quit { static constexpr ::std::uintptr_t rva = 0xD9EDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Quit"; using Fn = Fn_Quit; };
    ::System::Void Quit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_QUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_QUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QuitPromise = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_QuitPromise { static constexpr ::std::uintptr_t rva = 0xD9EE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitPromise"; using Fn = Fn_QuitPromise; };
    ::RPG::Client::Promises::IPromise* QuitPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_QUITPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_QUITPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncMatchResult = ::System::Void (*)(void*, ::HMJOPNLILHK*, const ::MethodInfo*);
    struct Hook_SyncMatchResult { static constexpr ::std::uintptr_t rva = 0xD9EE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMatchResult"; using Fn = Fn_SyncMatchResult; };
    ::System::Void SyncMatchResult(::HMJOPNLILHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SYNCMATCHRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMJOPNLILHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SYNCMATCHRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFightGameState = ::System::Void (*)(void*, ::ABAIDFKODPJ*, const ::MethodInfo*);
    struct Hook_SyncFightGameState { static constexpr ::std::uintptr_t rva = 0xD9EEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFightGameState"; using Fn = Fn_SyncFightGameState; };
    ::System::Void SyncFightGameState(::ABAIDFKODPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SYNCFIGHTGAMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABAIDFKODPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SYNCFIGHTGAMESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLobbyInfoScNotify = ::System::Void (*)(void*, ::FPEGJJJKNAL*, const ::MethodInfo*);
    struct Hook_SyncLobbyInfoScNotify { static constexpr ::std::uintptr_t rva = 0xD9EEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLobbyInfoScNotify"; using Fn = Fn_SyncLobbyInfoScNotify; };
    ::System::Void SyncLobbyInfoScNotify(::FPEGJJJKNAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SYNCLOBBYINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPEGJJJKNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SYNCLOBBYINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xD9EF240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_OnRoomInit = ::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_m_OnRoomInit { static constexpr ::std::uintptr_t rva = 0xD9EF290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnRoomInit"; using Fn = Fn_m_OnRoomInit; };
    ::System::Void m_OnRoomInit(::PJMGBLIFDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ONROOMINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ONROOMINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnRoomInit(::PJMGBLIFDFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnPostInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPostInit { static constexpr ::std::uintptr_t rva = 0xD9EF2E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnPostInit"; using Fn = Fn_m_OnPostInit; };
    ::System::Void m_OnPostInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ONPOSTINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ONPOSTINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnPostInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnMemberChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMemberChange { static constexpr ::std::uintptr_t rva = 0xD9EF320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnMemberChange"; using Fn = Fn_m_OnMemberChange; };
    ::System::Void m_OnMemberChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ONMEMBERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ONMEMBERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMemberChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xD9EF360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnStateChanged"; using Fn = Fn_m_OnStateChanged; };
    ::System::Void m_OnStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ONSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStateChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_CreatePlayUnitExtInfo = ::FMHEHLIFNGJ* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreatePlayUnitExtInfo { static constexpr ::std::uintptr_t rva = 0xD9EF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePlayUnitExtInfo"; using Fn = Fn_m_CreatePlayUnitExtInfo; };
    ::FMHEHLIFNGJ* m_CreatePlayUnitExtInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_CREATEPLAYUNITEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMHEHLIFNGJ* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_CREATEPLAYUNITEXTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreatePSSession = ::System::Void (*)(void*, ::MiHoYo::SDK::MHYSDKC__Console__JoinRestriction, const ::MethodInfo*);
    struct Hook_m_CreatePSSession { static constexpr ::std::uintptr_t rva = 0xD9EF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePSSession"; using Fn = Fn_m_CreatePSSession; };
    ::System::Void m_CreatePSSession(::MiHoYo::SDK::MHYSDKC__Console__JoinRestriction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_CREATEPSSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MHYSDKC__Console__JoinRestriction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_CREATEPSSESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncMatchResultMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncMatchResultMembers { static constexpr ::std::uintptr_t rva = 0xD9EE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMatchResultMembers"; using Fn = Fn_m_SyncMatchResultMembers; };
    ::System::Void m_SyncMatchResultMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SYNCMATCHRESULTMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SYNCMATCHRESULTMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMatchResultMembersChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMatchResultMembersChange { static constexpr ::std::uintptr_t rva = 0xD9EF890u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnMatchResultMembersChange"; using Fn = Fn_m_OnMatchResultMembersChange; };
    ::System::Void m_OnMatchResultMembersChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMatchResultMembersChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SyncMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncMembers { static constexpr ::std::uintptr_t rva = 0xD9EB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMembers"; using Fn = Fn_m_SyncMembers; };
    ::System::Void m_SyncMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SYNCMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SYNCMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncMemberInfo = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LobbyMemberData*>*, ::LMLNNHKJEIP*, const ::MethodInfo*);
    struct Hook_m_SyncMemberInfo { static constexpr ::std::uintptr_t rva = 0xD9EF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMemberInfo"; using Fn = Fn_m_SyncMemberInfo; };
    ::System::Void m_SyncMemberInfo(::Il2CppList<::RPG::Client::LobbyMemberData*>* a1, ::LMLNNHKJEIP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SYNCMEMBERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LobbyMemberData*>*, ::LMLNNHKJEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SYNCMEMBERINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveInvalidMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RemoveInvalidMembers { static constexpr ::std::uintptr_t rva = 0xD9EF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveInvalidMembers"; using Fn = Fn_m_RemoveInvalidMembers; };
    ::System::Void m_RemoveInvalidMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_REMOVEINVALIDMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_REMOVEINVALIDMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ContainMemberInfo = ::System::Boolean (*)(void*, ::Il2CppObject*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_m_ContainMemberInfo { static constexpr ::std::uintptr_t rva = 0xD9EFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ContainMemberInfo"; using Fn = Fn_m_ContainMemberInfo; };
    ::System::Boolean m_ContainMemberInfo(::Il2CppObject* a1, ::RPG::Client::LobbyMemberData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_CONTAINMEMBERINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_CONTAINMEMBERINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncLobbyState = ::System::Void (*)(void*, ::JPJAJPOGCJJ, const ::MethodInfo*);
    struct Hook_m_SyncLobbyState { static constexpr ::std::uintptr_t rva = 0xD9EF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLobbyState"; using Fn = Fn_m_SyncLobbyState; };
    ::System::Void m_SyncLobbyState(::JPJAJPOGCJJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SYNCLOBBYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPJAJPOGCJJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SYNCLOBBYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnKickOutRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_m_OnKickOutRsp { static constexpr ::std::uintptr_t rva = 0xD9EFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnKickOutRsp"; using Fn = Fn_m_OnKickOutRsp; };
    ::System::Void m_OnKickOutRsp(::System::UInt16 a1, ::Il2CppObject* a2, ::RPG::Client::Promises::Promise* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ONKICKOUTRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ONKICKOUTRSP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnInviteRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, ::System::UInt32, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_m_OnInviteRsp { static constexpr ::std::uintptr_t rva = 0xD9EFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInviteRsp"; using Fn = Fn_m_OnInviteRsp; };
    ::System::Void m_OnInviteRsp(::System::UInt16 a1, ::Il2CppObject* a2, ::System::UInt32 a3, ::RPG::Client::Promises::Promise* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ONINVITERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, ::System::UInt32, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ONINVITERSP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_OnTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTimeOut { static constexpr ::std::uintptr_t rva = 0xD9F0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimeOut"; using Fn = Fn_m_OnTimeOut; };
    ::System::Void m_OnTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_ONTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_ONTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD9F00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt64 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD9F00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD9F00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::FJPMJPEKLJL get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xD9F0100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelfMemberData = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfMemberData { static constexpr ::std::uintptr_t rva = 0xD9EF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfMemberData"; using Fn = Fn_get_SelfMemberData; };
    ::RPG::Client::LobbyMemberData* get_SelfMemberData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_SELFMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_SELFMEMBERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelfLeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelfLeader { static constexpr ::std::uintptr_t rva = 0xD9EC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelfLeader"; using Fn = Fn_get_IsSelfLeader; };
    ::System::Boolean get_IsSelfLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_ISSELFLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_ISSELFLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInFighting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInFighting { static constexpr ::std::uintptr_t rva = 0xD9F0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFighting"; using Fn = Fn_get_IsInFighting; };
    ::System::Boolean get_IsInFighting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_ISINFIGHTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_ISINFIGHTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Members = ::Il2CppList<::RPG::Client::LobbyMemberData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Members { static constexpr ::std::uintptr_t rva = 0xD9F0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Members"; using Fn = Fn_get_Members; };
    ::Il2CppList<::RPG::Client::LobbyMemberData*>* get_Members(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_MEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LobbyMemberData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_MEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Members = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LobbyMemberData*>*, const ::MethodInfo*);
    struct Hook_set_Members { static constexpr ::std::uintptr_t rva = 0xD9F0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Members"; using Fn = Fn_set_Members; };
    ::System::Void set_Members(::Il2CppList<::RPG::Client::LobbyMemberData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SET_MEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LobbyMemberData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SET_MEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MatchResultMembers = ::Il2CppList<::RPG::Client::LobbyMemberData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchResultMembers { static constexpr ::std::uintptr_t rva = 0xD9F0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchResultMembers"; using Fn = Fn_get_MatchResultMembers; };
    ::Il2CppList<::RPG::Client::LobbyMemberData*>* get_MatchResultMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_MATCHRESULTMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LobbyMemberData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_MATCHRESULTMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchResultMembers = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LobbyMemberData*>*, const ::MethodInfo*);
    struct Hook_set_MatchResultMembers { static constexpr ::std::uintptr_t rva = 0xD9F01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchResultMembers"; using Fn = Fn_set_MatchResultMembers; };
    ::System::Void set_MatchResultMembers(::Il2CppList<::RPG::Client::LobbyMemberData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SET_MATCHRESULTMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LobbyMemberData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SET_MATCHRESULTMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MatchResultMultiPlayerInfos = ::Il2CppList<::LMLNNHKJEIP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchResultMultiPlayerInfos { static constexpr ::std::uintptr_t rva = 0xD9F01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchResultMultiPlayerInfos"; using Fn = Fn_get_MatchResultMultiPlayerInfos; };
    ::Il2CppList<::LMLNNHKJEIP*>* get_MatchResultMultiPlayerInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_MATCHRESULTMULTIPLAYERINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LMLNNHKJEIP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_MATCHRESULTMULTIPLAYERINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchResultMultiPlayerInfos = ::System::Void (*)(void*, ::Il2CppList<::LMLNNHKJEIP*>*, const ::MethodInfo*);
    struct Hook_set_MatchResultMultiPlayerInfos { static constexpr ::std::uintptr_t rva = 0xD9F01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchResultMultiPlayerInfos"; using Fn = Fn_set_MatchResultMultiPlayerInfos; };
    ::System::Void set_MatchResultMultiPlayerInfos(::Il2CppList<::LMLNNHKJEIP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SET_MATCHRESULTMULTIPLAYERINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LMLNNHKJEIP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SET_MATCHRESULTMULTIPLAYERINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStatus = ::RPG::Client::LobbyState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStatus { static constexpr ::std::uintptr_t rva = 0xD9F01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStatus"; using Fn = Fn_get_CurrentStatus; };
    ::RPG::Client::LobbyState get_CurrentStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_CURRENTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_CURRENTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStatus = ::System::Void (*)(void*, ::RPG::Client::LobbyState, const ::MethodInfo*);
    struct Hook_set_CurrentStatus { static constexpr ::std::uintptr_t rva = 0xD9F01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStatus"; using Fn = Fn_set_CurrentStatus; };
    ::System::Void set_CurrentStatus(::RPG::Client::LobbyState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SET_CURRENTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SET_CURRENTSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviousStatus = ::RPG::Client::LobbyState (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousStatus { static constexpr ::std::uintptr_t rva = 0xD9F01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousStatus"; using Fn = Fn_get_PreviousStatus; };
    ::RPG::Client::LobbyState get_PreviousStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_PREVIOUSSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_PREVIOUSSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviousStatus = ::System::Void (*)(void*, ::RPG::Client::LobbyState, const ::MethodInfo*);
    struct Hook_set_PreviousStatus { static constexpr ::std::uintptr_t rva = 0xD9F0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviousStatus"; using Fn = Fn_set_PreviousStatus; };
    ::System::Void set_PreviousStatus(::RPG::Client::LobbyState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SET_PREVIOUSSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SET_PREVIOUSSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxMemberCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxMemberCount { static constexpr ::std::uintptr_t rva = 0xD9EB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxMemberCount"; using Fn = Fn_get_MaxMemberCount; };
    ::System::Int32 get_MaxMemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_MAXMEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_MAXMEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxMemberCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxMemberCount { static constexpr ::std::uintptr_t rva = 0xD9F0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxMemberCount"; using Fn = Fn_set_MaxMemberCount; };
    ::System::Void set_MaxMemberCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SET_MAXMEMBERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SET_MAXMEMBERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLobbyMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLobbyMax { static constexpr ::std::uintptr_t rva = 0xD9F02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLobbyMax"; using Fn = Fn_get_IsLobbyMax; };
    ::System::Boolean get_IsLobbyMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_ISLOBBYMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_ISLOBBYMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDestroyed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDestroyed { static constexpr ::std::uintptr_t rva = 0xD9F0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDestroyed"; using Fn = Fn_get_IsDestroyed; };
    ::System::Boolean get_IsDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_GET_ISDESTROYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_GET_ISDESTROYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDestroyed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDestroyed { static constexpr ::std::uintptr_t rva = 0xD9F0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDestroyed"; using Fn = Fn_set_IsDestroyed; };
    ::System::Void set_IsDestroyed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_SET_ISDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_SET_ISDESTROYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseLobby) == 0x60, "BaseLobby size mismatch");
static_assert(offsetof(BaseLobby, m_CreateSessionPromise) == 0x10, "BaseLobby.m_CreateSessionPromise offset mismatch");
static_assert(offsetof(BaseLobby, m_UIDToInviteTimeStamp) == 0x18, "BaseLobby.m_UIDToInviteTimeStamp offset mismatch");
static_assert(offsetof(BaseLobby, m_MatchResultMembers_k_u_BackingField) == 0x20, "BaseLobby.m_MatchResultMembers_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseLobby, m_MatchResultMultiPlayerInfos_k_u_BackingField) == 0x28, "BaseLobby.m_MatchResultMultiPlayerInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseLobby, m_GameParamList) == 0x30, "BaseLobby.m_GameParamList offset mismatch");
static_assert(offsetof(BaseLobby, m_Members_k_u_BackingField) == 0x38, "BaseLobby.m_Members_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseLobby, m_PreviousStatus_k_u_BackingField) == 0x40, "BaseLobby.m_PreviousStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseLobby, m_IsDestroyed_k_u_BackingField) == 0x44, "BaseLobby.m_IsDestroyed_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseLobby, m_CreateSession) == 0x45, "BaseLobby.m_CreateSession offset mismatch");
static_assert(offsetof(BaseLobby, m_CurrentStatus_k_u_BackingField) == 0x48, "BaseLobby.m_CurrentStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseLobby, m_Type_k_u_BackingField) == 0x4C, "BaseLobby.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseLobby, m_MaxMemberCount) == 0x50, "BaseLobby.m_MaxMemberCount offset mismatch");
static_assert(offsetof(BaseLobby, m_ChatInviteID) == 0x54, "BaseLobby.m_ChatInviteID offset mismatch");
static_assert(offsetof(BaseLobby, m_ID_k_u_BackingField) == 0x58, "BaseLobby.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

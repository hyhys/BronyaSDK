#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseLobby.h"

#define RPG_CLIENT_CAKERACELOBBY_CTOR_OFFSET UNITYSDK_OFFSET(0xDBBC130)
#define RPG_CLIENT_CAKERACELOBBY_ONINIT_OFFSET UNITYSDK_OFFSET(0xDBBB410)
#define RPG_CLIENT_CAKERACELOBBY_ONROOMINIT_OFFSET UNITYSDK_OFFSET(0xDBBB470)
#define RPG_CLIENT_CAKERACELOBBY_ONMEMBERCHANGE_OFFSET UNITYSDK_OFFSET(0xDBBB620)
#define RPG_CLIENT_CAKERACELOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET UNITYSDK_OFFSET(0xDBBBC00)
#define RPG_CLIENT_CAKERACELOBBY_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xDBBBC50)
#define RPG_CLIENT_CAKERACELOBBY_STARTMATCH_OFFSET UNITYSDK_OFFSET(0xDBBBCA0)
#define RPG_CLIENT_CAKERACELOBBY_CHANGESELFSTATE_OFFSET UNITYSDK_OFFSET(0xDBBBD00)
#define RPG_CLIENT_CAKERACELOBBY_SYNCPARTICIPANTS_OFFSET UNITYSDK_OFFSET(0xDBBB670)
#define RPG_CLIENT_CAKERACELOBBY_SORTPARTICIPANTS_OFFSET UNITYSDK_OFFSET(0xDBBBE80)
#define RPG_CLIENT_CAKERACELOBBY_GETMEMBERSBYLOBBYSTATE_OFFSET UNITYSDK_OFFSET(0xDBBBD70)
#define RPG_CLIENT_CAKERACELOBBY_ISINMATCHEDSTATE_OFFSET UNITYSDK_OFFSET(0xDBBBF90)
#define RPG_CLIENT_CAKERACELOBBY_GET_LEADERPARTICIPANTDATA_OFFSET UNITYSDK_OFFSET(0xDBBBFE0)
#define RPG_CLIENT_CAKERACELOBBY_SET_LEADERPARTICIPANTDATA_OFFSET UNITYSDK_OFFSET(0xDBBBFF0)
#define RPG_CLIENT_CAKERACELOBBY_GET_SELFPARTICIPANTDATA_OFFSET UNITYSDK_OFFSET(0xDBBC000)
#define RPG_CLIENT_CAKERACELOBBY_SET_SELFPARTICIPANTDATA_OFFSET UNITYSDK_OFFSET(0xDBBC010)
#define RPG_CLIENT_CAKERACELOBBY_GET_PARTICIPANTS_OFFSET UNITYSDK_OFFSET(0xDBBBE20)
#define RPG_CLIENT_CAKERACELOBBY_GET_FIELDDATA_OFFSET UNITYSDK_OFFSET(0xDBBC020)
#define RPG_CLIENT_CAKERACELOBBY_SET_FIELDDATA_OFFSET UNITYSDK_OFFSET(0xDBBC030)
#define RPG_CLIENT_CAKERACELOBBY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xDBBC040)
#define RPG_CLIENT_CAKERACELOBBY_SORTPARTICIPANTS_B_8_0_OFFSET UNITYSDK_OFFSET(0xDBBC190)

namespace RPG::Client {
namespace offsets {
struct CakeRaceLobby_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65672u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FieldData_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_SelfParticipantData_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_LeaderParticipantData_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_Participants = 0x78u;
    static constexpr ::std::size_t kField_m_IsSorted = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBBC130u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xDBBB410u;
    static constexpr int kSlot_m_OnInit = 5;
    static constexpr ::std::uintptr_t kRva_m_OnRoomInit = 0xDBBB470u;
    static constexpr int kSlot_m_OnRoomInit = 6;
    static constexpr ::std::uintptr_t kRva_m_OnMemberChange = 0xDBBB620u;
    static constexpr int kSlot_m_OnMemberChange = 8;
    static constexpr ::std::uintptr_t kRva_m_OnMatchResultMembersChange = 0xDBBBC00u;
    static constexpr int kSlot_m_OnMatchResultMembersChange = 10;
    static constexpr ::std::uintptr_t kRva_m_OnStateChanged = 0xDBBBC50u;
    static constexpr int kSlot_m_OnStateChanged = 9;
    static constexpr ::std::uintptr_t kRva_StartMatch = 0xDBBBCA0u;
    static constexpr ::std::uintptr_t kRva_ChangeSelfState = 0xDBBBD00u;
    static constexpr ::std::uintptr_t kRva_m_SyncParticipants = 0xDBBB670u;
    static constexpr ::std::uintptr_t kRva_m_SortParticipants = 0xDBBBE80u;
    static constexpr ::std::uintptr_t kRva_m_GetMembersByLobbyState = 0xDBBBD70u;
    static constexpr ::std::uintptr_t kRva_m_IsInMatchedState = 0xDBBBF90u;
    static constexpr ::std::uintptr_t kRva_get_LeaderParticipantData = 0xDBBBFE0u;
    static constexpr ::std::uintptr_t kRva_set_LeaderParticipantData = 0xDBBBFF0u;
    static constexpr ::std::uintptr_t kRva_get_SelfParticipantData = 0xDBBC000u;
    static constexpr ::std::uintptr_t kRva_set_SelfParticipantData = 0xDBBC010u;
    static constexpr ::std::uintptr_t kRva_get_Participants = 0xDBBBE20u;
    static constexpr ::std::uintptr_t kRva_get_FieldData = 0xDBBC020u;
    static constexpr ::std::uintptr_t kRva_set_FieldData = 0xDBBC030u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xDBBC040u;
    static constexpr ::std::uintptr_t kRva_u_u_SortParticipants_b_u_8_0 = 0xDBBC190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceLobby_TypeDefinitionIndex = 65672u;
#pragma pack(push, 1)
class CakeRaceLobby : public ::RPG::Client::BaseLobby {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::CakeRaceLobby__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass7_1 = ::RPG::Client::CakeRaceLobby__u_u_c_u_DisplayClass7_1;
    ::RPG::Client::CakeRaceFieldData* m_FieldData_k_u_BackingField; // 0x60
    ::RPG::Client::CakeRaceParticipantData* m_SelfParticipantData_k_u_BackingField; // 0x68
    ::RPG::Client::CakeRaceParticipantData* m_LeaderParticipantData_k_u_BackingField; // 0x70
    ::Il2CppList<::RPG::Client::CakeRaceParticipantData*>* m_Participants; // 0x78
    ::System::Boolean m_IsSorted; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBBC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xDBBB410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_OnRoomInit = ::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_m_OnRoomInit { static constexpr ::std::uintptr_t rva = 0xDBBB470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnRoomInit"; using Fn = Fn_m_OnRoomInit; };
    ::System::Void m_OnRoomInit(::PJMGBLIFDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_ONROOMINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_ONROOMINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnRoomInit(::PJMGBLIFDFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnMemberChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMemberChange { static constexpr ::std::uintptr_t rva = 0xDBBB620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnMemberChange"; using Fn = Fn_m_OnMemberChange; };
    ::System::Void m_OnMemberChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_ONMEMBERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_ONMEMBERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMemberChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnMatchResultMembersChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMatchResultMembersChange { static constexpr ::std::uintptr_t rva = 0xDBBBC00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnMatchResultMembersChange"; using Fn = Fn_m_OnMatchResultMembersChange; };
    ::System::Void m_OnMatchResultMembersChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMatchResultMembersChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xDBBBC50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnStateChanged"; using Fn = Fn_m_OnStateChanged; };
    ::System::Void m_OnStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_ONSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStateChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_StartMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMatch { static constexpr ::std::uintptr_t rva = 0xDBBBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMatch"; using Fn = Fn_StartMatch; };
    ::System::Void StartMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_STARTMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_STARTMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeSelfState = ::System::Void (*)(void*, ::CJHHGHKGAIL, const ::MethodInfo*);
    struct Hook_ChangeSelfState { static constexpr ::std::uintptr_t rva = 0xDBBBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSelfState"; using Fn = Fn_ChangeSelfState; };
    ::System::Void ChangeSelfState(::CJHHGHKGAIL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_CHANGESELFSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJHHGHKGAIL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_CHANGESELFSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncParticipants = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncParticipants { static constexpr ::std::uintptr_t rva = 0xDBBB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncParticipants"; using Fn = Fn_m_SyncParticipants; };
    ::System::Void m_SyncParticipants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_SYNCPARTICIPANTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_SYNCPARTICIPANTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortParticipants = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortParticipants { static constexpr ::std::uintptr_t rva = 0xDBBBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortParticipants"; using Fn = Fn_m_SortParticipants; };
    ::System::Void m_SortParticipants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_SORTPARTICIPANTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_SORTPARTICIPANTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMembersByLobbyState = ::Il2CppList<::RPG::Client::LobbyMemberData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMembersByLobbyState { static constexpr ::std::uintptr_t rva = 0xDBBBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMembersByLobbyState"; using Fn = Fn_m_GetMembersByLobbyState; };
    ::Il2CppList<::RPG::Client::LobbyMemberData*>* m_GetMembersByLobbyState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_GETMEMBERSBYLOBBYSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LobbyMemberData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_GETMEMBERSBYLOBBYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInMatchedState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInMatchedState { static constexpr ::std::uintptr_t rva = 0xDBBBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInMatchedState"; using Fn = Fn_m_IsInMatchedState; };
    ::System::Boolean m_IsInMatchedState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_ISINMATCHEDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_ISINMATCHEDSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeaderParticipantData = ::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaderParticipantData { static constexpr ::std::uintptr_t rva = 0xDBBBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaderParticipantData"; using Fn = Fn_get_LeaderParticipantData; };
    ::RPG::Client::CakeRaceParticipantData* get_LeaderParticipantData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_GET_LEADERPARTICIPANTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_GET_LEADERPARTICIPANTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeaderParticipantData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*);
    struct Hook_set_LeaderParticipantData { static constexpr ::std::uintptr_t rva = 0xDBBBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeaderParticipantData"; using Fn = Fn_set_LeaderParticipantData; };
    ::System::Void set_LeaderParticipantData(::RPG::Client::CakeRaceParticipantData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_SET_LEADERPARTICIPANTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_SET_LEADERPARTICIPANTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelfParticipantData = ::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfParticipantData { static constexpr ::std::uintptr_t rva = 0xDBBC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfParticipantData"; using Fn = Fn_get_SelfParticipantData; };
    ::RPG::Client::CakeRaceParticipantData* get_SelfParticipantData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_GET_SELFPARTICIPANTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_GET_SELFPARTICIPANTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelfParticipantData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*);
    struct Hook_set_SelfParticipantData { static constexpr ::std::uintptr_t rva = 0xDBBC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelfParticipantData"; using Fn = Fn_set_SelfParticipantData; };
    ::System::Void set_SelfParticipantData(::RPG::Client::CakeRaceParticipantData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_SET_SELFPARTICIPANTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_SET_SELFPARTICIPANTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Participants = ::Il2CppList<::RPG::Client::CakeRaceParticipantData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Participants { static constexpr ::std::uintptr_t rva = 0xDBBBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Participants"; using Fn = Fn_get_Participants; };
    ::Il2CppList<::RPG::Client::CakeRaceParticipantData*>* get_Participants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_GET_PARTICIPANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceParticipantData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_GET_PARTICIPANTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldData = ::RPG::Client::CakeRaceFieldData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldData { static constexpr ::std::uintptr_t rva = 0xDBBC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldData"; using Fn = Fn_get_FieldData; };
    ::RPG::Client::CakeRaceFieldData* get_FieldData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_GET_FIELDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceFieldData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_GET_FIELDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FieldData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceFieldData*, const ::MethodInfo*);
    struct Hook_set_FieldData { static constexpr ::std::uintptr_t rva = 0xDBBC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FieldData"; using Fn = Fn_set_FieldData; };
    ::System::Void set_FieldData(::RPG::Client::CakeRaceFieldData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_SET_FIELDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceFieldData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_SET_FIELDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::CakeRaceLobby* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xDBBC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::CakeRaceLobby* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceLobby* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_u_u_SortParticipants_b_u_8_0 = ::System::Int32 (*)(void*, ::RPG::Client::CakeRaceParticipantData*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*);
    struct Hook_u_u_SortParticipants_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDBBC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortParticipants>b__8_0"; using Fn = Fn_u_u_SortParticipants_b_u_8_0; };
    ::System::Int32 u_u_SortParticipants_b_u_8_0(::RPG::Client::CakeRaceParticipantData* a1, ::RPG::Client::CakeRaceParticipantData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACELOBBY_SORTPARTICIPANTS_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::CakeRaceParticipantData*, ::RPG::Client::CakeRaceParticipantData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACELOBBY_SORTPARTICIPANTS_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceLobby) == 0x88, "CakeRaceLobby size mismatch");
static_assert(offsetof(CakeRaceLobby, m_FieldData_k_u_BackingField) == 0x60, "CakeRaceLobby.m_FieldData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceLobby, m_SelfParticipantData_k_u_BackingField) == 0x68, "CakeRaceLobby.m_SelfParticipantData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceLobby, m_LeaderParticipantData_k_u_BackingField) == 0x70, "CakeRaceLobby.m_LeaderParticipantData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceLobby, m_Participants) == 0x78, "CakeRaceLobby.m_Participants offset mismatch");
static_assert(offsetof(CakeRaceLobby, m_IsSorted) == 0x80, "CakeRaceLobby.m_IsSorted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

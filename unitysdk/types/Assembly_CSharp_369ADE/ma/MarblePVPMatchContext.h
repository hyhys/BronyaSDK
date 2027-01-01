#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LobbyState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarbleMatchContext.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarblePVPMode.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xD722F00)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATESTATUS_OFFSET UNITYSDK_OFFSET(0xD71C850)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_SETINITINFO_OFFSET UNITYSDK_OFFSET(0xD722F50)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_ONROOMINIT_OFFSET UNITYSDK_OFFSET(0xD7230C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_CREATEPVPMATCH_OFFSET UNITYSDK_OFFSET(0xD723110)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_STARTBATTLE_OFFSET UNITYSDK_OFFSET(0xD7233D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_CANCELSTARTBATTLE_OFFSET UNITYSDK_OFFSET(0xD723440)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_SETMODE_OFFSET UNITYSDK_OFFSET(0xD71C7A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_REQUESTSTARTGAME_OFFSET UNITYSDK_OFFSET(0xD723490)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATESELFPLAYER_OFFSET UNITYSDK_OFFSET(0xD7235B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATEOTHERPLAYER_OFFSET UNITYSDK_OFFSET(0xD723820)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATEMEMBERS_OFFSET UNITYSDK_OFFSET(0xD723B00)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_ISMATCHING_OFFSET UNITYSDK_OFFSET(0xD723D40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_ISMATCHED_OFFSET UNITYSDK_OFFSET(0xD723D90)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_CANSTART_OFFSET UNITYSDK_OFFSET(0xD723DE0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_PVPMGR_OFFSET UNITYSDK_OFFSET(0xD723E30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_MODE_OFFSET UNITYSDK_OFFSET(0xD723FC0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_SET_MODE_OFFSET UNITYSDK_OFFSET(0xD723FD0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVPMatchContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79588u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitInfo = 0x70u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_CurrentStatus = 0x7Cu;
    static constexpr ::std::size_t kField_m_PendingStartBattle = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD722F00u;
    static constexpr ::std::uintptr_t kRva_UpdateStatus = 0xD71C850u;
    static constexpr ::std::uintptr_t kRva_SetInitInfo = 0xD722F50u;
    static constexpr int kSlot_SetInitInfo = 8;
    static constexpr ::std::uintptr_t kRva_OnRoomInit = 0xD7230C0u;
    static constexpr int kSlot_OnRoomInit = 9;
    static constexpr ::std::uintptr_t kRva_CreatePVPMatch = 0xD723110u;
    static constexpr ::std::uintptr_t kRva_StartBattle = 0xD7233D0u;
    static constexpr int kSlot_StartBattle = 4;
    static constexpr ::std::uintptr_t kRva_CancelStartBattle = 0xD723440u;
    static constexpr ::std::uintptr_t kRva_SetMode = 0xD71C7A0u;
    static constexpr ::std::uintptr_t kRva_RequestStartGame = 0xD723490u;
    static constexpr ::std::uintptr_t kRva_UpdateSelfPlayer = 0xD7235B0u;
    static constexpr int kSlot_UpdateSelfPlayer = 10;
    static constexpr ::std::uintptr_t kRva_UpdateOtherPlayer = 0xD723820u;
    static constexpr int kSlot_UpdateOtherPlayer = 11;
    static constexpr ::std::uintptr_t kRva_m_UpdateMembers = 0xD723B00u;
    static constexpr int kSlot_m_UpdateMembers = 12;
    static constexpr ::std::uintptr_t kRva_get_IsMatching = 0xD723D40u;
    static constexpr ::std::uintptr_t kRva_get_IsMatched = 0xD723D90u;
    static constexpr int kSlot_get_IsMatched = 13;
    static constexpr ::std::uintptr_t kRva_get_CanStart = 0xD723DE0u;
    static constexpr ::std::uintptr_t kRva_get_PVPMgr = 0xD723E30u;
    static constexpr int kSlot_get_PVPMgr = 14;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xD723FC0u;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0xD723FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVPMatchContext_TypeDefinitionIndex = 79588u;
#pragma pack(push, 1)
class MarblePVPMatchContext : public ::RPG::Client::ActivityMarble::MarbleMatchContext {
public:
    ::GFHCKBHCNDF* m_InitInfo; // 0x70
    ::RPG::Client::ActivityMarble::MarblePVPMode m_Mode_k_u_BackingField; // 0x78
    ::RPG::Client::LobbyState m_CurrentStatus; // 0x7C
    ::System::Boolean m_PendingStartBattle; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD722F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityMarble::MarblePVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStatus = ::System::Void (*)(void*, ::RPG::Client::LobbyState, const ::MethodInfo*);
    struct Hook_UpdateStatus { static constexpr ::std::uintptr_t rva = 0xD71C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStatus"; using Fn = Fn_UpdateStatus; };
    ::System::Void UpdateStatus(::RPG::Client::LobbyState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInitInfo = ::System::Void (*)(void*, ::GFHCKBHCNDF*, const ::MethodInfo*);
    struct Hook_SetInitInfo { static constexpr ::std::uintptr_t rva = 0xD722F50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetInitInfo"; using Fn = Fn_SetInitInfo; };
    ::System::Void SetInitInfo(::GFHCKBHCNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_SETINITINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFHCKBHCNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_SETINITINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInitInfo(::GFHCKBHCNDF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnRoomInit = ::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_OnRoomInit { static constexpr ::std::uintptr_t rva = 0xD7230C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnRoomInit"; using Fn = Fn_OnRoomInit; };
    ::System::Void OnRoomInit(::PJMGBLIFDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_ONROOMINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_ONROOMINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRoomInit(::PJMGBLIFDFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CreatePVPMatch = ::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*);
    struct Hook_CreatePVPMatch { static constexpr ::std::uintptr_t rva = 0xD723110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVPMatch"; using Fn = Fn_CreatePVPMatch; };
    static ::RPG::Client::ActivityMarble::MarblePVPMatchContext* CreatePVPMatch(::RPG::Client::ActivityMarble::MarblePVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_CREATEPVPMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_CREATEPVPMATCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartBattle { static constexpr ::std::uintptr_t rva = 0xD7233D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartBattle"; using Fn = Fn_StartBattle; };
    ::System::Void StartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_STARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_STARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CancelStartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelStartBattle { static constexpr ::std::uintptr_t rva = 0xD723440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelStartBattle"; using Fn = Fn_CancelStartBattle; };
    ::System::Void CancelStartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_CANCELSTARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_CANCELSTARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMode = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*);
    struct Hook_SetMode { static constexpr ::std::uintptr_t rva = 0xD71C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMode"; using Fn = Fn_SetMode; };
    ::System::Void SetMode(::RPG::Client::ActivityMarble::MarblePVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_SETMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_SETMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestStartGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestStartGame { static constexpr ::std::uintptr_t rva = 0xD723490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestStartGame"; using Fn = Fn_RequestStartGame; };
    ::System::Void RequestStartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_REQUESTSTARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_REQUESTSTARTGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSelfPlayer = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_UpdateSelfPlayer { static constexpr ::std::uintptr_t rva = 0xD7235B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UpdateSelfPlayer"; using Fn = Fn_UpdateSelfPlayer; };
    ::System::Void UpdateSelfPlayer(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATESELFPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATESELFPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateSelfPlayer(::RPG::Client::LobbyMemberData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UpdateOtherPlayer = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_UpdateOtherPlayer { static constexpr ::std::uintptr_t rva = 0xD723820u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UpdateOtherPlayer"; using Fn = Fn_UpdateOtherPlayer; };
    ::System::Void UpdateOtherPlayer(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATEOTHERPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATEOTHERPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateOtherPlayer(::RPG::Client::LobbyMemberData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_UpdateMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateMembers { static constexpr ::std::uintptr_t rva = 0xD723B00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_UpdateMembers"; using Fn = Fn_m_UpdateMembers; };
    ::System::Void m_UpdateMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATEMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_UPDATEMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdateMembers(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_IsMatching = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMatching { static constexpr ::std::uintptr_t rva = 0xD723D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMatching"; using Fn = Fn_get_IsMatching; };
    ::System::Boolean get_IsMatching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_ISMATCHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_ISMATCHING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMatched = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMatched { static constexpr ::std::uintptr_t rva = 0xD723D90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsMatched"; using Fn = Fn_get_IsMatched; };
    ::System::Boolean get_IsMatched(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_ISMATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_ISMATCHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsMatched() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_CanStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanStart { static constexpr ::std::uintptr_t rva = 0xD723DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanStart"; using Fn = Fn_get_CanStart; };
    ::System::Boolean get_CanStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_CANSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_CANSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PVPMgr = ::RPG::Client::ActivityMarble::MarblePVPManagerBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PVPMgr { static constexpr ::std::uintptr_t rva = 0xD723E30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_PVPMgr"; using Fn = Fn_get_PVPMgr; };
    ::RPG::Client::ActivityMarble::MarblePVPManagerBase* get_PVPMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_PVPMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPManagerBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_PVPMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::MarblePVPManagerBase* CallVirtual_get_PVPMgr() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::MarblePVPManagerBase*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Mode = ::RPG::Client::ActivityMarble::MarblePVPMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xD723FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::ActivityMarble::MarblePVPMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0xD723FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::RPG::Client::ActivityMarble::MarblePVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPMATCHCONTEXT_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVPMatchContext) == 0x88, "MarblePVPMatchContext size mismatch");
static_assert(offsetof(MarblePVPMatchContext, m_InitInfo) == 0x70, "MarblePVPMatchContext.m_InitInfo offset mismatch");
static_assert(offsetof(MarblePVPMatchContext, m_Mode_k_u_BackingField) == 0x78, "MarblePVPMatchContext.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePVPMatchContext, m_CurrentStatus) == 0x7C, "MarblePVPMatchContext.m_CurrentStatus offset mismatch");
static_assert(offsetof(MarblePVPMatchContext, m_PendingStartBattle) == 0x80, "MarblePVPMatchContext.m_PendingStartBattle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble

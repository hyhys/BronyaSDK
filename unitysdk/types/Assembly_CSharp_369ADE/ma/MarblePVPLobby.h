#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseLobby.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarblePVPMode.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_CTOR_OFFSET UNITYSDK_OFFSET(0xD71D080)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD714B80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_LOBBYREADYPROMISE_OFFSET UNITYSDK_OFFSET(0xD71C520)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_KICKOUTOPPONENT_OFFSET UNITYSDK_OFFSET(0xD71C600)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_SETMODE_OFFSET UNITYSDK_OFFSET(0xD71C720)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONCONTEXTCREATED_OFFSET UNITYSDK_OFFSET(0xD71C430)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONROOMINIT_OFFSET UNITYSDK_OFFSET(0xD71C8C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONINIT_OFFSET UNITYSDK_OFFSET(0xD71C9A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONPOSTINIT_OFFSET UNITYSDK_OFFSET(0xD71CBD0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xD71CC10)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONMEMBERCHANGE_OFFSET UNITYSDK_OFFSET(0xD71C7F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_UPDATEMEMBERS_OFFSET UNITYSDK_OFFSET(0xD71CD20)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET UNITYSDK_OFFSET(0xD71D010)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_TRYRESOLVEPROMISE_OFFSET UNITYSDK_OFFSET(0xD71CF60)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONCONTEXTCHANGED_OFFSET UNITYSDK_OFFSET(0xD71CFC0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_GET_MODE_OFFSET UNITYSDK_OFFSET(0xD71D060)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_SET_MODE_OFFSET UNITYSDK_OFFSET(0xD71D070)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_GET_ROOMEXTINFO_OFFSET UNITYSDK_OFFSET(0xD714010)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVPLobby_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79577u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomExtInfo = 0x60u;
    static constexpr ::std::size_t kField_m_Context = 0x68u;
    static constexpr ::std::size_t kField_m_LobbyReadyPromise = 0x70u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD71D080u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xD714B80u;
    static constexpr ::std::uintptr_t kRva_LobbyReadyPromise = 0xD71C520u;
    static constexpr ::std::uintptr_t kRva_KickOutOpponent = 0xD71C600u;
    static constexpr ::std::uintptr_t kRva_SetMode = 0xD71C720u;
    static constexpr ::std::uintptr_t kRva_m_OnContextCreated = 0xD71C430u;
    static constexpr ::std::uintptr_t kRva_m_OnRoomInit = 0xD71C8C0u;
    static constexpr int kSlot_m_OnRoomInit = 6;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xD71C9A0u;
    static constexpr int kSlot_m_OnInit = 5;
    static constexpr ::std::uintptr_t kRva_m_OnPostInit = 0xD71CBD0u;
    static constexpr int kSlot_m_OnPostInit = 7;
    static constexpr ::std::uintptr_t kRva_m_OnStateChanged = 0xD71CC10u;
    static constexpr int kSlot_m_OnStateChanged = 9;
    static constexpr ::std::uintptr_t kRva_m_OnMemberChange = 0xD71C7F0u;
    static constexpr int kSlot_m_OnMemberChange = 8;
    static constexpr ::std::uintptr_t kRva_m_UpdateMembers = 0xD71CD20u;
    static constexpr ::std::uintptr_t kRva_m_OnMatchResultMembersChange = 0xD71D010u;
    static constexpr int kSlot_m_OnMatchResultMembersChange = 10;
    static constexpr ::std::uintptr_t kRva_m_TryResolvePromise = 0xD71CF60u;
    static constexpr ::std::uintptr_t kRva_m_OnContextChanged = 0xD71CFC0u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xD71D060u;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0xD71D070u;
    static constexpr ::std::uintptr_t kRva_get_RoomExtInfo = 0xD714010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVPLobby_TypeDefinitionIndex = 79577u;
#pragma pack(push, 1)
class MarblePVPLobby : public ::RPG::Client::BaseLobby {
public:
    ::PJMGBLIFDFP* m_RoomExtInfo; // 0x60
    ::RPG::Client::ActivityMarble::MarblePVPMatchContext* m_Context; // 0x68
    ::RPG::Client::Promises::Promise* m_LobbyReadyPromise; // 0x70
    ::RPG::Client::ActivityMarble::MarblePVPMode m_Mode_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD71D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContext = ::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xD714B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::RPG::Client::ActivityMarble::MarblePVPMatchContext* GetContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPMatchContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_GETCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LobbyReadyPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_LobbyReadyPromise { static constexpr ::std::uintptr_t rva = 0xD71C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LobbyReadyPromise"; using Fn = Fn_LobbyReadyPromise; };
    ::RPG::Client::Promises::Promise* LobbyReadyPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_LOBBYREADYPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_LOBBYREADYPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KickOutOpponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KickOutOpponent { static constexpr ::std::uintptr_t rva = 0xD71C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KickOutOpponent"; using Fn = Fn_KickOutOpponent; };
    ::System::Void KickOutOpponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_KICKOUTOPPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_KICKOUTOPPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMode = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*);
    struct Hook_SetMode { static constexpr ::std::uintptr_t rva = 0xD71C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMode"; using Fn = Fn_SetMode; };
    ::System::Void SetMode(::RPG::Client::ActivityMarble::MarblePVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_SETMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_SETMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnContextCreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnContextCreated { static constexpr ::std::uintptr_t rva = 0xD71C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnContextCreated"; using Fn = Fn_m_OnContextCreated; };
    ::System::Void m_OnContextCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONCONTEXTCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONCONTEXTCREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRoomInit = ::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_m_OnRoomInit { static constexpr ::std::uintptr_t rva = 0xD71C8C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnRoomInit"; using Fn = Fn_m_OnRoomInit; };
    ::System::Void m_OnRoomInit(::PJMGBLIFDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONROOMINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONROOMINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnRoomInit(::PJMGBLIFDFP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xD71C9A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_OnPostInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPostInit { static constexpr ::std::uintptr_t rva = 0xD71CBD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnPostInit"; using Fn = Fn_m_OnPostInit; };
    ::System::Void m_OnPostInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONPOSTINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONPOSTINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnPostInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStateChanged { static constexpr ::std::uintptr_t rva = 0xD71CC10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnStateChanged"; using Fn = Fn_m_OnStateChanged; };
    ::System::Void m_OnStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStateChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnMemberChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMemberChange { static constexpr ::std::uintptr_t rva = 0xD71C7F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnMemberChange"; using Fn = Fn_m_OnMemberChange; };
    ::System::Void m_OnMemberChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONMEMBERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONMEMBERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMemberChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_UpdateMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateMembers { static constexpr ::std::uintptr_t rva = 0xD71CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMembers"; using Fn = Fn_m_UpdateMembers; };
    ::System::Void m_UpdateMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_UPDATEMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_UPDATEMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMatchResultMembersChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMatchResultMembersChange { static constexpr ::std::uintptr_t rva = 0xD71D010u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnMatchResultMembersChange"; using Fn = Fn_m_OnMatchResultMembersChange; };
    ::System::Void m_OnMatchResultMembersChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMatchResultMembersChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_TryResolvePromise = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise**, const ::MethodInfo*);
    struct Hook_m_TryResolvePromise { static constexpr ::std::uintptr_t rva = 0xD71CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolvePromise"; using Fn = Fn_m_TryResolvePromise; };
    ::System::Void m_TryResolvePromise(::RPG::Client::Promises::Promise** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_TRYRESOLVEPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_TRYRESOLVEPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnContextChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnContextChanged { static constexpr ::std::uintptr_t rva = 0xD71CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnContextChanged"; using Fn = Fn_m_OnContextChanged; };
    ::System::Void m_OnContextChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONCONTEXTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_ONCONTEXTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::Client::ActivityMarble::MarblePVPMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xD71D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::ActivityMarble::MarblePVPMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0xD71D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::RPG::Client::ActivityMarble::MarblePVPMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomExtInfo = ::PJMGBLIFDFP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomExtInfo { static constexpr ::std::uintptr_t rva = 0xD714010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomExtInfo"; using Fn = Fn_get_RoomExtInfo; };
    ::PJMGBLIFDFP* get_RoomExtInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_GET_ROOMEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJMGBLIFDFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPLOBBY_GET_ROOMEXTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVPLobby) == 0x80, "MarblePVPLobby size mismatch");
static_assert(offsetof(MarblePVPLobby, m_RoomExtInfo) == 0x60, "MarblePVPLobby.m_RoomExtInfo offset mismatch");
static_assert(offsetof(MarblePVPLobby, m_Context) == 0x68, "MarblePVPLobby.m_Context offset mismatch");
static_assert(offsetof(MarblePVPLobby, m_LobbyReadyPromise) == 0x70, "MarblePVPLobby.m_LobbyReadyPromise offset mismatch");
static_assert(offsetof(MarblePVPLobby, m_Mode_k_u_BackingField) == 0x78, "MarblePVPLobby.m_Mode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble

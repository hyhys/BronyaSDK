#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C7960)
#define RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_GET_LOBBYSERVICE_OFFSET UNITYSDK_OFFSET(0xE9DCAD0)
#define RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_SET_LOBBYSERVICE_OFFSET UNITYSDK_OFFSET(0xE9DCAE0)
#define RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_INIT_OFFSET UNITYSDK_OFFSET(0xE9C7970)
#define RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_JOINANDOPENLOBBY_OFFSET UNITYSDK_OFFSET(0xE9DCAF0)
#define RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_GETDEFAULTBIRDID_OFFSET UNITYSDK_OFFSET(0xE9C88C0)
#define RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_GETDEFAULTPROPS_OFFSET UNITYSDK_OFFSET(0xE9C8990)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PvpManagerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69171u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LobbyService_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C7960u;
    static constexpr ::std::uintptr_t kRva_get_LobbyService = 0xE9DCAD0u;
    static constexpr ::std::uintptr_t kRva_set_LobbyService = 0xE9DCAE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9C7970u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_JoinAndOpenLobby = 0xE9DCAF0u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultBirdID = 0xE9C88C0u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultProps = 0xE9C8990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PvpManagerBase_TypeDefinitionIndex = 69171u;
#pragma pack(push, 1)
class MatchThreeV2PvpManagerBase : public ::Il2CppObject {
public:
    ::IILCHDOMOME* m_LobbyService_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LobbyService = ::IILCHDOMOME* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LobbyService { static constexpr ::std::uintptr_t rva = 0xE9DCAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LobbyService"; using Fn = Fn_get_LobbyService; };
    ::IILCHDOMOME* get_LobbyService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_GET_LOBBYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IILCHDOMOME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_GET_LOBBYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LobbyService = ::System::Void (*)(void*, ::IILCHDOMOME*, const ::MethodInfo*);
    struct Hook_set_LobbyService { static constexpr ::std::uintptr_t rva = 0xE9DCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LobbyService"; using Fn = Fn_set_LobbyService; };
    ::System::Void set_LobbyService(::IILCHDOMOME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_SET_LOBBYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IILCHDOMOME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_SET_LOBBYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9C7970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JoinAndOpenLobby = ::System::Void (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*);
    struct Hook_JoinAndOpenLobby { static constexpr ::std::uintptr_t rva = 0xE9DCAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinAndOpenLobby"; using Fn = Fn_JoinAndOpenLobby; };
    ::System::Void JoinAndOpenLobby(::RPG::Client::ChatMessageInviteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_JOINANDOPENLOBBY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_JOINANDOPENLOBBY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDefaultBirdID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultBirdID { static constexpr ::std::uintptr_t rva = 0xE9C88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultBirdID"; using Fn = Fn_m_GetDefaultBirdID; };
    ::System::UInt32 m_GetDefaultBirdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_GETDEFAULTBIRDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_GETDEFAULTBIRDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDefaultProps = ::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultProps { static constexpr ::std::uintptr_t rva = 0xE9C8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultProps"; using Fn = Fn_m_GetDefaultProps; };
    ::Il2CppList<::RPG::Client::IMatchThreePropData*>* m_GetDefaultProps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_GETDEFAULTPROPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PVPMANAGERBASE_GETDEFAULTPROPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PvpManagerBase) == 0x18, "MatchThreeV2PvpManagerBase size mismatch");
static_assert(offsetof(MatchThreeV2PvpManagerBase, m_LobbyService_k_u_BackingField) == 0x10, "MatchThreeV2PvpManagerBase.m_LobbyService_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

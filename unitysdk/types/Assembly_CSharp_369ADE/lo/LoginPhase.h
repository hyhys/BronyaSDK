#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePhase.h"

#define RPG_CLIENT_LOGINPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8D7AF0)
#define RPG_CLIENT_LOGINPHASE_GET_LOGINCONTEXT_OFFSET UNITYSDK_OFFSET(0xE8D7B70)
#define RPG_CLIENT_LOGINPHASE_ISOPEN_OFFSET UNITYSDK_OFFSET(0xE8D7BB0)
#define RPG_CLIENT_LOGINPHASE_ISFUNCTIONOPEN_OFFSET UNITYSDK_OFFSET(0xE8D7CB0)
#define RPG_CLIENT_LOGINPHASE_SETFUNCTIONOPEN_OFFSET UNITYSDK_OFFSET(0xE8D7D10)
#define RPG_CLIENT_LOGINPHASE_SETPANELSTATE_OFFSET UNITYSDK_OFFSET(0xE8D7D70)
#define RPG_CLIENT_LOGINPHASE_CHANGENODESTATE_OFFSET UNITYSDK_OFFSET(0xE8D7DC0)
#define RPG_CLIENT_LOGINPHASE_ONENTER_OFFSET UNITYSDK_OFFSET(0xE8D7F60)
#define RPG_CLIENT_LOGINPHASE_ADDNOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xE8D8150)
#define RPG_CLIENT_LOGINPHASE_ONLEAVE_OFFSET UNITYSDK_OFFSET(0xE8D81B0)

namespace RPG::Client {
namespace offsets {
struct LoginPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63702u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_states = 0x18u;
    static constexpr ::std::size_t kField_PanelState = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8D7AF0u;
    static constexpr ::std::uintptr_t kRva_get_loginContext = 0xE8D7B70u;
    static constexpr ::std::uintptr_t kRva_IsOpen = 0xE8D7BB0u;
    static constexpr ::std::uintptr_t kRva_IsFunctionOpen = 0xE8D7CB0u;
    static constexpr ::std::uintptr_t kRva_SetFunctionOpen = 0xE8D7D10u;
    static constexpr ::std::uintptr_t kRva_SetPanelState = 0xE8D7D70u;
    static constexpr ::std::uintptr_t kRva_ChangeNodeState = 0xE8D7DC0u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xE8D7F60u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandler = 0xE8D8150u;
    static constexpr ::std::uintptr_t kRva_OnLeave = 0xE8D81B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginPhase_TypeDefinitionIndex = 63702u;
#pragma pack(push, 1)
class LoginPhase : public ::RPG::Client::BasePhase {
public:
    ::Il2CppDictionary<::RPG::Client::LoginNodeType, ::System::Boolean>* states; // 0x18
    ::System::UInt32 PanelState; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8D7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_loginContext = ::EHBKEOKCMOF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_loginContext { static constexpr ::std::uintptr_t rva = 0xE8D7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loginContext"; using Fn = Fn_get_loginContext; };
    ::EHBKEOKCMOF* get_loginContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINPHASE_GET_LOGINCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHBKEOKCMOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINPHASE_GET_LOGINCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOpen = ::System::Boolean (*)(void*, ::RPG::Client::LoginNodeType, const ::MethodInfo*);
    struct Hook_IsOpen { static constexpr ::std::uintptr_t rva = 0xE8D7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOpen"; using Fn = Fn_IsOpen; };
    ::System::Boolean IsOpen(::RPG::Client::LoginNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINPHASE_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LoginNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINPHASE_ISOPEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFunctionOpen = ::System::Boolean (*)(void*, ::RPG::Client::LoginPanelFunction, const ::MethodInfo*);
    struct Hook_IsFunctionOpen { static constexpr ::std::uintptr_t rva = 0xE8D7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFunctionOpen"; using Fn = Fn_IsFunctionOpen; };
    ::System::Boolean IsFunctionOpen(::RPG::Client::LoginPanelFunction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINPHASE_ISFUNCTIONOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LoginPanelFunction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINPHASE_ISFUNCTIONOPEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFunctionOpen = ::System::Void (*)(void*, ::RPG::Client::LoginPanelFunction, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFunctionOpen { static constexpr ::std::uintptr_t rva = 0xE8D7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFunctionOpen"; using Fn = Fn_SetFunctionOpen; };
    ::System::Void SetFunctionOpen(::RPG::Client::LoginPanelFunction a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINPHASE_SETFUNCTIONOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoginPanelFunction, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINPHASE_SETFUNCTIONOPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPanelState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPanelState { static constexpr ::std::uintptr_t rva = 0xE8D7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPanelState"; using Fn = Fn_SetPanelState; };
    ::System::Void SetPanelState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINPHASE_SETPANELSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINPHASE_SETPANELSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeNodeState = ::System::Void (*)(void*, ::RPG::Client::LoginNodeType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ChangeNodeState { static constexpr ::std::uintptr_t rva = 0xE8D7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeNodeState"; using Fn = Fn_ChangeNodeState; };
    ::System::Void ChangeNodeState(::RPG::Client::LoginNodeType a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINPHASE_CHANGENODESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoginNodeType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINPHASE_CHANGENODESTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xE8D7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINPHASE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINPHASE_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandler = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandler { static constexpr ::std::uintptr_t rva = 0xE8D8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandler"; using Fn = Fn_m_AddNotifyHandler; };
    ::System::Void m_AddNotifyHandler(::RPG::Client::NotifyType a1, ::RPG::Client::NotifyHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINPHASE_ADDNOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINPHASE_ADDNOTIFYHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnLeave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeave { static constexpr ::std::uintptr_t rva = 0xE8D81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLeave"; using Fn = Fn_OnLeave; };
    ::System::Void OnLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINPHASE_ONLEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINPHASE_ONLEAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginPhase) == 0x28, "LoginPhase size mismatch");
static_assert(offsetof(LoginPhase, states) == 0x18, "LoginPhase.states offset mismatch");
static_assert(offsetof(LoginPhase, PanelState) == 0x20, "LoginPhase.PanelState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

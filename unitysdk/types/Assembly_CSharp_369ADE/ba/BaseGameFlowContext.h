#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEGAMEFLOWCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xD9EAB10)
#define RPG_CLIENT_BASEGAMEFLOWCONTEXT_GET_GAMEFLOW_OFFSET UNITYSDK_OFFSET(0xD9EAAD0)
#define RPG_CLIENT_BASEGAMEFLOWCONTEXT_SET_GAMEFLOW_OFFSET UNITYSDK_OFFSET(0xD9EAAE0)
#define RPG_CLIENT_BASEGAMEFLOWCONTEXT_GET_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0xD9EAAF0)
#define RPG_CLIENT_BASEGAMEFLOWCONTEXT_SET_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0xD9EAB00)
#define RPG_CLIENT_BASEGAMEFLOWCONTEXT_DESTROY_OFFSET UNITYSDK_OFFSET(0xD9EAB20)
#define RPG_CLIENT_BASEGAMEFLOWCONTEXT_DETACHFROM_OFFSET UNITYSDK_OFFSET(0xD9EA9D0)
#define RPG_CLIENT_BASEGAMEFLOWCONTEXT_ONDESTROYED_OFFSET UNITYSDK_OFFSET(0xD9EAC20)

namespace RPG::Client {
namespace offsets {
struct BaseGameFlowContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66960u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameFlow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsDestroyed_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9EAB10u;
    static constexpr ::std::uintptr_t kRva_get_GameFlow = 0xD9EAAD0u;
    static constexpr ::std::uintptr_t kRva_set_GameFlow = 0xD9EAAE0u;
    static constexpr ::std::uintptr_t kRva_get_IsDestroyed = 0xD9EAAF0u;
    static constexpr ::std::uintptr_t kRva_set_IsDestroyed = 0xD9EAB00u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xD9EAB20u;
    static constexpr ::std::uintptr_t kRva_DetachFrom = 0xD9EA9D0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroyed = 0xD9EAC20u;
    static constexpr int kSlot_m_OnDestroyed = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseGameFlowContext_TypeDefinitionIndex = 66960u;
#pragma pack(push, 1)
class BaseGameFlowContext : public ::Il2CppObject {
public:
    ::RPG::Client::BaseGameFlow* m_GameFlow_k_u_BackingField; // 0x10
    ::System::Boolean m_IsDestroyed_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9EAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOWCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOWCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameFlow = ::RPG::Client::BaseGameFlow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameFlow { static constexpr ::std::uintptr_t rva = 0xD9EAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameFlow"; using Fn = Fn_get_GameFlow; };
    ::RPG::Client::BaseGameFlow* get_GameFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOWCONTEXT_GET_GAMEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGameFlow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOWCONTEXT_GET_GAMEFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameFlow = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_set_GameFlow { static constexpr ::std::uintptr_t rva = 0xD9EAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameFlow"; using Fn = Fn_set_GameFlow; };
    ::System::Void set_GameFlow(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOWCONTEXT_SET_GAMEFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOWCONTEXT_SET_GAMEFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDestroyed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDestroyed { static constexpr ::std::uintptr_t rva = 0xD9EAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDestroyed"; using Fn = Fn_get_IsDestroyed; };
    ::System::Boolean get_IsDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOWCONTEXT_GET_ISDESTROYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOWCONTEXT_GET_ISDESTROYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDestroyed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDestroyed { static constexpr ::std::uintptr_t rva = 0xD9EAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDestroyed"; using Fn = Fn_set_IsDestroyed; };
    ::System::Void set_IsDestroyed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOWCONTEXT_SET_ISDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOWCONTEXT_SET_ISDESTROYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xD9EAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOWCONTEXT_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOWCONTEXT_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DetachFrom = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_DetachFrom { static constexpr ::std::uintptr_t rva = 0xD9EA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachFrom"; using Fn = Fn_DetachFrom; };
    ::System::Void DetachFrom(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOWCONTEXT_DETACHFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOWCONTEXT_DETACHFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDestroyed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroyed { static constexpr ::std::uintptr_t rva = 0xD9EAC20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDestroyed"; using Fn = Fn_m_OnDestroyed; };
    ::System::Void m_OnDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEGAMEFLOWCONTEXT_ONDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEGAMEFLOWCONTEXT_ONDESTROYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroyed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseGameFlowContext) == 0x20, "BaseGameFlowContext size mismatch");
static_assert(offsetof(BaseGameFlowContext, m_GameFlow_k_u_BackingField) == 0x10, "BaseGameFlowContext.m_GameFlow_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseGameFlowContext, m_IsDestroyed_k_u_BackingField) == 0x18, "BaseGameFlowContext.m_IsDestroyed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

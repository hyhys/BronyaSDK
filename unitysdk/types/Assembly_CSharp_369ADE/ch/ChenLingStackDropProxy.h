#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGSTACKDROPPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2E0F0)
#define RPG_CLIENT_CHENLINGSTACKDROPPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xDD2DF60)
#define RPG_CLIENT_CHENLINGSTACKDROPPROXY_GET_PROXYCOLLIDER_OFFSET UNITYSDK_OFFSET(0xDD2DFC0)
#define RPG_CLIENT_CHENLINGSTACKDROPPROXY_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xDD2DFD0)
#define RPG_CLIENT_CHENLINGSTACKDROPPROXY_ONHITBYATTACK_OFFSET UNITYSDK_OFFSET(0xDD2E030)

namespace RPG::Client {
namespace offsets {
struct ChenLingStackDropProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72396u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHAEBFAEFCG = 0x18u;
    static constexpr ::std::size_t kField_NDGCMCAAKBO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2E0F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD2DF60u;
    static constexpr ::std::uintptr_t kRva_get_ProxyCollider = 0xDD2DFC0u;
    static constexpr int kSlot_get_ProxyCollider = 4;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xDD2DFD0u;
    static constexpr int kSlot_get_IsValid = 5;
    static constexpr ::std::uintptr_t kRva_OnHitByAttack = 0xDD2E030u;
    static constexpr int kSlot_OnHitByAttack = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingStackDropProxy_TypeDefinitionIndex = 72396u;
#pragma pack(push, 1)
class ChenLingStackDropProxy : public ::UnityEngine::MonoBehaviour {
public:
    ::HGGJJOGGCFG* MHAEBFAEFCG; // 0x18
    ::UnityEngine::Collider* NDGCMCAAKBO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGSTACKDROPPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGSTACKDROPPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::HGGJJOGGCFG*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD2DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::HGGJJOGGCFG* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGSTACKDROPPROXY_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGGJJOGGCFG*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGSTACKDROPPROXY_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ProxyCollider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProxyCollider { static constexpr ::std::uintptr_t rva = 0xDD2DFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ProxyCollider"; using Fn = Fn_get_ProxyCollider; };
    ::UnityEngine::Collider* get_ProxyCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGSTACKDROPPROXY_GET_PROXYCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGSTACKDROPPROXY_GET_PROXYCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Collider* CallVirtual_get_ProxyCollider() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Collider*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xDD2DFD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGSTACKDROPPROXY_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGSTACKDROPPROXY_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnHitByAttack = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnHitByAttack { static constexpr ::std::uintptr_t rva = 0xDD2E030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnHitByAttack"; using Fn = Fn_OnHitByAttack; };
    ::System::Void OnHitByAttack(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGSTACKDROPPROXY_ONHITBYATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGSTACKDROPPROXY_ONHITBYATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHitByAttack(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingStackDropProxy) == 0x28, "ChenLingStackDropProxy size mismatch");
static_assert(offsetof(ChenLingStackDropProxy, MHAEBFAEFCG) == 0x18, "ChenLingStackDropProxy.MHAEBFAEFCG offset mismatch");
static_assert(offsetof(ChenLingStackDropProxy, NDGCMCAAKBO) == 0x20, "ChenLingStackDropProxy.NDGCMCAAKBO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

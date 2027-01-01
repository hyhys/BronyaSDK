#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAPGFKLGCDH.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPROJECTILEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC603A0)
#define RPG_CLIENT_MONOPROJECTILEEFFECT_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEC601F0)
#define RPG_CLIENT_MONOPROJECTILEEFFECT_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xEC60270)
#define RPG_CLIENT_MONOPROJECTILEEFFECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC602E0)
#define RPG_CLIENT_MONOPROJECTILEEFFECT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC60340)

namespace RPG::Client {
namespace offsets {
struct MonoProjectileEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73324u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effect = 0x18u;
    static constexpr ::std::size_t kField_triggerEnterCallback = 0x28u;
    static constexpr ::std::size_t kField_triggerExitCallback = 0x30u;
    static constexpr ::std::size_t kField_OnProjectileLateUpdate = 0x38u;
    static constexpr ::std::size_t kField_OnProjectileUpdate = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC603A0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEC601F0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xEC60270u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC602E0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC60340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoProjectileEffect_TypeDefinitionIndex = 73324u;
#pragma pack(push, 1)
class MonoProjectileEffect : public ::UnityEngine::MonoBehaviour {
public:
    using JGIFFOCBKEB = ::RPG::Client::MonoProjectileEffect__JGIFFOCBKEB;
    ::EAPGFKLGCDH effect; // 0x18
    ::RPG::Client::MonoProjectileEffect__JGIFFOCBKEB* triggerEnterCallback; // 0x28
    ::RPG::Client::MonoProjectileEffect__JGIFFOCBKEB* triggerExitCallback; // 0x30
    ::System::Action* OnProjectileLateUpdate; // 0x38
    ::System::Action* OnProjectileUpdate; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC603A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROJECTILEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROJECTILEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEC601F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROJECTILEEFFECT_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROJECTILEEFFECT_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xEC60270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROJECTILEEFFECT_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROJECTILEEFFECT_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC602E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROJECTILEEFFECT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROJECTILEEFFECT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC60340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROJECTILEEFFECT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROJECTILEEFFECT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoProjectileEffect) == 0x48, "MonoProjectileEffect size mismatch");
static_assert(offsetof(MonoProjectileEffect, effect) == 0x18, "MonoProjectileEffect.effect offset mismatch");
static_assert(offsetof(MonoProjectileEffect, triggerEnterCallback) == 0x28, "MonoProjectileEffect.triggerEnterCallback offset mismatch");
static_assert(offsetof(MonoProjectileEffect, triggerExitCallback) == 0x30, "MonoProjectileEffect.triggerExitCallback offset mismatch");
static_assert(offsetof(MonoProjectileEffect, OnProjectileLateUpdate) == 0x38, "MonoProjectileEffect.OnProjectileLateUpdate offset mismatch");
static_assert(offsetof(MonoProjectileEffect, OnProjectileUpdate) == 0x40, "MonoProjectileEffect.OnProjectileUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

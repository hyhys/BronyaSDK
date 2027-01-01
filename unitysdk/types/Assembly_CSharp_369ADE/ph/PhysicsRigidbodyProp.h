#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PHYSICSRIGIDBODYPROP_CTOR_OFFSET UNITYSDK_OFFSET(0xEF30F70)
#define RPG_CLIENT_PHYSICSRIGIDBODYPROP_START_OFFSET UNITYSDK_OFFSET(0xEF305D0)
#define RPG_CLIENT_PHYSICSRIGIDBODYPROP_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xEF30790)
#define RPG_CLIENT_PHYSICSRIGIDBODYPROP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEF30870)
#define RPG_CLIENT_PHYSICSRIGIDBODYPROP_PAUSEMOVE_OFFSET UNITYSDK_OFFSET(0xEF30A10)
#define RPG_CLIENT_PHYSICSRIGIDBODYPROP_RESUMEMOVE_OFFSET UNITYSDK_OFFSET(0xEF30A80)
#define RPG_CLIENT_PHYSICSRIGIDBODYPROP_BAFPHGKPALG_OFFSET UNITYSDK_OFFSET(0xEF30AE0)
#define RPG_CLIENT_PHYSICSRIGIDBODYPROP_BDEKJOPOMKO_OFFSET UNITYSDK_OFFSET(0xEF30E20)

namespace RPG::Client {
namespace offsets {
struct PhysicsRigidbodyProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71793u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PushForceScale = 0x18u;
    static constexpr ::std::size_t kField_GBDKBLPAHEL = 0x20u;
    static constexpr ::std::size_t kField_CBMGKKHPLEH = 0x28u;
    static constexpr ::std::size_t kField_HPAGDLDHKFC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF30F70u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEF305D0u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xEF30790u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEF30870u;
    static constexpr ::std::uintptr_t kRva_PauseMove = 0xEF30A10u;
    static constexpr ::std::uintptr_t kRva_ResumeMove = 0xEF30A80u;
    static constexpr ::std::uintptr_t kRva_BAFPHGKPALG = 0xEF30AE0u;
    static constexpr ::std::uintptr_t kRva_BDEKJOPOMKO = 0xEF30E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhysicsRigidbodyProp_TypeDefinitionIndex = 71793u;
#pragma pack(push, 1)
class PhysicsRigidbodyProp : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single PushForceScale; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Collider* GBDKBLPAHEL; // 0x20
    ::UnityEngine::Vector3 CBMGKKHPLEH; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Rigidbody* HPAGDLDHKFC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF30F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHYSICSRIGIDBODYPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHYSICSRIGIDBODYPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEF305D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHYSICSRIGIDBODYPROP_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHYSICSRIGIDBODYPROP_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xEF30790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHYSICSRIGIDBODYPROP_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHYSICSRIGIDBODYPROP_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEF30870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHYSICSRIGIDBODYPROP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHYSICSRIGIDBODYPROP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PauseMove { static constexpr ::std::uintptr_t rva = 0xEF30A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseMove"; using Fn = Fn_PauseMove; };
    ::System::Void PauseMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHYSICSRIGIDBODYPROP_PAUSEMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHYSICSRIGIDBODYPROP_PAUSEMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeMove { static constexpr ::std::uintptr_t rva = 0xEF30A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeMove"; using Fn = Fn_ResumeMove; };
    ::System::Void ResumeMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHYSICSRIGIDBODYPROP_RESUMEMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHYSICSRIGIDBODYPROP_RESUMEMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BAFPHGKPALG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAFPHGKPALG { static constexpr ::std::uintptr_t rva = 0xEF30AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAFPHGKPALG"; using Fn = Fn_BAFPHGKPALG; };
    ::System::Void BAFPHGKPALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHYSICSRIGIDBODYPROP_BAFPHGKPALG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHYSICSRIGIDBODYPROP_BAFPHGKPALG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDEKJOPOMKO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BDEKJOPOMKO { static constexpr ::std::uintptr_t rva = 0xEF30E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDEKJOPOMKO"; using Fn = Fn_BDEKJOPOMKO; };
    ::System::Void BDEKJOPOMKO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHYSICSRIGIDBODYPROP_BDEKJOPOMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHYSICSRIGIDBODYPROP_BDEKJOPOMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhysicsRigidbodyProp) == 0x40, "PhysicsRigidbodyProp size mismatch");
static_assert(offsetof(PhysicsRigidbodyProp, PushForceScale) == 0x18, "PhysicsRigidbodyProp.PushForceScale offset mismatch");
static_assert(offsetof(PhysicsRigidbodyProp, GBDKBLPAHEL) == 0x20, "PhysicsRigidbodyProp.GBDKBLPAHEL offset mismatch");
static_assert(offsetof(PhysicsRigidbodyProp, CBMGKKHPLEH) == 0x28, "PhysicsRigidbodyProp.CBMGKKHPLEH offset mismatch");
static_assert(offsetof(PhysicsRigidbodyProp, HPAGDLDHKFC) == 0x38, "PhysicsRigidbodyProp.HPAGDLDHKFC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

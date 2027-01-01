#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SEALPOOLTRIGGERCRASH_CTOR_OFFSET UNITYSDK_OFFSET(0xFE5A1B0)
#define SEALPOOLTRIGGERCRASH_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xFE599A0)
#define SEALPOOLTRIGGERCRASH_GHIFMGPKFPF_OFFSET UNITYSDK_OFFSET(0xFE59F30)

namespace offsets {
struct SealPoolTriggerCrash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49017u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SealPBDs = 0x18u;
    static constexpr ::std::size_t kField_PDOFOGPLPPC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE5A1B0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0xFE599A0u;
    static constexpr ::std::uintptr_t kRva_GHIFMGPKFPF = 0xFE59F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SealPoolTriggerCrash_TypeDefinitionIndex = 49017u;
#pragma pack(push, 1)
class SealPoolTriggerCrash : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::PBDHandle*>* SealPBDs; // 0x18
    ::System::String* PDOFOGPLPPC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE5A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SEALPOOLTRIGGERCRASH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SEALPOOLTRIGGERCRASH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0xFE599A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SEALPOOLTRIGGERCRASH_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SEALPOOLTRIGGERCRASH_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHIFMGPKFPF = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Transform*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_GHIFMGPKFPF { static constexpr ::std::uintptr_t rva = 0xFE59F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIFMGPKFPF"; using Fn = Fn_GHIFMGPKFPF; };
    ::System::Void GHIFMGPKFPF(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::UnityEngine::Transform* a5, ::Il2CppObject* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SEALPOOLTRIGGERCRASH_GHIFMGPKFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Transform*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SEALPOOLTRIGGERCRASH_GHIFMGPKFPF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SealPoolTriggerCrash) == 0x28, "SealPoolTriggerCrash size mismatch");
static_assert(offsetof(SealPoolTriggerCrash, SealPBDs) == 0x18, "SealPoolTriggerCrash.SealPBDs offset mismatch");
static_assert(offsetof(SealPoolTriggerCrash, PDOFOGPLPPC) == 0x20, "SealPoolTriggerCrash.PDOFOGPLPPC offset mismatch");
UNITYSDK_DIAG_POP

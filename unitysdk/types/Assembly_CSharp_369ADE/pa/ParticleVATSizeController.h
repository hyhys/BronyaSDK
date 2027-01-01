#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define PARTICLEVATSIZECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FFA90)
#define PARTICLEVATSIZECONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD4FF8B0)
#define PARTICLEVATSIZECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD4FF970)

namespace offsets {
struct ParticleVATSizeController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49196u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_COHNLCNKKND = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4FFA90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD4FF8B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD4FF970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleVATSizeController_TypeDefinitionIndex = 49196u;
#pragma pack(push, 1)
class ParticleVATSizeController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::ParticleSystemRenderer* MCLLALGABAB; // 0x18
    ::UnityEngine::MaterialPropertyBlock* COHNLCNKKND; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4FFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARTICLEVATSIZECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARTICLEVATSIZECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD4FF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARTICLEVATSIZECONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARTICLEVATSIZECONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD4FF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PARTICLEVATSIZECONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PARTICLEVATSIZECONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleVATSizeController) == 0x28, "ParticleVATSizeController size mismatch");
static_assert(offsetof(ParticleVATSizeController, MCLLALGABAB) == 0x18, "ParticleVATSizeController.MCLLALGABAB offset mismatch");
static_assert(offsetof(ParticleVATSizeController, COHNLCNKKND) == 0x20, "ParticleVATSizeController.COHNLCNKKND offset mismatch");
UNITYSDK_DIAG_POP

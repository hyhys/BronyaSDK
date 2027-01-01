#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10C800)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct EyeProtectionParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50606u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectParticleTopBrightness = 0x0u;
    static constexpr ::std::size_t kField_EffectParticleBottomBrightness = 0x4u;
    static constexpr ::std::size_t kField_EffectParticle = 0x8u;
    static constexpr ::std::size_t kField_EffectPointLightScale = 0xCu;
    static constexpr ::std::size_t kField_LevelForceDisable = 0x10u;
    static constexpr ::std::size_t kField_ColorGradientForceDisable = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10C800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EyeProtectionParameter_TypeDefinitionIndex = 50606u;
#pragma pack(push, 1)
struct EyeProtectionParameter {
    ::System::Single EffectParticleTopBrightness; // 0x0
    ::System::Single EffectParticleBottomBrightness; // 0x4
    ::System::Single EffectParticle; // 0x8
    ::System::Single EffectPointLightScale; // 0xC
    ::System::Single LevelForceDisable; // 0x10
    ::System::Single ColorGradientForceDisable; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_EYEPROTECTIONPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EyeProtectionParameter) == 0x18, "EyeProtectionParameter size mismatch");
static_assert(offsetof(EyeProtectionParameter, EffectParticleTopBrightness) == 0x0, "EyeProtectionParameter.EffectParticleTopBrightness offset mismatch");
static_assert(offsetof(EyeProtectionParameter, EffectParticleBottomBrightness) == 0x4, "EyeProtectionParameter.EffectParticleBottomBrightness offset mismatch");
static_assert(offsetof(EyeProtectionParameter, EffectParticle) == 0x8, "EyeProtectionParameter.EffectParticle offset mismatch");
static_assert(offsetof(EyeProtectionParameter, EffectPointLightScale) == 0xC, "EyeProtectionParameter.EffectPointLightScale offset mismatch");
static_assert(offsetof(EyeProtectionParameter, LevelForceDisable) == 0x10, "EyeProtectionParameter.LevelForceDisable offset mismatch");
static_assert(offsetof(EyeProtectionParameter, ColorGradientForceDisable) == 0x14, "EyeProtectionParameter.ColorGradientForceDisable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX

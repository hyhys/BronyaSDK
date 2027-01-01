#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGAMBIENTOCCLUSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC4B810)

namespace RPG::CustomRP {
namespace offsets {
struct RPGAmbientOcclusion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39374u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AmbientOcclusioMethod = 0x38u;
    static constexpr ::std::size_t kField_StartFadeDistance = 0x40u;
    static constexpr ::std::size_t kField_FadeOutDistance = 0x48u;
    static constexpr ::std::size_t kField_LerpAmbient = 0x50u;
    static constexpr ::std::size_t kField_SSAORadius = 0x58u;
    static constexpr ::std::size_t kField_SSAOAmount = 0x60u;
    static constexpr ::std::size_t kField_SSAOThreadhold = 0x68u;
    static constexpr ::std::size_t kField_HBAORadiusInMeters = 0x70u;
    static constexpr ::std::size_t kField_HBAOBias = 0x78u;
    static constexpr ::std::size_t kField_HBAOStrength = 0x80u;
    static constexpr ::std::size_t kField_HBAOFilterWeightInMeters = 0x88u;
    static constexpr ::std::size_t kField_HBAOFalloffRatio = 0x90u;
    static constexpr ::std::size_t kField_GTAOFalloffEnd = 0x98u;
    static constexpr ::std::size_t kField_GTAOFalloffStartRatio = 0xA0u;
    static constexpr ::std::size_t kField_GTAONumAngles = 0xA8u;
    static constexpr ::std::size_t kField_GTAOThicknessBlend = 0xB0u;
    static constexpr ::std::size_t kField_GTAOIntensity = 0xB8u;
    static constexpr ::std::size_t kField_GTAOPower = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC4B810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGAmbientOcclusion_TypeDefinitionIndex = 39374u;
#pragma pack(push, 1)
class RPGAmbientOcclusion : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::RPG::CustomRP::AmibentOcclusioMethodParameter* AmbientOcclusioMethod; // 0x38
    ::UnityEngine::Rendering::MinFloatParameter* StartFadeDistance; // 0x40
    ::UnityEngine::Rendering::MinFloatParameter* FadeOutDistance; // 0x48
    ::UnityEngine::Rendering::FloatParameter* LerpAmbient; // 0x50
    ::UnityEngine::Rendering::FloatParameter* SSAORadius; // 0x58
    ::UnityEngine::Rendering::FloatParameter* SSAOAmount; // 0x60
    ::UnityEngine::Rendering::FloatParameter* SSAOThreadhold; // 0x68
    ::UnityEngine::Rendering::FloatParameter* HBAORadiusInMeters; // 0x70
    ::UnityEngine::Rendering::FloatParameter* HBAOBias; // 0x78
    ::UnityEngine::Rendering::FloatParameter* HBAOStrength; // 0x80
    ::UnityEngine::Rendering::FloatParameter* HBAOFilterWeightInMeters; // 0x88
    ::UnityEngine::Rendering::FloatParameter* HBAOFalloffRatio; // 0x90
    ::UnityEngine::Rendering::FloatParameter* GTAOFalloffEnd; // 0x98
    ::UnityEngine::Rendering::FloatParameter* GTAOFalloffStartRatio; // 0xA0
    ::UnityEngine::Rendering::FloatParameter* GTAONumAngles; // 0xA8
    ::UnityEngine::Rendering::FloatParameter* GTAOThicknessBlend; // 0xB0
    ::UnityEngine::Rendering::FloatParameter* GTAOIntensity; // 0xB8
    ::UnityEngine::Rendering::FloatParameter* GTAOPower; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC4B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGAMBIENTOCCLUSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGAMBIENTOCCLUSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGAmbientOcclusion) == 0xC8, "RPGAmbientOcclusion size mismatch");
static_assert(offsetof(RPGAmbientOcclusion, AmbientOcclusioMethod) == 0x38, "RPGAmbientOcclusion.AmbientOcclusioMethod offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, StartFadeDistance) == 0x40, "RPGAmbientOcclusion.StartFadeDistance offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, FadeOutDistance) == 0x48, "RPGAmbientOcclusion.FadeOutDistance offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, LerpAmbient) == 0x50, "RPGAmbientOcclusion.LerpAmbient offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, SSAORadius) == 0x58, "RPGAmbientOcclusion.SSAORadius offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, SSAOAmount) == 0x60, "RPGAmbientOcclusion.SSAOAmount offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, SSAOThreadhold) == 0x68, "RPGAmbientOcclusion.SSAOThreadhold offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, HBAORadiusInMeters) == 0x70, "RPGAmbientOcclusion.HBAORadiusInMeters offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, HBAOBias) == 0x78, "RPGAmbientOcclusion.HBAOBias offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, HBAOStrength) == 0x80, "RPGAmbientOcclusion.HBAOStrength offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, HBAOFilterWeightInMeters) == 0x88, "RPGAmbientOcclusion.HBAOFilterWeightInMeters offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, HBAOFalloffRatio) == 0x90, "RPGAmbientOcclusion.HBAOFalloffRatio offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, GTAOFalloffEnd) == 0x98, "RPGAmbientOcclusion.GTAOFalloffEnd offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, GTAOFalloffStartRatio) == 0xA0, "RPGAmbientOcclusion.GTAOFalloffStartRatio offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, GTAONumAngles) == 0xA8, "RPGAmbientOcclusion.GTAONumAngles offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, GTAOThicknessBlend) == 0xB0, "RPGAmbientOcclusion.GTAOThicknessBlend offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, GTAOIntensity) == 0xB8, "RPGAmbientOcclusion.GTAOIntensity offset mismatch");
static_assert(offsetof(RPGAmbientOcclusion, GTAOPower) == 0xC0, "RPGAmbientOcclusion.GTAOPower offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP

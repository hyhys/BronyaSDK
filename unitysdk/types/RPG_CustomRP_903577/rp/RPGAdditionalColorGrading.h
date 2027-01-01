#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGADDITIONALCOLORGRADING_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC4B5C0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGAdditionalColorGrading_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39371u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomLUT = 0x38u;
    static constexpr ::std::size_t kField_CustomLUTIntensity = 0x40u;
    static constexpr ::std::size_t kField_GradualNoiseTex = 0x48u;
    static constexpr ::std::size_t kField_GradualNoiseIntensity = 0x50u;
    static constexpr ::std::size_t kField_GradualNoiseScale = 0x58u;
    static constexpr ::std::size_t kField_GradualNoiseOffset = 0x60u;
    static constexpr ::std::size_t kField_ColorGradingGradualParam = 0x68u;
    static constexpr ::std::size_t kField_CenterX = 0x70u;
    static constexpr ::std::size_t kField_CenterY = 0x78u;
    static constexpr ::std::size_t kField_StartRadius = 0x80u;
    static constexpr ::std::size_t kField_Roundness = 0x88u;
    static constexpr ::std::size_t kField_BlendRadius = 0x90u;
    static constexpr ::std::size_t kField_Angle = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC4B5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGAdditionalColorGrading_TypeDefinitionIndex = 39371u;
#pragma pack(push, 1)
class RPGAdditionalColorGrading : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::TextureParameter* CustomLUT; // 0x38
    ::UnityEngine::Rendering::FloatParameter* CustomLUTIntensity; // 0x40
    ::UnityEngine::Rendering::TextureParameter* GradualNoiseTex; // 0x48
    ::UnityEngine::Rendering::FloatParameter* GradualNoiseIntensity; // 0x50
    ::UnityEngine::Rendering::Vector2Parameter* GradualNoiseScale; // 0x58
    ::UnityEngine::Rendering::Vector2Parameter* GradualNoiseOffset; // 0x60
    ::RPG::CustomRP::ColorGradingGradualParameter* ColorGradingGradualParam; // 0x68
    ::UnityEngine::Rendering::FloatParameter* CenterX; // 0x70
    ::UnityEngine::Rendering::FloatParameter* CenterY; // 0x78
    ::UnityEngine::Rendering::FloatParameter* StartRadius; // 0x80
    ::UnityEngine::Rendering::FloatParameter* Roundness; // 0x88
    ::UnityEngine::Rendering::FloatParameter* BlendRadius; // 0x90
    ::UnityEngine::Rendering::FloatParameter* Angle; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC4B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGADDITIONALCOLORGRADING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGADDITIONALCOLORGRADING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGAdditionalColorGrading) == 0xA0, "RPGAdditionalColorGrading size mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, CustomLUT) == 0x38, "RPGAdditionalColorGrading.CustomLUT offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, CustomLUTIntensity) == 0x40, "RPGAdditionalColorGrading.CustomLUTIntensity offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, GradualNoiseTex) == 0x48, "RPGAdditionalColorGrading.GradualNoiseTex offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, GradualNoiseIntensity) == 0x50, "RPGAdditionalColorGrading.GradualNoiseIntensity offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, GradualNoiseScale) == 0x58, "RPGAdditionalColorGrading.GradualNoiseScale offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, GradualNoiseOffset) == 0x60, "RPGAdditionalColorGrading.GradualNoiseOffset offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, ColorGradingGradualParam) == 0x68, "RPGAdditionalColorGrading.ColorGradingGradualParam offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, CenterX) == 0x70, "RPGAdditionalColorGrading.CenterX offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, CenterY) == 0x78, "RPGAdditionalColorGrading.CenterY offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, StartRadius) == 0x80, "RPGAdditionalColorGrading.StartRadius offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, Roundness) == 0x88, "RPGAdditionalColorGrading.Roundness offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, BlendRadius) == 0x90, "RPGAdditionalColorGrading.BlendRadius offset mismatch");
static_assert(offsetof(RPGAdditionalColorGrading, Angle) == 0x98, "RPGAdditionalColorGrading.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP

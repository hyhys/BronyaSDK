#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGBLINK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC4BB50)

namespace RPG::CustomRP {
namespace offsets {
struct RPGBlink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39375u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlinkDuration = 0x38u;
    static constexpr ::std::size_t kField_BlinkOffset = 0x40u;
    static constexpr ::std::size_t kField_BlinkMaskColor = 0x48u;
    static constexpr ::std::size_t kField_ChinkScale = 0x50u;
    static constexpr ::std::size_t kField_Dist = 0x58u;
    static constexpr ::std::size_t kField_Radii = 0x60u;
    static constexpr ::std::size_t kField_Aspect = 0x68u;
    static constexpr ::std::size_t kField_DownScale = 0x70u;
    static constexpr ::std::size_t kField_SmoothRange = 0x78u;
    static constexpr ::std::size_t kField_Rotation = 0x80u;
    static constexpr ::std::size_t kField_DistortStrength = 0x88u;
    static constexpr ::std::size_t kField_DistortFreq = 0x90u;
    static constexpr ::std::size_t kField_BlinkReverse = 0x98u;
    static constexpr ::std::size_t kField_EnableBlinkSpeedline = 0xA0u;
    static constexpr ::std::size_t kField_BlinkSpeedlineSpeed = 0xA8u;
    static constexpr ::std::size_t kField_BlinkSpeedlineRange = 0xB0u;
    static constexpr ::std::size_t kField_BlinkSpeedlineLength = 0xB8u;
    static constexpr ::std::size_t kField_BlinkSpeedlineWidth = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC4BB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGBlink_TypeDefinitionIndex = 39375u;
#pragma pack(push, 1)
class RPGBlink : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::FloatParameter* BlinkDuration; // 0x38
    ::UnityEngine::Rendering::FloatParameter* BlinkOffset; // 0x40
    ::UnityEngine::Rendering::ColorParameter* BlinkMaskColor; // 0x48
    ::UnityEngine::Rendering::FloatParameter* ChinkScale; // 0x50
    ::UnityEngine::Rendering::FloatParameter* Dist; // 0x58
    ::UnityEngine::Rendering::FloatParameter* Radii; // 0x60
    ::UnityEngine::Rendering::FloatParameter* Aspect; // 0x68
    ::UnityEngine::Rendering::FloatParameter* DownScale; // 0x70
    ::UnityEngine::Rendering::FloatParameter* SmoothRange; // 0x78
    ::UnityEngine::Rendering::FloatParameter* Rotation; // 0x80
    ::UnityEngine::Rendering::FloatParameter* DistortStrength; // 0x88
    ::UnityEngine::Rendering::FloatParameter* DistortFreq; // 0x90
    ::UnityEngine::Rendering::BoolParameter* BlinkReverse; // 0x98
    ::UnityEngine::Rendering::BoolParameter* EnableBlinkSpeedline; // 0xA0
    ::UnityEngine::Rendering::FloatParameter* BlinkSpeedlineSpeed; // 0xA8
    ::UnityEngine::Rendering::FloatParameter* BlinkSpeedlineRange; // 0xB0
    ::UnityEngine::Rendering::FloatParameter* BlinkSpeedlineLength; // 0xB8
    ::UnityEngine::Rendering::FloatParameter* BlinkSpeedlineWidth; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC4BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGBLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGBLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGBlink) == 0xC8, "RPGBlink size mismatch");
static_assert(offsetof(RPGBlink, BlinkDuration) == 0x38, "RPGBlink.BlinkDuration offset mismatch");
static_assert(offsetof(RPGBlink, BlinkOffset) == 0x40, "RPGBlink.BlinkOffset offset mismatch");
static_assert(offsetof(RPGBlink, BlinkMaskColor) == 0x48, "RPGBlink.BlinkMaskColor offset mismatch");
static_assert(offsetof(RPGBlink, ChinkScale) == 0x50, "RPGBlink.ChinkScale offset mismatch");
static_assert(offsetof(RPGBlink, Dist) == 0x58, "RPGBlink.Dist offset mismatch");
static_assert(offsetof(RPGBlink, Radii) == 0x60, "RPGBlink.Radii offset mismatch");
static_assert(offsetof(RPGBlink, Aspect) == 0x68, "RPGBlink.Aspect offset mismatch");
static_assert(offsetof(RPGBlink, DownScale) == 0x70, "RPGBlink.DownScale offset mismatch");
static_assert(offsetof(RPGBlink, SmoothRange) == 0x78, "RPGBlink.SmoothRange offset mismatch");
static_assert(offsetof(RPGBlink, Rotation) == 0x80, "RPGBlink.Rotation offset mismatch");
static_assert(offsetof(RPGBlink, DistortStrength) == 0x88, "RPGBlink.DistortStrength offset mismatch");
static_assert(offsetof(RPGBlink, DistortFreq) == 0x90, "RPGBlink.DistortFreq offset mismatch");
static_assert(offsetof(RPGBlink, BlinkReverse) == 0x98, "RPGBlink.BlinkReverse offset mismatch");
static_assert(offsetof(RPGBlink, EnableBlinkSpeedline) == 0xA0, "RPGBlink.EnableBlinkSpeedline offset mismatch");
static_assert(offsetof(RPGBlink, BlinkSpeedlineSpeed) == 0xA8, "RPGBlink.BlinkSpeedlineSpeed offset mismatch");
static_assert(offsetof(RPGBlink, BlinkSpeedlineRange) == 0xB0, "RPGBlink.BlinkSpeedlineRange offset mismatch");
static_assert(offsetof(RPGBlink, BlinkSpeedlineLength) == 0xB8, "RPGBlink.BlinkSpeedlineLength offset mismatch");
static_assert(offsetof(RPGBlink, BlinkSpeedlineWidth) == 0xC0, "RPGBlink.BlinkSpeedlineWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP

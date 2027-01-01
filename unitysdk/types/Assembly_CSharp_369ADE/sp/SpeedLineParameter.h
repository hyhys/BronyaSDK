#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_SPEEDLINEPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10C0E0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct SpeedLineParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50518u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedLineOverrideState = 0x0u;
    static constexpr ::std::size_t kField_SpeedlineColor = 0x4u;
    static constexpr ::std::size_t kField_Speed = 0x14u;
    static constexpr ::std::size_t kField_UseTwoTone = 0x18u;
    static constexpr ::std::size_t kField_WhitePercent = 0x1Cu;
    static constexpr ::std::size_t kField_LineDivide = 0x20u;
    static constexpr ::std::size_t kField_LineDivideY = 0x24u;
    static constexpr ::std::size_t kField_LineOffset = 0x28u;
    static constexpr ::std::size_t kField_LineDensity = 0x2Cu;
    static constexpr ::std::size_t kField_PosX = 0x30u;
    static constexpr ::std::size_t kField_PosY = 0x34u;
    static constexpr ::std::size_t kField_StartDistance = 0x38u;
    static constexpr ::std::size_t kField_EndDistance = 0x3Cu;
    static constexpr ::std::size_t kField_SpeedBlurStrength = 0x40u;
    static constexpr ::std::size_t kField_LineBrightness = 0x44u;
    static constexpr ::std::size_t kField_Rotation = 0x48u;
    static constexpr ::std::size_t kField_SpeedlineEdgeSoft = 0x4Cu;
    static constexpr ::std::size_t kField_EnableSpeedlineTex = 0x50u;
    static constexpr ::std::size_t kField_speedlineTex = 0x58u;
    static constexpr ::std::size_t kField_UseRadial = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10C0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpeedLineParameter_TypeDefinitionIndex = 50518u;
#pragma pack(push, 1)
struct SpeedLineParameter {
    ::System::Boolean SpeedLineOverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Color SpeedlineColor; // 0x4
    ::System::Single Speed; // 0x14
    ::System::Boolean UseTwoTone; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single WhitePercent; // 0x1C
    ::System::Single LineDivide; // 0x20
    ::System::Single LineDivideY; // 0x24
    ::System::Single LineOffset; // 0x28
    ::System::Single LineDensity; // 0x2C
    ::System::Single PosX; // 0x30
    ::System::Single PosY; // 0x34
    ::System::Single StartDistance; // 0x38
    ::System::Single EndDistance; // 0x3C
    ::System::Single SpeedBlurStrength; // 0x40
    ::System::Single LineBrightness; // 0x44
    ::System::Single Rotation; // 0x48
    ::System::Single SpeedlineEdgeSoft; // 0x4C
    ::System::Boolean EnableSpeedlineTex; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::UnityEngine::Texture2D* speedlineTex; // 0x58
    ::System::Boolean UseRadial; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_SPEEDLINEPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_SPEEDLINEPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpeedLineParameter) == 0x68, "SpeedLineParameter size mismatch");
static_assert(offsetof(SpeedLineParameter, SpeedLineOverrideState) == 0x0, "SpeedLineParameter.SpeedLineOverrideState offset mismatch");
static_assert(offsetof(SpeedLineParameter, SpeedlineColor) == 0x4, "SpeedLineParameter.SpeedlineColor offset mismatch");
static_assert(offsetof(SpeedLineParameter, Speed) == 0x14, "SpeedLineParameter.Speed offset mismatch");
static_assert(offsetof(SpeedLineParameter, UseTwoTone) == 0x18, "SpeedLineParameter.UseTwoTone offset mismatch");
static_assert(offsetof(SpeedLineParameter, WhitePercent) == 0x1C, "SpeedLineParameter.WhitePercent offset mismatch");
static_assert(offsetof(SpeedLineParameter, LineDivide) == 0x20, "SpeedLineParameter.LineDivide offset mismatch");
static_assert(offsetof(SpeedLineParameter, LineDivideY) == 0x24, "SpeedLineParameter.LineDivideY offset mismatch");
static_assert(offsetof(SpeedLineParameter, LineOffset) == 0x28, "SpeedLineParameter.LineOffset offset mismatch");
static_assert(offsetof(SpeedLineParameter, LineDensity) == 0x2C, "SpeedLineParameter.LineDensity offset mismatch");
static_assert(offsetof(SpeedLineParameter, PosX) == 0x30, "SpeedLineParameter.PosX offset mismatch");
static_assert(offsetof(SpeedLineParameter, PosY) == 0x34, "SpeedLineParameter.PosY offset mismatch");
static_assert(offsetof(SpeedLineParameter, StartDistance) == 0x38, "SpeedLineParameter.StartDistance offset mismatch");
static_assert(offsetof(SpeedLineParameter, EndDistance) == 0x3C, "SpeedLineParameter.EndDistance offset mismatch");
static_assert(offsetof(SpeedLineParameter, SpeedBlurStrength) == 0x40, "SpeedLineParameter.SpeedBlurStrength offset mismatch");
static_assert(offsetof(SpeedLineParameter, LineBrightness) == 0x44, "SpeedLineParameter.LineBrightness offset mismatch");
static_assert(offsetof(SpeedLineParameter, Rotation) == 0x48, "SpeedLineParameter.Rotation offset mismatch");
static_assert(offsetof(SpeedLineParameter, SpeedlineEdgeSoft) == 0x4C, "SpeedLineParameter.SpeedlineEdgeSoft offset mismatch");
static_assert(offsetof(SpeedLineParameter, EnableSpeedlineTex) == 0x50, "SpeedLineParameter.EnableSpeedlineTex offset mismatch");
static_assert(offsetof(SpeedLineParameter, speedlineTex) == 0x58, "SpeedLineParameter.speedlineTex offset mismatch");
static_assert(offsetof(SpeedLineParameter, UseRadial) == 0x60, "SpeedLineParameter.UseRadial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing

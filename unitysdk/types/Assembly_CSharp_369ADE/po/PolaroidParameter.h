#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_POLAROIDPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10BEB0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct PolaroidParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50496u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PolaroidOverrideState = 0x0u;
    static constexpr ::std::size_t kField_CenterX = 0x4u;
    static constexpr ::std::size_t kField_CenterY = 0x8u;
    static constexpr ::std::size_t kField_CenterYScale = 0xCu;
    static constexpr ::std::size_t kField_Width = 0x10u;
    static constexpr ::std::size_t kField_Height = 0x14u;
    static constexpr ::std::size_t kField_LengthRate = 0x18u;
    static constexpr ::std::size_t kField_LengthRateLerp = 0x1Cu;
    static constexpr ::std::size_t kField_PolaroidColor = 0x20u;
    static constexpr ::std::size_t kField_PolaroidScale = 0x30u;
    static constexpr ::std::size_t kField_Rotate = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10BEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolaroidParameter_TypeDefinitionIndex = 50496u;
#pragma pack(push, 1)
struct PolaroidParameter {
    ::System::Boolean PolaroidOverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single CenterX; // 0x4
    ::System::Single CenterY; // 0x8
    ::System::Single CenterYScale; // 0xC
    ::System::Single Width; // 0x10
    ::System::Single Height; // 0x14
    ::System::Single LengthRate; // 0x18
    ::System::Single LengthRateLerp; // 0x1C
    ::UnityEngine::Color PolaroidColor; // 0x20
    ::System::Single PolaroidScale; // 0x30
    ::System::Single Rotate; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_POLAROIDPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_POLAROIDPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolaroidParameter) == 0x38, "PolaroidParameter size mismatch");
static_assert(offsetof(PolaroidParameter, PolaroidOverrideState) == 0x0, "PolaroidParameter.PolaroidOverrideState offset mismatch");
static_assert(offsetof(PolaroidParameter, CenterX) == 0x4, "PolaroidParameter.CenterX offset mismatch");
static_assert(offsetof(PolaroidParameter, CenterY) == 0x8, "PolaroidParameter.CenterY offset mismatch");
static_assert(offsetof(PolaroidParameter, CenterYScale) == 0xC, "PolaroidParameter.CenterYScale offset mismatch");
static_assert(offsetof(PolaroidParameter, Width) == 0x10, "PolaroidParameter.Width offset mismatch");
static_assert(offsetof(PolaroidParameter, Height) == 0x14, "PolaroidParameter.Height offset mismatch");
static_assert(offsetof(PolaroidParameter, LengthRate) == 0x18, "PolaroidParameter.LengthRate offset mismatch");
static_assert(offsetof(PolaroidParameter, LengthRateLerp) == 0x1C, "PolaroidParameter.LengthRateLerp offset mismatch");
static_assert(offsetof(PolaroidParameter, PolaroidColor) == 0x20, "PolaroidParameter.PolaroidColor offset mismatch");
static_assert(offsetof(PolaroidParameter, PolaroidScale) == 0x30, "PolaroidParameter.PolaroidScale offset mismatch");
static_assert(offsetof(PolaroidParameter, Rotate) == 0x34, "PolaroidParameter.Rotate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing

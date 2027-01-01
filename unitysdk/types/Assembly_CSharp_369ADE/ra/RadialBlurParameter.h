#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_RADIALBLURPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10BF20)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct RadialBlurParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50501u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RadialBlurMethodOverrideState = 0x0u;
    static constexpr ::std::size_t kField_RadialBlurX = 0x4u;
    static constexpr ::std::size_t kField_RadialBlurY = 0x8u;
    static constexpr ::std::size_t kField_RadialBlurRadius = 0xCu;
    static constexpr ::std::size_t kField_RadialIteration = 0x10u;
    static constexpr ::std::size_t kField_RadialBlurStart = 0x14u;
    static constexpr ::std::size_t kField_RadialBlurFeather = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10BF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RadialBlurParameter_TypeDefinitionIndex = 50501u;
#pragma pack(push, 1)
struct RadialBlurParameter {
    ::System::Boolean RadialBlurMethodOverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single RadialBlurX; // 0x4
    ::System::Single RadialBlurY; // 0x8
    ::System::Single RadialBlurRadius; // 0xC
    ::System::Single RadialIteration; // 0x10
    ::System::Single RadialBlurStart; // 0x14
    ::System::Single RadialBlurFeather; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_RADIALBLURPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_RADIALBLURPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RadialBlurParameter) == 0x1C, "RadialBlurParameter size mismatch");
static_assert(offsetof(RadialBlurParameter, RadialBlurMethodOverrideState) == 0x0, "RadialBlurParameter.RadialBlurMethodOverrideState offset mismatch");
static_assert(offsetof(RadialBlurParameter, RadialBlurX) == 0x4, "RadialBlurParameter.RadialBlurX offset mismatch");
static_assert(offsetof(RadialBlurParameter, RadialBlurY) == 0x8, "RadialBlurParameter.RadialBlurY offset mismatch");
static_assert(offsetof(RadialBlurParameter, RadialBlurRadius) == 0xC, "RadialBlurParameter.RadialBlurRadius offset mismatch");
static_assert(offsetof(RadialBlurParameter, RadialIteration) == 0x10, "RadialBlurParameter.RadialIteration offset mismatch");
static_assert(offsetof(RadialBlurParameter, RadialBlurStart) == 0x14, "RadialBlurParameter.RadialBlurStart offset mismatch");
static_assert(offsetof(RadialBlurParameter, RadialBlurFeather) == 0x18, "RadialBlurParameter.RadialBlurFeather offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing

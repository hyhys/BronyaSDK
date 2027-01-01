#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_DIRECTIONBLURPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10BBC0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct DirectionBlurParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50502u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableDirectionBlur = 0x0u;
    static constexpr ::std::size_t kField_directionBlurDegree = 0x4u;
    static constexpr ::std::size_t kField_directionBlurAngle = 0x8u;
    static constexpr ::std::size_t kField_directionBlurOffset = 0xCu;
    static constexpr ::std::size_t kField_AvoidBrightnessBug = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10BBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectionBlurParameter_TypeDefinitionIndex = 50502u;
#pragma pack(push, 1)
struct DirectionBlurParameter {
    ::System::Boolean enableDirectionBlur; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single directionBlurDegree; // 0x4
    ::System::Single directionBlurAngle; // 0x8
    ::System::Single directionBlurOffset; // 0xC
    ::System::Boolean AvoidBrightnessBug; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_DIRECTIONBLURPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_DIRECTIONBLURPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectionBlurParameter) == 0x14, "DirectionBlurParameter size mismatch");
static_assert(offsetof(DirectionBlurParameter, enableDirectionBlur) == 0x0, "DirectionBlurParameter.enableDirectionBlur offset mismatch");
static_assert(offsetof(DirectionBlurParameter, directionBlurDegree) == 0x4, "DirectionBlurParameter.directionBlurDegree offset mismatch");
static_assert(offsetof(DirectionBlurParameter, directionBlurAngle) == 0x8, "DirectionBlurParameter.directionBlurAngle offset mismatch");
static_assert(offsetof(DirectionBlurParameter, directionBlurOffset) == 0xC, "DirectionBlurParameter.directionBlurOffset offset mismatch");
static_assert(offsetof(DirectionBlurParameter, AvoidBrightnessBug) == 0x10, "DirectionBlurParameter.AvoidBrightnessBug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing

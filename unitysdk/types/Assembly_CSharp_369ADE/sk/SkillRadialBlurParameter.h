#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_SKILLRADIALBLURPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10C090)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct SkillRadialBlurParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50514u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillRadialBlurMethodOverrideState = 0x0u;
    static constexpr ::std::size_t kField_BlurRadius = 0x4u;
    static constexpr ::std::size_t kField_Angle = 0x8u;
    static constexpr ::std::size_t kField_Bias = 0xCu;
    static constexpr ::std::size_t kField_Falloff = 0x10u;
    static constexpr ::std::size_t kField_UseRadial = 0x14u;
    static constexpr ::std::size_t kField_RadialCenter = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10C090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillRadialBlurParameter_TypeDefinitionIndex = 50514u;
#pragma pack(push, 1)
struct SkillRadialBlurParameter {
    ::System::Boolean SkillRadialBlurMethodOverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single BlurRadius; // 0x4
    ::System::Single Angle; // 0x8
    ::System::Single Bias; // 0xC
    ::System::Single Falloff; // 0x10
    ::System::Boolean UseRadial; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Vector2 RadialCenter; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_SKILLRADIALBLURPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_SKILLRADIALBLURPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillRadialBlurParameter) == 0x20, "SkillRadialBlurParameter size mismatch");
static_assert(offsetof(SkillRadialBlurParameter, SkillRadialBlurMethodOverrideState) == 0x0, "SkillRadialBlurParameter.SkillRadialBlurMethodOverrideState offset mismatch");
static_assert(offsetof(SkillRadialBlurParameter, BlurRadius) == 0x4, "SkillRadialBlurParameter.BlurRadius offset mismatch");
static_assert(offsetof(SkillRadialBlurParameter, Angle) == 0x8, "SkillRadialBlurParameter.Angle offset mismatch");
static_assert(offsetof(SkillRadialBlurParameter, Bias) == 0xC, "SkillRadialBlurParameter.Bias offset mismatch");
static_assert(offsetof(SkillRadialBlurParameter, Falloff) == 0x10, "SkillRadialBlurParameter.Falloff offset mismatch");
static_assert(offsetof(SkillRadialBlurParameter, UseRadial) == 0x14, "SkillRadialBlurParameter.UseRadial offset mismatch");
static_assert(offsetof(SkillRadialBlurParameter, RadialCenter) == 0x18, "SkillRadialBlurParameter.RadialCenter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing

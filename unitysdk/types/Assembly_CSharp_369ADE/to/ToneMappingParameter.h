#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_TONEMAPPINGPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10C140)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct ToneMappingParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50523u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ToeStrength = 0x0u;
    static constexpr ::std::size_t kField_ToeLength = 0x4u;
    static constexpr ::std::size_t kField_ShoulderStrength = 0x8u;
    static constexpr ::std::size_t kField_ShoulderLength = 0xCu;
    static constexpr ::std::size_t kField_ShoulderAngle = 0x10u;
    static constexpr ::std::size_t kField_Gamma = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10C140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToneMappingParameter_TypeDefinitionIndex = 50523u;
#pragma pack(push, 1)
struct ToneMappingParameter {
    ::System::Single ToeStrength; // 0x0
    ::System::Single ToeLength; // 0x4
    ::System::Single ShoulderStrength; // 0x8
    ::System::Single ShoulderLength; // 0xC
    ::System::Single ShoulderAngle; // 0x10
    ::System::Single Gamma; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_TONEMAPPINGPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_TONEMAPPINGPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToneMappingParameter) == 0x18, "ToneMappingParameter size mismatch");
static_assert(offsetof(ToneMappingParameter, ToeStrength) == 0x0, "ToneMappingParameter.ToeStrength offset mismatch");
static_assert(offsetof(ToneMappingParameter, ToeLength) == 0x4, "ToneMappingParameter.ToeLength offset mismatch");
static_assert(offsetof(ToneMappingParameter, ShoulderStrength) == 0x8, "ToneMappingParameter.ShoulderStrength offset mismatch");
static_assert(offsetof(ToneMappingParameter, ShoulderLength) == 0xC, "ToneMappingParameter.ShoulderLength offset mismatch");
static_assert(offsetof(ToneMappingParameter, ShoulderAngle) == 0x10, "ToneMappingParameter.ShoulderAngle offset mismatch");
static_assert(offsetof(ToneMappingParameter, Gamma) == 0x14, "ToneMappingParameter.Gamma offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing

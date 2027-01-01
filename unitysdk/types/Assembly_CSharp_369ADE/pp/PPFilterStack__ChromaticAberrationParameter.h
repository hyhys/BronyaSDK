#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CUSTOMRP_PPFILTERSTACK_CHROMATICABERRATIONPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x1072B0)
#define RPG_CUSTOMRP_PPFILTERSTACK_CHROMATICABERRATIONPARAMETER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1072F0)

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack__ChromaticAberrationParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54056u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChromaticAberrationOverrideState = 0x0u;
    static constexpr ::std::size_t kField_FilterAOverrideState = 0x1u;
    static constexpr ::std::size_t kField_FilterA = 0x4u;
    static constexpr ::std::size_t kField_FilterBOverrideState = 0x14u;
    static constexpr ::std::size_t kField_FilterB = 0x18u;
    static constexpr ::std::size_t kField_FilterCOverrideState = 0x28u;
    static constexpr ::std::size_t kField_FilterC = 0x2Cu;
    static constexpr ::std::size_t kField_IntensityOverrideState = 0x3Cu;
    static constexpr ::std::size_t kField_Intensity = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1072B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1072F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack__ChromaticAberrationParameter_TypeDefinitionIndex = 54056u;
#pragma pack(push, 1)
struct PPFilterStack__ChromaticAberrationParameter {
    ::System::Boolean ChromaticAberrationOverrideState; // 0x0
    ::System::Boolean FilterAOverrideState; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::UnityEngine::Color FilterA; // 0x4
    ::System::Boolean FilterBOverrideState; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Color FilterB; // 0x18
    ::System::Boolean FilterCOverrideState; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Color FilterC; // 0x2C
    ::System::Boolean IntensityOverrideState; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single Intensity; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1072B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_CHROMATICABERRATIONPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_CHROMATICABERRATIONPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__ChromaticAberrationParameter, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1072F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::CustomRP::PPFilterStack__ChromaticAberrationParameter a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_CHROMATICABERRATIONPARAMETER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__ChromaticAberrationParameter, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_CHROMATICABERRATIONPARAMETER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack__ChromaticAberrationParameter) == 0x44, "PPFilterStack__ChromaticAberrationParameter size mismatch");
static_assert(offsetof(PPFilterStack__ChromaticAberrationParameter, ChromaticAberrationOverrideState) == 0x0, "PPFilterStack__ChromaticAberrationParameter.ChromaticAberrationOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ChromaticAberrationParameter, FilterAOverrideState) == 0x1, "PPFilterStack__ChromaticAberrationParameter.FilterAOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ChromaticAberrationParameter, FilterA) == 0x4, "PPFilterStack__ChromaticAberrationParameter.FilterA offset mismatch");
static_assert(offsetof(PPFilterStack__ChromaticAberrationParameter, FilterBOverrideState) == 0x14, "PPFilterStack__ChromaticAberrationParameter.FilterBOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ChromaticAberrationParameter, FilterB) == 0x18, "PPFilterStack__ChromaticAberrationParameter.FilterB offset mismatch");
static_assert(offsetof(PPFilterStack__ChromaticAberrationParameter, FilterCOverrideState) == 0x28, "PPFilterStack__ChromaticAberrationParameter.FilterCOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ChromaticAberrationParameter, FilterC) == 0x2C, "PPFilterStack__ChromaticAberrationParameter.FilterC offset mismatch");
static_assert(offsetof(PPFilterStack__ChromaticAberrationParameter, IntensityOverrideState) == 0x3C, "PPFilterStack__ChromaticAberrationParameter.IntensityOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ChromaticAberrationParameter, Intensity) == 0x40, "PPFilterStack__ChromaticAberrationParameter.Intensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP

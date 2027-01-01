#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_CHROMATICABERRATIONPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10B470)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct ChromaticAberrationParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50456u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChromaticAberrationOverrideState = 0x0u;
    static constexpr ::std::size_t kField_FilterA = 0x4u;
    static constexpr ::std::size_t kField_FilterB = 0x14u;
    static constexpr ::std::size_t kField_FilterC = 0x24u;
    static constexpr ::std::size_t kField_Intensity = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10B470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChromaticAberrationParameter_TypeDefinitionIndex = 50456u;
#pragma pack(push, 1)
struct ChromaticAberrationParameter {
    ::System::Boolean ChromaticAberrationOverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Color FilterA; // 0x4
    ::UnityEngine::Color FilterB; // 0x14
    ::UnityEngine::Color FilterC; // 0x24
    ::System::Single Intensity; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_CHROMATICABERRATIONPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_CHROMATICABERRATIONPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChromaticAberrationParameter) == 0x38, "ChromaticAberrationParameter size mismatch");
static_assert(offsetof(ChromaticAberrationParameter, ChromaticAberrationOverrideState) == 0x0, "ChromaticAberrationParameter.ChromaticAberrationOverrideState offset mismatch");
static_assert(offsetof(ChromaticAberrationParameter, FilterA) == 0x4, "ChromaticAberrationParameter.FilterA offset mismatch");
static_assert(offsetof(ChromaticAberrationParameter, FilterB) == 0x14, "ChromaticAberrationParameter.FilterB offset mismatch");
static_assert(offsetof(ChromaticAberrationParameter, FilterC) == 0x24, "ChromaticAberrationParameter.FilterC offset mismatch");
static_assert(offsetof(ChromaticAberrationParameter, Intensity) == 0x34, "ChromaticAberrationParameter.Intensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing

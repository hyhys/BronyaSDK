#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PERSTATEPARAMSPECTRUM_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA7F90)

namespace RPG::Client {
namespace offsets {
struct PerStateParamSpectrum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74019u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FrequencyRange = 0x10u;
    static constexpr ::std::size_t kField_SpectrumSmooth = 0x18u;
    static constexpr ::std::size_t kField_UseAmplitudeRemap = 0x1Cu;
    static constexpr ::std::size_t kField_StateSpectrumFilterCurve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA7F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerStateParamSpectrum_TypeDefinitionIndex = 74019u;
#pragma pack(push, 1)
class PerStateParamSpectrum : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 FrequencyRange; // 0x10
    ::System::Single SpectrumSmooth; // 0x18
    ::System::Boolean UseAmplitudeRemap; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::AnimationCurve* StateSpectrumFilterCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSTATEPARAMSPECTRUM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSTATEPARAMSPECTRUM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerStateParamSpectrum) == 0x28, "PerStateParamSpectrum size mismatch");
static_assert(offsetof(PerStateParamSpectrum, FrequencyRange) == 0x10, "PerStateParamSpectrum.FrequencyRange offset mismatch");
static_assert(offsetof(PerStateParamSpectrum, SpectrumSmooth) == 0x18, "PerStateParamSpectrum.SpectrumSmooth offset mismatch");
static_assert(offsetof(PerStateParamSpectrum, UseAmplitudeRemap) == 0x1C, "PerStateParamSpectrum.UseAmplitudeRemap offset mismatch");
static_assert(offsetof(PerStateParamSpectrum, StateSpectrumFilterCurve) == 0x20, "PerStateParamSpectrum.StateSpectrumFilterCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

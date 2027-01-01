#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXVolumeLightBloomBehaviour__VolumeLightBloomParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50603u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightRadius = 0x0u;
    static constexpr ::std::size_t kField_ScatterColor = 0x4u;
    static constexpr ::std::size_t kField_ScatterIntensity = 0x14u;
    static constexpr ::std::size_t kField_FalloffPower = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXVolumeLightBloomBehaviour__VolumeLightBloomParam_TypeDefinitionIndex = 50603u;
#pragma pack(push, 1)
struct VFXVolumeLightBloomBehaviour__VolumeLightBloomParam {
    ::System::Single LightRadius; // 0x0
    ::UnityEngine::Color ScatterColor; // 0x4
    ::System::Single ScatterIntensity; // 0x14
    ::System::Single FalloffPower; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXVolumeLightBloomBehaviour__VolumeLightBloomParam) == 0x1C, "VFXVolumeLightBloomBehaviour__VolumeLightBloomParam size mismatch");
static_assert(offsetof(VFXVolumeLightBloomBehaviour__VolumeLightBloomParam, LightRadius) == 0x0, "VFXVolumeLightBloomBehaviour__VolumeLightBloomParam.LightRadius offset mismatch");
static_assert(offsetof(VFXVolumeLightBloomBehaviour__VolumeLightBloomParam, ScatterColor) == 0x4, "VFXVolumeLightBloomBehaviour__VolumeLightBloomParam.ScatterColor offset mismatch");
static_assert(offsetof(VFXVolumeLightBloomBehaviour__VolumeLightBloomParam, ScatterIntensity) == 0x14, "VFXVolumeLightBloomBehaviour__VolumeLightBloomParam.ScatterIntensity offset mismatch");
static_assert(offsetof(VFXVolumeLightBloomBehaviour__VolumeLightBloomParam, FalloffPower) == 0x18, "VFXVolumeLightBloomBehaviour__VolumeLightBloomParam.FalloffPower offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX

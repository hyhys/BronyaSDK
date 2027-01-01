#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73203u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKAEPOBLOGE = 0x0u;
    static constexpr ::std::size_t kField_AHFDKBCHPBF = 0x4u;
    static constexpr ::std::size_t kField_BDNEGGEADNL = 0x10u;
    static constexpr ::std::size_t kField_GEIEKOJPANB = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC_TypeDefinitionIndex = 73203u;
#pragma pack(push, 1)
struct MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC {
    ::System::Single IKAEPOBLOGE; // 0x0
    ::UnityEngine::Vector3 AHFDKBCHPBF; // 0x4
    ::UnityEngine::Vector3 BDNEGGEADNL; // 0x10
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::ParticleSystem* GEIEKOJPANB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC) == 0x28, "MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC size mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC, IKAEPOBLOGE) == 0x0, "MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC.IKAEPOBLOGE offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC, AHFDKBCHPBF) == 0x4, "MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC.AHFDKBCHPBF offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC, BDNEGGEADNL) == 0x10, "MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC.BDNEGGEADNL offset mismatch");
static_assert(offsetof(MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC, GEIEKOJPANB) == 0x20, "MonoEffectPluginFiveDimDestructiblePlat__PFDFGGOCLGC.GEIEKOJPANB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct DynamicTrailModule__ANECBLAHDHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73629u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJBPOFJPFNP = 0x0u;
    static constexpr ::std::size_t kField_KLDJPNDKLMI = 0xCu;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicTrailModule__ANECBLAHDHD_TypeDefinitionIndex = 73629u;
#pragma pack(push, 1)
struct DynamicTrailModule__ANECBLAHDHD {
    ::UnityEngine::Vector3 FJBPOFJPFNP; // 0x0
    ::UnityEngine::Vector3 KLDJPNDKLMI; // 0xC
    ::System::Single GAFENHHEBPG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicTrailModule__ANECBLAHDHD) == 0x1C, "DynamicTrailModule__ANECBLAHDHD size mismatch");
static_assert(offsetof(DynamicTrailModule__ANECBLAHDHD, FJBPOFJPFNP) == 0x0, "DynamicTrailModule__ANECBLAHDHD.FJBPOFJPFNP offset mismatch");
static_assert(offsetof(DynamicTrailModule__ANECBLAHDHD, KLDJPNDKLMI) == 0xC, "DynamicTrailModule__ANECBLAHDHD.KLDJPNDKLMI offset mismatch");
static_assert(offsetof(DynamicTrailModule__ANECBLAHDHD, GAFENHHEBPG) == 0x18, "DynamicTrailModule__ANECBLAHDHD.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct WaveInteract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49367u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pos = 0x0u;
    static constexpr ::std::size_t kField_radius = 0xCu;
    static constexpr ::std::size_t kField_maxDowheight = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaveInteract_TypeDefinitionIndex = 49367u;
#pragma pack(push, 1)
struct WaveInteract {
    ::UnityEngine::Vector3 pos; // 0x0
    ::System::Single radius; // 0xC
    ::System::Single maxDowheight; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaveInteract) == 0x14, "WaveInteract size mismatch");
static_assert(offsetof(WaveInteract, pos) == 0x0, "WaveInteract.pos offset mismatch");
static_assert(offsetof(WaveInteract, radius) == 0xC, "WaveInteract.radius offset mismatch");
static_assert(offsetof(WaveInteract, maxDowheight) == 0x10, "WaveInteract.maxDowheight offset mismatch");
UNITYSDK_DIAG_POP

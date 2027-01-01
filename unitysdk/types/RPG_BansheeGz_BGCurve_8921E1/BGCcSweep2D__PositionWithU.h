#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcSweep2D__PositionWithU_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37640u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x0u;
    static constexpr ::std::size_t kField_U = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcSweep2D__PositionWithU_TypeDefinitionIndex = 37640u;
#pragma pack(push, 1)
struct BGCcSweep2D__PositionWithU {
    ::UnityEngine::Vector3 Position; // 0x0
    ::System::Single U; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcSweep2D__PositionWithU) == 0x10, "BGCcSweep2D__PositionWithU size mismatch");
static_assert(offsetof(BGCcSweep2D__PositionWithU, Position) == 0x0, "BGCcSweep2D__PositionWithU.Position offset mismatch");
static_assert(offsetof(BGCcSweep2D__PositionWithU, U) == 0xC, "BGCcSweep2D__PositionWithU.U offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components

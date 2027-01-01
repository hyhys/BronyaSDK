#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CRPTerrainDebugVizMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39308u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPTerrainDebugVizMode : ::System::Int32 {
    None = 0,
    GroupIdColor = 1,
    HighLightSelection = 2,
};
static_assert(sizeof(CRPTerrainDebugVizMode) == 0x4, "CRPTerrainDebugVizMode enum size mismatch");
} // namespace RPG::CustomRP

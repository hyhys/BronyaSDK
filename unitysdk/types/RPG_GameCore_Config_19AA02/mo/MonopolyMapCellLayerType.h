#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyMapCellLayerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyMapCellLayerType : ::System::Int32 {
    Unknown = 0,
    Barrier = 1,
    Ground = 2,
};
static_assert(sizeof(MonopolyMapCellLayerType) == 0x4, "MonopolyMapCellLayerType enum size mismatch");
} // namespace RPG::GameCore

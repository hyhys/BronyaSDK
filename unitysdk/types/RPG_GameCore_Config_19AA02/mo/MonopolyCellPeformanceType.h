#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyCellPeformanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12454u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyCellPeformanceType : ::System::Int32 {
    Default = 0,
    ChangeColor = 1,
    ChangeMaterial = 2,
};
static_assert(sizeof(MonopolyCellPeformanceType) == 0x4, "MonopolyCellPeformanceType enum size mismatch");
} // namespace RPG::GameCore

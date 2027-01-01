#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureMoveDestType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59407u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureMoveDestType : ::System::Int32 {
    Entity = 0,
    EntityIgnoreRadius = 1,
    Forward = 2,
    Position = 3,
    Resoved = 4,
};
static_assert(sizeof(AdventureMoveDestType) == 0x4, "AdventureMoveDestType enum size mismatch");
} // namespace RPG::GameCore

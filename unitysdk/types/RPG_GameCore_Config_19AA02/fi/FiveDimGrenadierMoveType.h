#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGrenadierMoveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17484u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimGrenadierMoveType : ::System::Int32 {
    Patrol = 0,
    Stay = 1,
};
static_assert(sizeof(FiveDimGrenadierMoveType) == 0x4, "FiveDimGrenadierMoveType enum size mismatch");
} // namespace RPG::GameCore

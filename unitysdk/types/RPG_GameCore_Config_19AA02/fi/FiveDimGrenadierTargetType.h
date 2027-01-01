#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGrenadierTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19366u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimGrenadierTargetType : ::System::Int32 {
    Player = 0,
    CustomTarget = 1,
};
static_assert(sizeof(FiveDimGrenadierTargetType) == 0x4, "FiveDimGrenadierTargetType enum size mismatch");
} // namespace RPG::GameCore

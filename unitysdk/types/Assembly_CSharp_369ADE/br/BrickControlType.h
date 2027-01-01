#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TeamTowers {
namespace offsets {
struct BrickControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83704u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrickControlType : ::System::UInt32 {
    SwipeControl = 0u,
    ButtonControl = 1u,
};
static_assert(sizeof(BrickControlType) == 0x4, "BrickControlType enum size mismatch");
} // namespace RPG::Client::TeamTowers

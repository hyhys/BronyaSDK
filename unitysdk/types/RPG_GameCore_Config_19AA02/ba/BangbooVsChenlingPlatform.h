#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingPlatform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17368u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingPlatform : ::System::Int32 {
    None = 0,
    PC = 1,
    iOS = 2,
    Android = 4,
    PS4Base = 8,
    PS4Pro = 16,
    PS5 = 32,
};
static_assert(sizeof(BangbooVsChenlingPlatform) == 0x4, "BangbooVsChenlingPlatform enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19210u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesDirection : ::System::Int32 {
    None = 0,
    Forward = 1,
    Right = 2,
    Back = 3,
    Left = 4,
};
static_assert(sizeof(ChenLingFesDirection) == 0x4, "ChenLingFesDirection enum size mismatch");
} // namespace RPG::GameCore

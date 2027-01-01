#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SimpleTalkBlackMaskColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25655u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpleTalkBlackMaskColor : ::System::Int32 {
    Black = 0,
    White = 1,
};
static_assert(sizeof(SimpleTalkBlackMaskColor) == 0x4, "SimpleTalkBlackMaskColor enum size mismatch");
} // namespace RPG::GameCore

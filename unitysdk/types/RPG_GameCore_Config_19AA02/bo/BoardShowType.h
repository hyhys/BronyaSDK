#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BoardShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10765u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoardShowType : ::System::Int32 {
    Perspective = 0,
    Orthographic = 1,
};
static_assert(sizeof(BoardShowType) == 0x4, "BoardShowType enum size mismatch");
} // namespace RPG::GameCore

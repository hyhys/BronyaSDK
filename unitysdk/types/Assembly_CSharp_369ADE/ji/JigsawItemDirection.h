#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawItemDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83297u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JigsawItemDirection : ::System::Int32 {
    Up = 0,
    Right = 1,
    Down = 2,
    Left = 3,
};
static_assert(sizeof(JigsawItemDirection) == 0x4, "JigsawItemDirection enum size mismatch");
} // namespace RPG::Client::Prop

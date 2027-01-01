#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct BoxmanDir_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83519u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoxmanDir : ::System::Int32 {
    Up = 0,
    Right = 1,
    Bottom = 2,
    Left = 3,
    Size = 4,
};
static_assert(sizeof(BoxmanDir) == 0x4, "BoxmanDir enum size mismatch");
} // namespace RPG::Client::Prop

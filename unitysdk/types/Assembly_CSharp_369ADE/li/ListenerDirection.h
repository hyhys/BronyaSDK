#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ListenerDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62165u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ListenerDirection : ::System::Int32 {
    Forward = 0,
    Left = 1,
    Right = 2,
    Back = 3,
    ForwardLeft = 4,
    BackLeft = 5,
    ForwardRight = 6,
    BackRight = 7,
    Count = 8,
};
static_assert(sizeof(ListenerDirection) == 0x4, "ListenerDirection enum size mismatch");
} // namespace RPG::Client

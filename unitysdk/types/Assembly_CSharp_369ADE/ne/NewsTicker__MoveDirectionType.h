#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct NewsTicker__MoveDirectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72150u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NewsTicker__MoveDirectionType : ::System::Int32 {
    Left = 0,
    Right = 1,
    Up = 2,
    Down = 3,
};
static_assert(sizeof(NewsTicker__MoveDirectionType) == 0x4, "NewsTicker__MoveDirectionType enum size mismatch");
} // namespace RPG::Client

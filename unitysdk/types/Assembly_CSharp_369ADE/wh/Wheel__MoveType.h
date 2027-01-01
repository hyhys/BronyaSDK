#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Wheel__MoveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73956u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Wheel__MoveType : ::System::Int32 {
    UVOffset = 0,
    UVRotate = 1,
    TransRotate = 2,
};
static_assert(sizeof(Wheel__MoveType) == 0x4, "Wheel__MoveType enum size mismatch");
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BodySize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10748u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BodySize : ::System::Int32 {
    Male = 0,
    Lady = 1,
    Lad = 2,
    Miss = 3,
    Maid = 4,
    Boy = 5,
    Girl = 6,
    Kid = 7,
    None = 99,
};
static_assert(sizeof(BodySize) == 0x4, "BodySize enum size mismatch");
} // namespace RPG::GameCore

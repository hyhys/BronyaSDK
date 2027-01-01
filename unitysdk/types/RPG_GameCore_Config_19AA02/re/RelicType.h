#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RelicType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RelicType : ::System::Int32 {
    Unknow = 0,
    HEAD = 1,
    HAND = 2,
    BODY = 3,
    FOOT = 4,
    NECK = 5,
    OBJECT = 6,
};
static_assert(sizeof(RelicType) == 0x4, "RelicType enum size mismatch");
} // namespace RPG::GameCore

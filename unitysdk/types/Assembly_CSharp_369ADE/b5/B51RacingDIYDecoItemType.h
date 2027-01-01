#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYDecoItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87444u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingDIYDecoItemType : ::System::Int32 {
    Paint = 0,
    Part = 1,
};
static_assert(sizeof(B51RacingDIYDecoItemType) == 0x4, "B51RacingDIYDecoItemType enum size mismatch");
} // namespace RPG::Client::B51Racing

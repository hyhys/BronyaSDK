#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElationEchoPointChangeDataProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25786u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElationEchoPointChangeDataProperty : ::System::Int32 {
    CurrentValue = 0,
    OriginalCurrentValue = 1,
    BaseValue = 2,
    OverflowValue = 3,
};
static_assert(sizeof(ElationEchoPointChangeDataProperty) == 0x4, "ElationEchoPointChangeDataProperty enum size mismatch");
} // namespace RPG::GameCore

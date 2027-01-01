#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct SelectorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77833u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SelectorType : ::System::Int32 {
    Specific = 0,
    OneOuterSetEnum = 1,
    TwoOuterSetEnum = 2,
};
static_assert(sizeof(SelectorType) == 0x4, "SelectorType enum size mismatch");
} // namespace RPG::Client::RelicSmartSuit

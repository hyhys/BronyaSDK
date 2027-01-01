#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct InsertionItemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InsertionItemState : ::System::Int32 {
    Normal = 0,
    Matched = 1,
    UnMatched = 2,
};
static_assert(sizeof(InsertionItemState) == 0x4, "InsertionItemState enum size mismatch");
} // namespace RPG::Client::Prop

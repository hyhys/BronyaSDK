#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct OracleItemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83368u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OracleItemState : ::System::Int32 {
    Normal = 0,
    Selected = 1,
    Pinned = 2,
};
static_assert(sizeof(OracleItemState) == 0x4, "OracleItemState enum size mismatch");
} // namespace RPG::Client::Prop

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SoldierPropertyChangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79819u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SoldierPropertyChangeType : ::System::Int32 {
    Add = 0,
    Multi = 1,
};
static_assert(sizeof(SoldierPropertyChangeType) == 0x4, "SoldierPropertyChangeType enum size mismatch");
} // namespace RPG::Client::ChenLingBattle

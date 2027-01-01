#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingIconType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11419u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingIconType : ::System::Int32 {
    Invalid = 0,
    Buff = 1,
    Soldier = 2,
    Building = 3,
};
static_assert(sizeof(ChenLingIconType) == 0x4, "ChenLingIconType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingGridStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11395u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingGridStatus : ::System::Int32 {
    Empty = 0,
    Soldier = 1,
    Building = 2,
};
static_assert(sizeof(ChenLingGridStatus) == 0x4, "ChenLingGridStatus enum size mismatch");
} // namespace RPG::GameCore

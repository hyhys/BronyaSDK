#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DispelOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25770u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DispelOrder : ::System::Int32 {
    Random = 0,
    LastAdded = 1,
    FirstAdded = 2,
};
static_assert(sizeof(DispelOrder) == 0x4, "DispelOrder enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElationEchoPointRemoveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25787u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElationEchoPointRemoveType : ::System::Int32 {
    ModiferRemove = 0,
    PierceCost = 1,
};
static_assert(sizeof(ElationEchoPointRemoveType) == 0x4, "ElationEchoPointRemoveType enum size mismatch");
} // namespace RPG::GameCore

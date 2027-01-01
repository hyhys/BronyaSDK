#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EInflatableFighterSide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71828u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EInflatableFighterSide : ::System::Int32 {
    Light = 0,
    Dark = 1,
};
static_assert(sizeof(EInflatableFighterSide) == 0x4, "EInflatableFighterSide enum size mismatch");
} // namespace RPG::Client

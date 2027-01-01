#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StuffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14747u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StuffType : ::System::Int32 {
    Unknown = 0,
    Avatar = 1,
    NPC = 2,
};
static_assert(sizeof(StuffType) == 0x4, "StuffType enum size mismatch");
} // namespace RPG::GameCore

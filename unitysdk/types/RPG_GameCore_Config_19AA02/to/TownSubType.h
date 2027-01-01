#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TownSubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14563u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TownSubType : ::System::Int32 {
    Unknown = 0,
    Default = 1,
};
static_assert(sizeof(TownSubType) == 0x4, "TownSubType enum size mismatch");
} // namespace RPG::GameCore

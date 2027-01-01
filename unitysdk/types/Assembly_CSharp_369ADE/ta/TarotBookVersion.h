#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TarotBookVersion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71214u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TarotBookVersion : ::System::Int32 {
    Initial = 0,
    Updated = 1,
    Final = 2,
};
static_assert(sizeof(TarotBookVersion) == 0x4, "TarotBookVersion enum size mismatch");
} // namespace RPG::Client

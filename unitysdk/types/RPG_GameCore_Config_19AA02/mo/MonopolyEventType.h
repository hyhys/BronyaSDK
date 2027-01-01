#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12447u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyEventType : ::System::Int32 {
    Default = 0,
    Simple = 1,
    Random = 2,
    Optional = 3,
    RandomOptional = 4,
    OptionalGroup = 5,
};
static_assert(sizeof(MonopolyEventType) == 0x4, "MonopolyEventType enum size mismatch");
} // namespace RPG::GameCore

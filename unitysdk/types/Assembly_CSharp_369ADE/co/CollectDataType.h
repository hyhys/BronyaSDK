#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct CollectDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79072u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CollectDataType : ::System::Int32 {
    Trait = 0,
    Ending = 1,
};
static_assert(sizeof(CollectDataType) == 0x4, "CollectDataType enum size mismatch");
} // namespace RPG::Client::ActivityHipplen

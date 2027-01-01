#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdventureState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62567u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureState : ::System::Int32 {
    Unknow = 0,
    Explor = 1,
    Story = 2,
};
static_assert(sizeof(AdventureState) == 0x4, "AdventureState enum size mismatch");
} // namespace RPG::Client

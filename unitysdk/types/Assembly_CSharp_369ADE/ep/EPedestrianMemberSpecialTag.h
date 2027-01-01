#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EPedestrianMemberSpecialTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72405u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EPedestrianMemberSpecialTag : ::System::Int32 {
    None = 0,
    Floating = 1,
    MaterialShowParts = 2,
    BatchAnimation = 3,
    MaterialVariants = 4,
};
static_assert(sizeof(EPedestrianMemberSpecialTag) == 0x4, "EPedestrianMemberSpecialTag enum size mismatch");
} // namespace RPG::Client

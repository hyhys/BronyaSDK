#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenLookAtType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25670u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenLookAtType : ::System::Int32 {
    None = 0,
    Camera = 1,
    InteractProp = 2,
    AttachPoint = 3,
    Butterfly = 4,
};
static_assert(sizeof(HipplenLookAtType) == 0x4, "HipplenLookAtType enum size mismatch");
} // namespace RPG::GameCore

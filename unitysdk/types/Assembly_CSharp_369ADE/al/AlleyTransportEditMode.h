#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AlleyTransportEditMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64871u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyTransportEditMode : ::System::Int32 {
    None = 0,
    Preview = 1,
    Draw = 2,
    Erase = 3,
};
static_assert(sizeof(AlleyTransportEditMode) == 0x4, "AlleyTransportEditMode enum size mismatch");
} // namespace RPG::Client

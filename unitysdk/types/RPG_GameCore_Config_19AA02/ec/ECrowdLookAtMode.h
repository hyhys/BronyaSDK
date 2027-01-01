#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ECrowdLookAtMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10799u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECrowdLookAtMode : ::System::Int32 {
    Closed = 0,
    LookCrowd = 1,
    LookPosition = 2,
    LookAnchor = 3,
};
static_assert(sizeof(ECrowdLookAtMode) == 0x4, "ECrowdLookAtMode enum size mismatch");
} // namespace RPG::GameCore

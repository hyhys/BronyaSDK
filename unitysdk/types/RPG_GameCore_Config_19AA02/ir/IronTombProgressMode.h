#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IronTombProgressMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25788u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IronTombProgressMode : ::System::Int32 {
    Normal = 0,
    LOVE = 1,
    QTE = 2,
};
static_assert(sizeof(IronTombProgressMode) == 0x4, "IronTombProgressMode enum size mismatch");
} // namespace RPG::GameCore

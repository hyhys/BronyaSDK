#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IceEffectMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16622u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IceEffectMode : ::System::Int32 {
    ContentID = 0,
    MaxPoint = 1,
    MinPoint = 2,
};
static_assert(sizeof(IceEffectMode) == 0x4, "IceEffectMode enum size mismatch");
} // namespace RPG::GameCore

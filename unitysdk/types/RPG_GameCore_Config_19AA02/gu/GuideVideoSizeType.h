#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GuideVideoSizeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15984u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GuideVideoSizeType : ::System::Int32 {
    Big = 1,
    Middle = 2,
    Small = 3,
};
static_assert(sizeof(GuideVideoSizeType) == 0x4, "GuideVideoSizeType enum size mismatch");
} // namespace RPG::GameCore

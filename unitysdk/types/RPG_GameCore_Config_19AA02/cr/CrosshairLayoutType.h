#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CrosshairLayoutType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25907u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CrosshairLayoutType : ::System::Int32 {
    Unknown = 0,
    Default = 1,
    MainSub = 2,
};
static_assert(sizeof(CrosshairLayoutType) == 0x4, "CrosshairLayoutType enum size mismatch");
} // namespace RPG::GameCore

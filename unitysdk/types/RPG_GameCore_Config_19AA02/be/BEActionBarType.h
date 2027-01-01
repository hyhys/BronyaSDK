#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BEActionBarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13290u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BEActionBarType : ::System::Int32 {
    None = 0,
    Normal = 1,
    CustomHeadIcon = 2,
    Sandglass = 3,
};
static_assert(sizeof(BEActionBarType) == 0x4, "BEActionBarType enum size mismatch");
} // namespace RPG::GameCore

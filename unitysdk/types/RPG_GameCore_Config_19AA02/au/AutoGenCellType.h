#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AutoGenCellType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25993u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AutoGenCellType : ::System::Int32 {
    Base = 1,
    PCOnly = 2,
    MobileHighOnly = 4,
    All = 7,
};
static_assert(sizeof(AutoGenCellType) == 0x4, "AutoGenCellType enum size mismatch");
} // namespace RPG::GameCore

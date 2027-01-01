#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ETalkDialogStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25711u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETalkDialogStyle : ::System::Int32 {
    Default = 0,
    Bangboo = 1,
};
static_assert(sizeof(ETalkDialogStyle) == 0x4, "ETalkDialogStyle enum size mismatch");
} // namespace RPG::GameCore

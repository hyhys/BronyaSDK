#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ScreenTransferType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25921u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScreenTransferType : ::System::Int32 {
    None = 0,
    White = 1,
    Black = 2,
};
static_assert(sizeof(ScreenTransferType) == 0x4, "ScreenTransferType enum size mismatch");
} // namespace RPG::GameCore

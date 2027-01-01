#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CustomScreenTransferType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25609u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomScreenTransferType : ::System::Int32 {
    None = 0,
    FiveDim = 1,
};
static_assert(sizeof(CustomScreenTransferType) == 0x4, "CustomScreenTransferType enum size mismatch");
} // namespace RPG::GameCore

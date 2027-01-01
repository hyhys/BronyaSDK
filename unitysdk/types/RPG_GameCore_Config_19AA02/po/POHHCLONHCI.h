#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct POHHCLONHCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class POHHCLONHCI : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    FELDBBKJCHO = 1,
    EHPNMGBJADN = 2,
};
static_assert(sizeof(POHHCLONHCI) == 0x4, "POHHCLONHCI enum size mismatch");

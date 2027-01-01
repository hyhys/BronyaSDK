#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PBBJDEMIFDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27490u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PBBJDEMIFDC : ::System::Int32 {
    MMBDGPMCJKH = 0,
    PDHPKPOCOHM = 1,
    CMBMDMBHFEC = 2,
    DALNOIDGBGI = 3,
    JEAOCLOOAMJ = 4,
    FCKJLEGDJHJ = 5,
};
static_assert(sizeof(PBBJDEMIFDC) == 0x4, "PBBJDEMIFDC enum size mismatch");

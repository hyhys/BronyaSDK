#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DMHHPOIEMFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30470u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DMHHPOIEMFE : ::System::Int32 {
    LKGAOBCCPIM = 0,
    BBFOHNLCKNF = 1,
    OPKIJLMKLNL = 2,
};
static_assert(sizeof(DMHHPOIEMFE) == 0x4, "DMHHPOIEMFE enum size mismatch");

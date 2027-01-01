#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ACOKICDKFCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30465u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ACOKICDKFCI : ::System::Int32 {
    LHLEHMPKDPB = 0,
    LKKKMLMOMDI = 1,
    KJLFGHAFPFP = 2,
    FJDHALMPDAO = 3,
    MJMCGPFLDIM = 4,
};
static_assert(sizeof(ACOKICDKFCI) == 0x4, "ACOKICDKFCI enum size mismatch");

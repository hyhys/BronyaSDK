#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EMEAOGDFBDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32017u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EMEAOGDFBDI : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    ELILFEPKLCJ = 1,
    JCCBPMFLEHB = 2,
    FIHJPKBLGPF = 3,
    KBLBAPNNANO = 4,
};
static_assert(sizeof(EMEAOGDFBDI) == 0x4, "EMEAOGDFBDI enum size mismatch");

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FKNKNLGMACL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26333u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FKNKNLGMACL : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    LMBIMAOBGPO = 1,
    NPDOGNAPCEE = 2,
};
static_assert(sizeof(FKNKNLGMACL) == 0x4, "FKNKNLGMACL enum size mismatch");

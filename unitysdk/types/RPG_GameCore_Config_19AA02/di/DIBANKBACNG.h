#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DIBANKBACNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12400u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DIBANKBACNG : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    MFJEGBIOEJG = 1,
    NFAGMOHNOKG = 2,
    GMPPHKBMCKP = 3,
    IPPLFIJPHOJ = 4,
};
static_assert(sizeof(DIBANKBACNG) == 0x4, "DIBANKBACNG enum size mismatch");

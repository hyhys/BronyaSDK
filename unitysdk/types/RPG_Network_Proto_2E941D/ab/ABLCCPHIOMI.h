#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ABLCCPHIOMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30077u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ABLCCPHIOMI : ::System::Int32 {
    KFIKMPOPBFD = 0,
    MCOJHEKMHIL = 1,
    GJGNJHPOFOL = 2,
    JONELAAFDEA = 3,
    DMBKGPBNBPO = 4,
    NGBOPLGBCNK = 5,
};
static_assert(sizeof(ABLCCPHIOMI) == 0x4, "ABLCCPHIOMI enum size mismatch");

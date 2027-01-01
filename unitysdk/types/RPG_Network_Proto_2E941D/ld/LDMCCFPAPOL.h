#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LDMCCFPAPOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LDMCCFPAPOL : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    KPJGDHLENIP = 1,
    PGAACLCKFFO = 2,
    FBAEFCEPHHI = 3,
    HKMJGGPKGIM = 4,
};
static_assert(sizeof(LDMCCFPAPOL) == 0x4, "LDMCCFPAPOL enum size mismatch");

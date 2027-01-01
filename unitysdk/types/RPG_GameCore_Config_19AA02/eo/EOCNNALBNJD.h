#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EOCNNALBNJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14919u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EOCNNALBNJD : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    OLMIONCBMHI = 1,
    GIKNCJMJLFE = 2,
};
static_assert(sizeof(EOCNNALBNJD) == 0x4, "EOCNNALBNJD enum size mismatch");

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FNMDBONMFBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11716u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FNMDBONMFBM : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    MMFMNFKABMG = 1,
};
static_assert(sizeof(FNMDBONMFBM) == 0x4, "FNMDBONMFBM enum size mismatch");

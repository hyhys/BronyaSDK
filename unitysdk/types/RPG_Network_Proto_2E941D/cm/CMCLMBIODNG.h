#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CMCLMBIODNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30018u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CMCLMBIODNG : ::System::Int32 {
    NLCDGIPGFDJ = 0,
};
static_assert(sizeof(CMCLMBIODNG) == 0x4, "CMCLMBIODNG enum size mismatch");

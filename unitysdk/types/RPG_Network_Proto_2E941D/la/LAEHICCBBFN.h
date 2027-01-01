#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LAEHICCBBFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32662u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LAEHICCBBFN : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    HHKFKGKFNJI = 1,
};
static_assert(sizeof(LAEHICCBBFN) == 0x4, "LAEHICCBBFN enum size mismatch");

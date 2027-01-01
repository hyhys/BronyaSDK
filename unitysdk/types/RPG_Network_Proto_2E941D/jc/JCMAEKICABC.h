#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JCMAEKICABC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28518u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JCMAEKICABC : ::System::Int32 {
    NDLKMGDEJGH = 0,
    NBHOBNAGENF = 1,
    ECPHCHONCBI = 2,
    OEJIAPFKBOP = 3,
};
static_assert(sizeof(JCMAEKICABC) == 0x4, "JCMAEKICABC enum size mismatch");

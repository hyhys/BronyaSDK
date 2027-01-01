#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ANOBAENCAOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25837u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ANOBAENCAOD : ::System::Int32 {
    PLNDAGLIMKM = 0,
    AMEANADCGGB = 1,
    JFKAOKPDOMB = 2,
    FNMMOEDPHOM = 3,
};
static_assert(sizeof(ANOBAENCAOD) == 0x4, "ANOBAENCAOD enum size mismatch");

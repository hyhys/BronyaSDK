#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GOECDMPJMCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26831u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GOECDMPJMCM : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    IKKJHNHKFOG = 1,
    FFBIEEHPKND = 2,
    JFNMPEJEIOH = 3,
};
static_assert(sizeof(GOECDMPJMCM) == 0x4, "GOECDMPJMCM enum size mismatch");

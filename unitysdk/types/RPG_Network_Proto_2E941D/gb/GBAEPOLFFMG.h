#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GBAEPOLFFMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33000u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GBAEPOLFFMG : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    FBLHLHCGMKO = 1,
    GNEIJHBGCHG = 2,
    JNKMJKBDGPL = 3,
};
static_assert(sizeof(GBAEPOLFFMG) == 0x4, "GBAEPOLFFMG enum size mismatch");

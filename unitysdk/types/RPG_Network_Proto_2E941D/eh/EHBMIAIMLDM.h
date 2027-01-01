#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EHBMIAIMLDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35828u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EHBMIAIMLDM : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    BIOLLCIKFFD = 6196,
    MGANIPAGEMF = 6173,
    BMKEPFAHFOO = 6154,
    LJGPIDLHFCG = 6142,
    FHLIGINBMMD = 6133,
    CFEDCHCKPDI = 6183,
};
static_assert(sizeof(EHBMIAIMLDM) == 0x4, "EHBMIAIMLDM enum size mismatch");

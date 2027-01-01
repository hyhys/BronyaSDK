#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ACKNOAAIMPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28943u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ACKNOAAIMPC : ::System::Int32 {
    NFALPEDFKCL = 0,
    KHBHLGJPGPG = 1,
    MOBBEPFDCEM = 2,
    MNKEDGJLHLE = 5,
};
static_assert(sizeof(ACKNOAAIMPC) == 0x4, "ACKNOAAIMPC enum size mismatch");

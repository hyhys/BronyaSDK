#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KPJMJPKBLME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31389u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KPJMJPKBLME : ::System::Int32 {
    LHIBILLPCIL = 0,
    CPBIHKICHGH = 1,
    PLFMKDOCPLP = 2,
    FEBGGFEFJED = 3,
};
static_assert(sizeof(KPJMJPKBLME) == 0x4, "KPJMJPKBLME enum size mismatch");

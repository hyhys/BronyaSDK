#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct POIDGGOOMHO__DisplayIntent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84920u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class POIDGGOOMHO__DisplayIntent : ::System::Int32 {
    Preview = 0,
    Authoritative = 1,
};
static_assert(sizeof(POIDGGOOMHO__DisplayIntent) == 0x4, "POIDGGOOMHO__DisplayIntent enum size mismatch");

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AJOCCOAIFIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27386u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AJOCCOAIFIF : ::System::Int32 {
    NAPMFFDMLEK = 0,
    EMJDKBJFFHF = 1,
    MOMHEEPILJO = 2,
    HDGPEEIJIJP = 3,
};
static_assert(sizeof(AJOCCOAIFIF) == 0x4, "AJOCCOAIFIF enum size mismatch");

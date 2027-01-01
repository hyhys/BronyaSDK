#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GMFMPPKAEHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34040u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GMFMPPKAEHE : ::System::Int32 {
    NLCDGIPGFDJ = 0,
    HNADCAHHKIJ = 1,
};
static_assert(sizeof(GMFMPPKAEHE) == 0x4, "GMFMPPKAEHE enum size mismatch");

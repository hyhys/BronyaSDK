#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BIDDFDEAEGB__EntitySideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64701u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BIDDFDEAEGB__EntitySideType : ::System::Int32 {
    None = 0,
    Local = 1,
    Client = 2,
    Server = 3,
};
static_assert(sizeof(BIDDFDEAEGB__EntitySideType) == 0x4, "BIDDFDEAEGB__EntitySideType enum size mismatch");

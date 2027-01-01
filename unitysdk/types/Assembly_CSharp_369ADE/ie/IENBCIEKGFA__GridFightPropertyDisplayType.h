#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IENBCIEKGFA__GridFightPropertyDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68243u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IENBCIEKGFA__GridFightPropertyDisplayType : ::System::Int32 {
    Icon = 0,
    Text = 1,
    All = 2,
};
static_assert(sizeof(IENBCIEKGFA__GridFightPropertyDisplayType) == 0x4, "IENBCIEKGFA__GridFightPropertyDisplayType enum size mismatch");

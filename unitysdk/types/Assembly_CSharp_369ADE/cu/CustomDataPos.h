#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CustomDataPos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomDataPos : ::System::Int32 {
    CustomDataX = 1,
    CustomDataY = 2,
    CustomDataZ = 3,
};
static_assert(sizeof(CustomDataPos) == 0x4, "CustomDataPos enum size mismatch");

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct CNPayDialogType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8156u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CNPayDialogType : ::System::Int32 {
    Default = 0,
    Native = 1,
    H5 = 2,
};
static_assert(sizeof(CNPayDialogType) == 0x4, "CNPayDialogType enum size mismatch");
} // namespace MiHoYo::SDK

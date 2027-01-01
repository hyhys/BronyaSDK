#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct Required_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9732u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Required : ::System::Int32 {
    Default = 0,
    AllowNull = 1,
    Always = 2,
    DisallowNull = 3,
};
static_assert(sizeof(Required) == 0x4, "Required enum size mismatch");
} // namespace Newtonsoft::Json

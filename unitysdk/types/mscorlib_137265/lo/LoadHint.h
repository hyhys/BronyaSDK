#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct LoadHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1377u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadHint : ::System::Int32 {
    Default = 0,
    Always = 1,
    Sometimes = 2,
};
static_assert(sizeof(LoadHint) == 0x4, "LoadHint enum size mismatch");
} // namespace System::Runtime::CompilerServices

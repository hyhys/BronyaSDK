#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct SByteEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 392u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SByteEnum : ::System::SByte {
};
static_assert(sizeof(SByteEnum) == 0x1, "SByteEnum enum size mismatch");
} // namespace System

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MABHMGJMHFC__EventUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26151u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MABHMGJMHFC__EventUsage : ::System::Int32 {
    None = 0,
    Emitter = 1,
    Receiver = 2,
};
static_assert(sizeof(MABHMGJMHFC__EventUsage) == 0x4, "MABHMGJMHFC__EventUsage enum size mismatch");

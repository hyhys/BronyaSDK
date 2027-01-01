#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JDFPIPINHPH__BlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76101u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JDFPIPINHPH__BlockType : ::System::Int32 {
    None = 0,
    FixedTime = 1,
    WaitNetPacket = 2,
};
static_assert(sizeof(JDFPIPINHPH__BlockType) == 0x4, "JDFPIPINHPH__BlockType enum size mismatch");

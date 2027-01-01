#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkDynamicSequenceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46641u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkDynamicSequenceType : ::System::Int32 {
    DynamicSequenceType_SampleAccurate = 0,
    DynamicSequenceType_NormalTransition = 1,
};
static_assert(sizeof(AkDynamicSequenceType) == 0x4, "AkDynamicSequenceType enum size mismatch");

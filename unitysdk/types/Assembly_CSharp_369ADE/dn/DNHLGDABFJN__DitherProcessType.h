#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DNHLGDABFJN__DitherProcessType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72781u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DNHLGDABFJN__DitherProcessType : ::System::Int32 {
    MonsterCloseFightHide = 0,
    MonsterFrontRowHide = 1,
    Default = 2,
};
static_assert(sizeof(DNHLGDABFJN__DitherProcessType) == 0x4, "DNHLGDABFJN__DitherProcessType enum size mismatch");

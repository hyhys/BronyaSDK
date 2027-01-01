#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__EncounterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48016u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__EncounterType : ::System::Int32 {
    Default = 0,
    Teammate = 1,
    Opponent = 2,
};
static_assert(sizeof(MHYSDKC__Console__EncounterType) == 0x4, "MHYSDKC__Console__EncounterType enum size mismatch");
} // namespace MiHoYo::SDK

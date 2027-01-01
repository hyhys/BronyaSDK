#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MIGEAMGGJFN__SummonUnitSummonerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64803u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MIGEAMGGJFN__SummonUnitSummonerType : ::System::Int32 {
    Invalid = 0,
    LocalPlayer = 1,
    ServerEntity = 2,
    Team = 3,
};
static_assert(sizeof(MIGEAMGGJFN__SummonUnitSummonerType) == 0x4, "MIGEAMGGJFN__SummonUnitSummonerType enum size mismatch");

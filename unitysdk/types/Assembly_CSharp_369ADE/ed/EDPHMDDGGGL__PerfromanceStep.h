#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EDPHMDDGGGL__PerfromanceStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63258u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EDPHMDDGGGL__PerfromanceStep : ::System::Int32 {
    Start = 0,
    OpenStartBlack = 1,
    UnloadInvisible = 2,
    Loading = 3,
    Playing = 4,
    OpenEndBlack = 5,
    UnLoading = 6,
    ReloadInvisible = 7,
    End = 8,
};
static_assert(sizeof(EDPHMDDGGGL__PerfromanceStep) == 0x4, "EDPHMDDGGGL__PerfromanceStep enum size mismatch");

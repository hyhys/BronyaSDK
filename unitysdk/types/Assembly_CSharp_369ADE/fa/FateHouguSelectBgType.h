#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FateHouguSelectBgType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66715u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateHouguSelectBgType : ::System::Int32 {
    ProjectionInitial = 0,
    ProjectionUltimate = 1,
    InGame = 2,
};
static_assert(sizeof(FateHouguSelectBgType) == 0x4, "FateHouguSelectBgType enum size mismatch");
} // namespace RPG::Client

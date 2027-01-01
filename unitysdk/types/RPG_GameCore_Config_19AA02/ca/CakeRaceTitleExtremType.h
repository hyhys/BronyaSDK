#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceTitleExtremType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11358u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceTitleExtremType : ::System::Int32 {
    None = 0,
    Max = 1,
    Min = 2,
};
static_assert(sizeof(CakeRaceTitleExtremType) == 0x4, "CakeRaceTitleExtremType enum size mismatch");
} // namespace RPG::GameCore

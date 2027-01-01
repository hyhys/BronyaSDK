#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeValidAreaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13373u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeValidAreaType : ::System::Int32 {
    Shelf = 0,
    Ground = 1,
    Global = 2,
};
static_assert(sizeof(CakeValidAreaType) == 0x4, "CakeValidAreaType enum size mismatch");
} // namespace RPG::GameCore

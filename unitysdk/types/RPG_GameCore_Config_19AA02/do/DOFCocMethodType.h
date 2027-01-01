#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DOFCocMethodType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17022u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DOFCocMethodType : ::System::Int32 {
    None = 0,
    RegionCoc = 1,
    PhysicsCoc = 2,
};
static_assert(sizeof(DOFCocMethodType) == 0x4, "DOFCocMethodType enum size mismatch");
} // namespace RPG::GameCore

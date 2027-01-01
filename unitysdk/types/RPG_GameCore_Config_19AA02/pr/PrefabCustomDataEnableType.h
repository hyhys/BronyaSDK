#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PrefabCustomDataEnableType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25540u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PrefabCustomDataEnableType : ::System::Int32 {
    TerrainRatePerObj = 0,
};
static_assert(sizeof(PrefabCustomDataEnableType) == 0x4, "PrefabCustomDataEnableType enum size mismatch");
} // namespace RPG::GameCore

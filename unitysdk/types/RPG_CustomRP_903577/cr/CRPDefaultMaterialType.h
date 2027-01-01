#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CRPDefaultMaterialType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39456u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPDefaultMaterialType : ::System::Int32 {
    Standard = 0,
    Particle = 1,
    Terrain = 2,
    Sprite = 3,
    UnityBuiltinDefault = 4,
};
static_assert(sizeof(CRPDefaultMaterialType) == 0x4, "CRPDefaultMaterialType enum size mismatch");
} // namespace RPG::CustomRP

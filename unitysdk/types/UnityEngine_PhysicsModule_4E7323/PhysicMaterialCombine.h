#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct PhysicMaterialCombine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5322u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhysicMaterialCombine : ::System::Int32 {
    Average = 0,
    Minimum = 2,
    Multiply = 1,
    Maximum = 3,
};
static_assert(sizeof(PhysicMaterialCombine) == 0x4, "PhysicMaterialCombine enum size mismatch");
} // namespace UnityEngine

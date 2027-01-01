#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct MaterialGlobalIlluminationFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4180u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialGlobalIlluminationFlags : ::System::Int32 {
    None = 0,
    RealtimeEmissive = 1,
    BakedEmissive = 2,
    EmissiveIsBlack = 4,
    AnyEmissive = 3,
};
static_assert(sizeof(MaterialGlobalIlluminationFlags) == 0x4, "MaterialGlobalIlluminationFlags enum size mismatch");
} // namespace UnityEngine

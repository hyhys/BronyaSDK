#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SDFCompressionMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4261u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDFCompressionMethod : ::System::Int32 {
    None = 0,
    BC4 = 1,
    NubisDXT1 = 2,
};
static_assert(sizeof(SDFCompressionMethod) == 0x4, "SDFCompressionMethod enum size mismatch");
} // namespace UnityEngine

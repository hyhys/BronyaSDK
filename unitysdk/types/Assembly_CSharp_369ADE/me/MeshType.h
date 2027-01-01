#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace VLB {
namespace offsets {
struct MeshType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50923u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MeshType : ::System::Int32 {
    Shared = 0,
    Custom = 1,
};
static_assert(sizeof(MeshType) == 0x4, "MeshType enum size mismatch");
} // namespace VLB

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VertexAttributeFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4694u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VertexAttributeFormat : ::System::Int32 {
    Float32 = 0,
    Float16 = 1,
    UNorm8 = 2,
    SNorm8 = 3,
    UNorm16 = 4,
    SNorm16 = 5,
    UInt8 = 6,
    SInt8 = 7,
    UInt16 = 8,
    SInt16 = 9,
    UInt32 = 10,
    SInt32 = 11,
};
static_assert(sizeof(VertexAttributeFormat) == 0x4, "VertexAttributeFormat enum size mismatch");
} // namespace UnityEngine::Rendering

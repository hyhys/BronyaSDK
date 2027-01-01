#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct Texture2D__EXRFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4197u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Texture2D__EXRFlags : ::System::Int32 {
    None = 0,
    OutputAsFloat = 1,
    CompressZIP = 2,
    CompressRLE = 4,
    CompressPIZ = 8,
    DiscardAlpha = 16,
};
static_assert(sizeof(Texture2D__EXRFlags) == 0x4, "Texture2D__EXRFlags enum size mismatch");
} // namespace UnityEngine

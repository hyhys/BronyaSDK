#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AstraFXResource__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4087u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AstraFXResource__Type : ::System::Int32 {
    Buffer = 0,
    Texture = 1,
    Alias = 2,
};
static_assert(sizeof(AstraFXResource__Type) == 0x4, "AstraFXResource__Type enum size mismatch");
} // namespace UnityEngine

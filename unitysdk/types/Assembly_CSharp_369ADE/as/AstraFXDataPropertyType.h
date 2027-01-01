#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFXDataPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77036u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AstraFXDataPropertyType : ::System::Int32 {
    Buffer = 0,
    Texture = 1,
};
static_assert(sizeof(AstraFXDataPropertyType) == 0x4, "AstraFXDataPropertyType enum size mismatch");
} // namespace RPG::Client::AstraFX

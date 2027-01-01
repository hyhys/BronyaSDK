#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFXDataNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77035u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AstraFXDataNodeType : ::System::Int32 {
    Provider = 1,
    Receiver = 2,
};
static_assert(sizeof(AstraFXDataNodeType) == 0x4, "AstraFXDataNodeType enum size mismatch");
} // namespace RPG::Client::AstraFX

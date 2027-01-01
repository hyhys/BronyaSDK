#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EAudiencePrefabSpecialTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAudiencePrefabSpecialTag : ::System::Int32 {
    None = 0,
    Blink = 1,
};
static_assert(sizeof(EAudiencePrefabSpecialTag) == 0x4, "EAudiencePrefabSpecialTag enum size mismatch");
} // namespace RPG::Client

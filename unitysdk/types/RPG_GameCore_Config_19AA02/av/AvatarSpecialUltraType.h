#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarSpecialUltraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13172u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarSpecialUltraType : ::System::Int32 {
    Normal = 0,
    DoubleSP = 1,
    SpecialSP = 2,
    MixSP = 3,
    m_Count = 4,
};
static_assert(sizeof(AvatarSpecialUltraType) == 0x4, "AvatarSpecialUltraType enum size mismatch");
} // namespace RPG::GameCore

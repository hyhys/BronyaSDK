#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HitBoxType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59208u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HitBoxType : ::System::Byte {
    eNone = 0u,
    eBox3 = 1u,
    eCapsule3 = 2u,
};
static_assert(sizeof(HitBoxType) == 0x1, "HitBoxType enum size mismatch");
} // namespace RPG::GameCore

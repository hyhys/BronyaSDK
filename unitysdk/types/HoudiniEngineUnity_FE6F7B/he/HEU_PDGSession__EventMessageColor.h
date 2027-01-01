#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PDGSession__EventMessageColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42178u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_PDGSession__EventMessageColor : ::System::Int32 {
    DEFAULT_ = 0,
    WARNING = 1,
    ERROR_ = 2,
};
static_assert(sizeof(HEU_PDGSession__EventMessageColor) == 0x4, "HEU_PDGSession__EventMessageColor enum size mismatch");
} // namespace HoudiniEngineUnity

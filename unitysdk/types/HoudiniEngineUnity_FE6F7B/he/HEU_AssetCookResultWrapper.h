#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetCookResultWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42190u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_AssetCookResultWrapper : ::System::Int32 {
    NONE_ = 0,
    SUCCESS = 1,
    ERRORED = 2,
};
static_assert(sizeof(HEU_AssetCookResultWrapper) == 0x4, "HEU_AssetCookResultWrapper enum size mismatch");
} // namespace HoudiniEngineUnity

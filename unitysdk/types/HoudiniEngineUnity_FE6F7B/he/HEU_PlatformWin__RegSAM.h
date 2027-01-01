#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PlatformWin__RegSAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42071u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_PlatformWin__RegSAM : ::System::Int32 {
    QueryValue = 1,
    SetValue = 2,
    CreateSubKey = 4,
    EnumerateSubKeys = 8,
    Notify = 16,
    CreateLink = 32,
    WOW64_32Key = 512,
    WOW64_64Key = 256,
    WOW64_Res = 768,
    Read = 131097,
    Write = 131078,
    Execute = 131097,
    AllAccess = 983103,
};
static_assert(sizeof(HEU_PlatformWin__RegSAM) == 0x4, "HEU_PlatformWin__RegSAM enum size mismatch");
} // namespace HoudiniEngineUnity

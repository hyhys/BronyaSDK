#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ProgressID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61952u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProgressID : ::System::Int32 {
    None = 0,
    ApplyPredownload = 1,
    ClearForLocalVerify = 2,
    Version = 3,
    Manifest = 4,
    Download = 5,
    Verify = 6,
    Clear = 7,
    HPatchDownload = 8,
    HPatchUnpack = 9,
    HPatchApply = 10,
    LocalVerify = 11,
    Version2 = 12,
    Clear4LocalVerify = 13,
};
static_assert(sizeof(ProgressID) == 0x4, "ProgressID enum size mismatch");
} // namespace RPG::Client

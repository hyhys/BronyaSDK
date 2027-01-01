#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LocalVerifyAccuracyStatusCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LocalVerifyAccuracyStatusCode : ::System::Int32 {
    eSuccess = 0,
    eErrorAssetInPak = 1,
    eErrorAssetDownload = 2,
};
static_assert(sizeof(LocalVerifyAccuracyStatusCode) == 0x4, "LocalVerifyAccuracyStatusCode enum size mismatch");
} // namespace RPG::Client

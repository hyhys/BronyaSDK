#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HMPBAIAPDBE__AssetPreloadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62110u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HMPBAIAPDBE__AssetPreloadState : ::System::Int32 {
    Unloaded = 0,
    InQueue = 1,
    Loading = 2,
    Loaded = 3,
};
static_assert(sizeof(HMPBAIAPDBE__AssetPreloadState) == 0x4, "HMPBAIAPDBE__AssetPreloadState enum size mismatch");

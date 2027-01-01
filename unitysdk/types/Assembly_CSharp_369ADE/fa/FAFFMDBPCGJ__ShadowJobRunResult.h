#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FAFFMDBPCGJ__ShadowJobRunResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80313u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FAFFMDBPCGJ__ShadowJobRunResult : ::System::Int32 {
    Pending = 0,
    Completed = 1,
    Stale = 2,
};
static_assert(sizeof(FAFFMDBPCGJ__ShadowJobRunResult) == 0x4, "FAFFMDBPCGJ__ShadowJobRunResult enum size mismatch");

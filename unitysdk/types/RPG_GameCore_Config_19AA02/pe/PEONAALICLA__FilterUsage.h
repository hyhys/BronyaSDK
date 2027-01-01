#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PEONAALICLA__FilterUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26125u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PEONAALICLA__FilterUsage : ::System::Int32 {
    GroupSelf = 0,
    GroupSave = 1,
};
static_assert(sizeof(PEONAALICLA__FilterUsage) == 0x4, "PEONAALICLA__FilterUsage enum size mismatch");

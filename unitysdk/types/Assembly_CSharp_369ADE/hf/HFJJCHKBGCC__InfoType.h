#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HFJJCHKBGCC__InfoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51211u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HFJJCHKBGCC__InfoType : ::System::Int32 {
    Info = 0,
    Warning = 1,
    Error = 2,
};
static_assert(sizeof(HFJJCHKBGCC__InfoType) == 0x4, "HFJJCHKBGCC__InfoType enum size mismatch");

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FMBLGICOBDN__InfoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51073u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FMBLGICOBDN__InfoType : ::System::Int32 {
    Info = 0,
    Warning = 1,
    Error = 2,
};
static_assert(sizeof(FMBLGICOBDN__InfoType) == 0x4, "FMBLGICOBDN__InfoType enum size mismatch");

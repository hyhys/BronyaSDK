#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CurveTwirlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49138u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CurveTwirlType : ::System::Int32 {
    Center = 0,
    Left = 1,
    Right = 2,
};
static_assert(sizeof(CurveTwirlType) == 0x4, "CurveTwirlType enum size mismatch");

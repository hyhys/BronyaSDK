#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ECNIGIDPNGJ__InteractType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71426u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECNIGIDPNGJ__InteractType : ::System::Int32 {
    Button = 0,
    Hit = 1,
    Talk = 2,
};
static_assert(sizeof(ECNIGIDPNGJ__InteractType) == 0x4, "ECNIGIDPNGJ__InteractType enum size mismatch");

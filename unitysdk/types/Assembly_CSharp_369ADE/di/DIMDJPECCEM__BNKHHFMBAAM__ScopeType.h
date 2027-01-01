#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DIMDJPECCEM__BNKHHFMBAAM__ScopeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80481u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DIMDJPECCEM__BNKHHFMBAAM__ScopeType : ::System::Int32 {
    Object = 0,
    Array = 1,
};
static_assert(sizeof(DIMDJPECCEM__BNKHHFMBAAM__ScopeType) == 0x4, "DIMDJPECCEM__BNKHHFMBAAM__ScopeType enum size mismatch");

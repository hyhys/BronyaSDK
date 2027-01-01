#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JBFFCBPMKEF__ReferenceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60133u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JBFFCBPMKEF__ReferenceType : ::System::Int32 {
    Float = 0,
    String = 1,
};
static_assert(sizeof(JBFFCBPMKEF__ReferenceType) == 0x4, "JBFFCBPMKEF__ReferenceType enum size mismatch");

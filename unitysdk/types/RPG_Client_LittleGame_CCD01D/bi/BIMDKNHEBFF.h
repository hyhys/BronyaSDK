#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BIMDKNHEBFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45059u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENDJEMDNOPB = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIMDKNHEBFF_TypeDefinitionIndex = 45059u;
#pragma pack(push, 1)
struct BIMDKNHEBFF {
    ::System::Int32 ENDJEMDNOPB; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIMDKNHEBFF) == 0x4, "BIMDKNHEBFF size mismatch");
static_assert(offsetof(BIMDKNHEBFF, ENDJEMDNOPB) == 0x0, "BIMDKNHEBFF.ENDJEMDNOPB offset mismatch");
UNITYSDK_DIAG_POP

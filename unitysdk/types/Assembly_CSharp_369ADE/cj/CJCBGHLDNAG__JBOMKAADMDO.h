#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CJCBGHLDNAG__JBOMKAADMDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73050u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKJLMNLCMBK = 0x0u;
    static constexpr ::std::size_t kField_GGBKHGGBIBA = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJCBGHLDNAG__JBOMKAADMDO_TypeDefinitionIndex = 73050u;
#pragma pack(push, 1)
struct CJCBGHLDNAG__JBOMKAADMDO {
    ::System::Boolean KKJLMNLCMBK; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single GGBKHGGBIBA; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJCBGHLDNAG__JBOMKAADMDO) == 0x8, "CJCBGHLDNAG__JBOMKAADMDO size mismatch");
static_assert(offsetof(CJCBGHLDNAG__JBOMKAADMDO, KKJLMNLCMBK) == 0x0, "CJCBGHLDNAG__JBOMKAADMDO.KKJLMNLCMBK offset mismatch");
static_assert(offsetof(CJCBGHLDNAG__JBOMKAADMDO, GGBKHGGBIBA) == 0x4, "CJCBGHLDNAG__JBOMKAADMDO.GGBKHGGBIBA offset mismatch");
UNITYSDK_DIAG_POP

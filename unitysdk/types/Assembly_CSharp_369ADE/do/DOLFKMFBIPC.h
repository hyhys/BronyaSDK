#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DOLFKMFBIPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71509u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJMEEOIEMMM = 0x0u;
    static constexpr ::std::size_t kField_DBEFEPBMBAK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOLFKMFBIPC_TypeDefinitionIndex = 71509u;
#pragma pack(push, 1)
struct DOLFKMFBIPC {
    ::System::Int32 MJMEEOIEMMM; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::System::Text::RegularExpressions::Regex*>* DBEFEPBMBAK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOLFKMFBIPC) == 0x10, "DOLFKMFBIPC size mismatch");
static_assert(offsetof(DOLFKMFBIPC, MJMEEOIEMMM) == 0x0, "DOLFKMFBIPC.MJMEEOIEMMM offset mismatch");
static_assert(offsetof(DOLFKMFBIPC, DBEFEPBMBAK) == 0x8, "DOLFKMFBIPC.DBEFEPBMBAK offset mismatch");
UNITYSDK_DIAG_POP

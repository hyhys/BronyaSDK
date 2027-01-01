#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NCAGIGPOPFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57169u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPGIKEBAAKH = 0x0u;
    static constexpr ::std::size_t kField_HCNGNKBIOPI = 0x4u;
    static constexpr ::std::size_t kField_DBEFEPBMBAK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCAGIGPOPFN_TypeDefinitionIndex = 57169u;
#pragma pack(push, 1)
struct NCAGIGPOPFN {
    ::System::Int32 BPGIKEBAAKH; // 0x0
    ::System::Int32 HCNGNKBIOPI; // 0x4
    ::Il2CppArray<::System::Text::RegularExpressions::Regex*>* DBEFEPBMBAK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCAGIGPOPFN) == 0x10, "NCAGIGPOPFN size mismatch");
static_assert(offsetof(NCAGIGPOPFN, BPGIKEBAAKH) == 0x0, "NCAGIGPOPFN.BPGIKEBAAKH offset mismatch");
static_assert(offsetof(NCAGIGPOPFN, HCNGNKBIOPI) == 0x4, "NCAGIGPOPFN.HCNGNKBIOPI offset mismatch");
static_assert(offsetof(NCAGIGPOPFN, DBEFEPBMBAK) == 0x8, "NCAGIGPOPFN.DBEFEPBMBAK offset mismatch");
UNITYSDK_DIAG_POP

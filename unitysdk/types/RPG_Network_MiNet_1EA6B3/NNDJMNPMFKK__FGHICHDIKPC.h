#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NNDJMNPMFKK__FGHICHDIKPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45717u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GADFNJLJINH = 0x0u;
    static constexpr ::std::size_t kField_GLDHMLCAAIL = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNDJMNPMFKK__FGHICHDIKPC_TypeDefinitionIndex = 45717u;
#pragma pack(push, 1)
struct NNDJMNPMFKK__FGHICHDIKPC {
    ::System::UInt32 GADFNJLJINH; // 0x0
    ::System::UInt32 GLDHMLCAAIL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNDJMNPMFKK__FGHICHDIKPC) == 0x8, "NNDJMNPMFKK__FGHICHDIKPC size mismatch");
static_assert(offsetof(NNDJMNPMFKK__FGHICHDIKPC, GADFNJLJINH) == 0x0, "NNDJMNPMFKK__FGHICHDIKPC.GADFNJLJINH offset mismatch");
static_assert(offsetof(NNDJMNPMFKK__FGHICHDIKPC, GLDHMLCAAIL) == 0x4, "NNDJMNPMFKK__FGHICHDIKPC.GLDHMLCAAIL offset mismatch");
UNITYSDK_DIAG_POP

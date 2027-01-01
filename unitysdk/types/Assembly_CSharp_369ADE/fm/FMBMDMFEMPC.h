#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FMBMDMFEMPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61402u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMBMDMFEMPC_TypeDefinitionIndex = 61402u;
#pragma pack(push, 1)
class FMBMDMFEMPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMBMDMFEMPC) == 0x10, "FMBMDMFEMPC size mismatch");
UNITYSDK_DIAG_POP

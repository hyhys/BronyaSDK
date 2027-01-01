#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CIMPFAHALCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIMPFAHALCI_TypeDefinitionIndex = 20531u;
#pragma pack(push, 1)
class CIMPFAHALCI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIMPFAHALCI) == 0x10, "CIMPFAHALCI size mismatch");
UNITYSDK_DIAG_POP

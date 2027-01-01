#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NFDMDHCLEIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76753u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFDMDHCLEIN_TypeDefinitionIndex = 76753u;
#pragma pack(push, 1)
class NFDMDHCLEIN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFDMDHCLEIN) == 0x10, "NFDMDHCLEIN size mismatch");
UNITYSDK_DIAG_POP

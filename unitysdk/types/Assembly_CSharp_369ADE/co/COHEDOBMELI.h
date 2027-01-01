#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct COHEDOBMELI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86875u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COHEDOBMELI_TypeDefinitionIndex = 86875u;
#pragma pack(push, 1)
class COHEDOBMELI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COHEDOBMELI) == 0x10, "COHEDOBMELI size mismatch");
UNITYSDK_DIAG_POP

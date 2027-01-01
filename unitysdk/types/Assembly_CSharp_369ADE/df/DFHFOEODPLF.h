#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DFHFOEODPLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFHFOEODPLF_TypeDefinitionIndex = 74424u;
#pragma pack(push, 1)
class DFHFOEODPLF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFHFOEODPLF) == 0x10, "DFHFOEODPLF size mismatch");
UNITYSDK_DIAG_POP

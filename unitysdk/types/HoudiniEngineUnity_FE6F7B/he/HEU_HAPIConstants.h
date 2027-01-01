#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HAPIConstants_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42077u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_HAPIConstants_TypeDefinitionIndex = 42077u;
#pragma pack(push, 1)
class HEU_HAPIConstants : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_HAPIConstants) == 0x10, "HEU_HAPIConstants size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

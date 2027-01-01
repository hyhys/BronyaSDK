#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct IRPData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37174u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRPData_TypeDefinitionIndex = 37174u;
#pragma pack(push, 1)
class IRPData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRPData) == 0x10, "IRPData size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering

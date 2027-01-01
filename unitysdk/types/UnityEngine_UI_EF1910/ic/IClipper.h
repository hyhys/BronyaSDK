#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct IClipper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6724u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IClipper_TypeDefinitionIndex = 6724u;
#pragma pack(push, 1)
class IClipper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IClipper) == 0x10, "IClipper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct IMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6749u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMask_TypeDefinitionIndex = 6749u;
#pragma pack(push, 1)
class IMask : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMask) == 0x10, "IMask size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

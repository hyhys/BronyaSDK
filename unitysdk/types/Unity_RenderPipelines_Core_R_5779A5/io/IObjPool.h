#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct IObjPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IObjPool_TypeDefinitionIndex = 37190u;
#pragma pack(push, 1)
class IObjPool : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IObjPool) == 0x10, "IObjPool size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::GCFreeClosure {
namespace offsets {
struct IDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4459u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDebug_TypeDefinitionIndex = 4459u;
#pragma pack(push, 1)
class IDebug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDebug) == 0x10, "IDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::GCFreeClosure

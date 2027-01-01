#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct IHasDefault_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46266u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHasDefault_TypeDefinitionIndex = 46266u;
#pragma pack(push, 1)
class IHasDefault : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHasDefault) == 0x10, "IHasDefault size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder

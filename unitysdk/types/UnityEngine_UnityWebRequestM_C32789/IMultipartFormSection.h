#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Networking {
namespace offsets {
struct IMultipartFormSection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMultipartFormSection_TypeDefinitionIndex = 5370u;
#pragma pack(push, 1)
class IMultipartFormSection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMultipartFormSection) == 0x10, "IMultipartFormSection size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ISharedObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37185u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISharedObject_TypeDefinitionIndex = 37185u;
#pragma pack(push, 1)
class ISharedObject : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISharedObject) == 0x10, "ISharedObject size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering

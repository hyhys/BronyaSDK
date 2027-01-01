#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct ITransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5903u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITransform_TypeDefinitionIndex = 5903u;
#pragma pack(push, 1)
class ITransform : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITransform) == 0x10, "ITransform size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements

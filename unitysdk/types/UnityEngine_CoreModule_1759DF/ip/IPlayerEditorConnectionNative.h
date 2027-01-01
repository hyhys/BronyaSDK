#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

namespace UnityEngine {
namespace offsets {
struct IPlayerEditorConnectionNative_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4233u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPlayerEditorConnectionNative_TypeDefinitionIndex = 4233u;
#pragma pack(push, 1)
class IPlayerEditorConnectionNative : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPlayerEditorConnectionNative) == 0x10, "IPlayerEditorConnectionNative size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

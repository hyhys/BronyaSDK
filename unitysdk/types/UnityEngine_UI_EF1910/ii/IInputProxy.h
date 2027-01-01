#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"

namespace UnityEngine {
namespace offsets {
struct IInputProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6711u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IInputProxy_TypeDefinitionIndex = 6711u;
#pragma pack(push, 1)
class IInputProxy : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IInputProxy) == 0x10, "IInputProxy size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

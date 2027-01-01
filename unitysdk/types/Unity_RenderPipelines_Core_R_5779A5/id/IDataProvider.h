#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/sk/Sky.h"

namespace UnityEngine::Rendering::LookDev {
namespace offsets {
struct IDataProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37355u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDataProvider_TypeDefinitionIndex = 37355u;
#pragma pack(push, 1)
class IDataProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDataProvider) == 0x10, "IDataProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::LookDev

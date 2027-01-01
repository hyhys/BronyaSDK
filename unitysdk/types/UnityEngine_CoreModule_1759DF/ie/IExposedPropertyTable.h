#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyName.h"

namespace UnityEngine {
namespace offsets {
struct IExposedPropertyTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4074u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IExposedPropertyTable_TypeDefinitionIndex = 4074u;
#pragma pack(push, 1)
class IExposedPropertyTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IExposedPropertyTable) == 0x10, "IExposedPropertyTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

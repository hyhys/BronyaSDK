#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct IHEU_PartData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42209u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHEU_PartData_TypeDefinitionIndex = 42209u;
#pragma pack(push, 1)
class IHEU_PartData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHEU_PartData) == 0x10, "IHEU_PartData size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

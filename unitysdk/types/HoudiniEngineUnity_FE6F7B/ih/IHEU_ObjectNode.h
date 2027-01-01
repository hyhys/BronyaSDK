#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ObjectInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_Transform.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct IHEU_ObjectNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42200u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHEU_ObjectNode_TypeDefinitionIndex = 42200u;
#pragma pack(push, 1)
class IHEU_ObjectNode : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHEU_ObjectNode) == 0x10, "IHEU_ObjectNode size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

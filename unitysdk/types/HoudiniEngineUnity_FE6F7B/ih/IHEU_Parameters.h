#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct IHEU_Parameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHEU_Parameters_TypeDefinitionIndex = 42208u;
#pragma pack(push, 1)
class IHEU_Parameters : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHEU_Parameters) == 0x10, "IHEU_Parameters size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

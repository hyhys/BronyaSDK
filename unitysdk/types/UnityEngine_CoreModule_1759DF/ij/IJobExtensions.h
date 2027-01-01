#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"

namespace Unity::Jobs {
namespace offsets {
struct IJobExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3955u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJobExtensions_TypeDefinitionIndex = 3955u;
#pragma pack(push, 1)
class IJobExtensions : public ::Il2CppObject {
public:
    using JobStruct_1 = ::Unity::Jobs::IJobExtensions__JobStruct_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJobExtensions) == 0x10, "IJobExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Jobs

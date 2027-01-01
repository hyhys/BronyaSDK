#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct DictionaryExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42258u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DictionaryExtensions_TypeDefinitionIndex = 42258u;
#pragma pack(push, 1)
class DictionaryExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DictionaryExtensions) == 0x10, "DictionaryExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

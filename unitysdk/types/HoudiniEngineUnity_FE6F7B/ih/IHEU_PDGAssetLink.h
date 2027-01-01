#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct IHEU_PDGAssetLink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42202u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHEU_PDGAssetLink_TypeDefinitionIndex = 42202u;
#pragma pack(push, 1)
class IHEU_PDGAssetLink : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHEU_PDGAssetLink) == 0x10, "IHEU_PDGAssetLink size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

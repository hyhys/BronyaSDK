#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VerseParam.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct ICartographer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77907u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICartographer_TypeDefinitionIndex = 77907u;
#pragma pack(push, 1)
class ICartographer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICartographer) == 0x10, "ICartographer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap

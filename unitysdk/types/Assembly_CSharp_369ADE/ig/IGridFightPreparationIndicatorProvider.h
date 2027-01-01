#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IGridFightPreparationIndicatorProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68551u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGridFightPreparationIndicatorProvider_TypeDefinitionIndex = 68551u;
#pragma pack(push, 1)
class IGridFightPreparationIndicatorProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGridFightPreparationIndicatorProvider) == 0x10, "IGridFightPreparationIndicatorProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

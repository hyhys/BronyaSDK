#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct IFateRinSystemCardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85861u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinSystemCardViewModel_TypeDefinitionIndex = 85861u;
#pragma pack(push, 1)
class IFateRinSystemCardViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinSystemCardViewModel) == 0x10, "IFateRinSystemCardViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card

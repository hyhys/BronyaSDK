#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Compliance::Ftc::DirectPurchase {
namespace offsets {
struct IFtcDirectPurchaseRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78253u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFtcDirectPurchaseRepository_TypeDefinitionIndex = 78253u;
#pragma pack(push, 1)
class IFtcDirectPurchaseRepository : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFtcDirectPurchaseRepository) == 0x10, "IFtcDirectPurchaseRepository size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance::Ftc::DirectPurchase

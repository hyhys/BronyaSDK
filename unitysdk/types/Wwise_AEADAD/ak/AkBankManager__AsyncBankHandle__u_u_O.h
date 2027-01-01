#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkBankManager__AsyncBankHandle__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46722u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_GlobalBankCallback = 0x50940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkBankManager__AsyncBankHandle__u_u_O_TypeDefinitionIndex = 46722u;
#pragma pack(push, 1)
class AkBankManager__AsyncBankHandle__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkCallbackManager__BankCallback** StaticGet__0_u_GlobalBankCallback() noexcept {
        return reinterpret_cast<::AkCallbackManager__BankCallback**>(::Il2CppClass::GetStaticFieldFromIndex(AkBankManager__AsyncBankHandle__u_u_O_TypeDefinitionIndex, 0x50940u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkBankManager__AsyncBankHandle__u_u_O) == 0x10, "AkBankManager__AsyncBankHandle__u_u_O size mismatch");
UNITYSDK_DIAG_POP

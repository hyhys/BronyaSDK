#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IILCHDOMOME__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69166u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_UiOpenLobbyPage = 0x6E6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IILCHDOMOME__u_u_O_TypeDefinitionIndex = 69166u;
#pragma pack(push, 1)
class IILCHDOMOME__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_UiOpenLobbyPage() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IILCHDOMOME__u_u_O_TypeDefinitionIndex, 0x6E6E0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IILCHDOMOME__u_u_O) == 0x10, "IILCHDOMOME__u_u_O size mismatch");
UNITYSDK_DIAG_POP

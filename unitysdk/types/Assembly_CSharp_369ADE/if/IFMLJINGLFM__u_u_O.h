#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IFMLJINGLFM__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57240u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_GetEntitySortKey = 0x281B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFMLJINGLFM__u_u_O_TypeDefinitionIndex = 57240u;
#pragma pack(push, 1)
class IFMLJINGLFM__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_GetEntitySortKey() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFMLJINGLFM__u_u_O_TypeDefinitionIndex, 0x281B0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFMLJINGLFM__u_u_O) == 0x10, "IFMLJINGLFM__u_u_O size mismatch");
UNITYSDK_DIAG_POP

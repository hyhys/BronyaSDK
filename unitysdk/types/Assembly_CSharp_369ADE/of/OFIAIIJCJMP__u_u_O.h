#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OFIAIIJCJMP__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66004u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Max = 0x61E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFIAIIJCJMP__u_u_O_TypeDefinitionIndex = 66004u;
#pragma pack(push, 1)
class OFIAIIJCJMP__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Max() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OFIAIIJCJMP__u_u_O_TypeDefinitionIndex, 0x61E30u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFIAIIJCJMP__u_u_O) == 0x10, "OFIAIIJCJMP__u_u_O size mismatch");
UNITYSDK_DIAG_POP

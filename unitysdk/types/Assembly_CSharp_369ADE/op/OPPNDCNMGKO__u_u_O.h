#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OPPNDCNMGKO__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79131u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_RangeInt = 0x76E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPPNDCNMGKO__u_u_O_TypeDefinitionIndex = 79131u;
#pragma pack(push, 1)
class OPPNDCNMGKO__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_RangeInt() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPPNDCNMGKO__u_u_O_TypeDefinitionIndex, 0x76E10u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPPNDCNMGKO__u_u_O) == 0x10, "OPPNDCNMGKO__u_u_O size mismatch");
UNITYSDK_DIAG_POP

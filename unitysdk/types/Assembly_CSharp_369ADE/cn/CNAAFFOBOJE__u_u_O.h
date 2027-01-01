#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CNAAFFOBOJE__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CheckGridNoCharacter = 0xF430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNAAFFOBOJE__u_u_O_TypeDefinitionIndex = 56105u;
#pragma pack(push, 1)
class CNAAFFOBOJE__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LBOKPEKBPOK** StaticGet__0_u_CheckGridNoCharacter() noexcept {
        return reinterpret_cast<::LBOKPEKBPOK**>(::Il2CppClass::GetStaticFieldFromIndex(CNAAFFOBOJE__u_u_O_TypeDefinitionIndex, 0xF430u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNAAFFOBOJE__u_u_O) == 0x10, "CNAAFFOBOJE__u_u_O size mismatch");
UNITYSDK_DIAG_POP

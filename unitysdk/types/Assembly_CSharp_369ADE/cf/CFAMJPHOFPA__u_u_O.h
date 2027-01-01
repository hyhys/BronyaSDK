#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CFAMJPHOFPA__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86620u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_ResolveState = 0x77510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFAMJPHOFPA__u_u_O_TypeDefinitionIndex = 86620u;
#pragma pack(push, 1)
class CFAMJPHOFPA__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_ResolveState() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CFAMJPHOFPA__u_u_O_TypeDefinitionIndex, 0x77510u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFAMJPHOFPA__u_u_O) == 0x10, "CFAMJPHOFPA__u_u_O size mismatch");
UNITYSDK_DIAG_POP

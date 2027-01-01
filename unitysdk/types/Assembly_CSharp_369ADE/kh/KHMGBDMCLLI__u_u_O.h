#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KHMGBDMCLLI__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86624u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_ResolveState = 0x33040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHMGBDMCLLI__u_u_O_TypeDefinitionIndex = 86624u;
#pragma pack(push, 1)
class KHMGBDMCLLI__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_ResolveState() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHMGBDMCLLI__u_u_O_TypeDefinitionIndex, 0x33040u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHMGBDMCLLI__u_u_O) == 0x10, "KHMGBDMCLLI__u_u_O size mismatch");
UNITYSDK_DIAG_POP

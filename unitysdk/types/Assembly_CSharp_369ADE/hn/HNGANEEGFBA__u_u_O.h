#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HNGANEEGFBA__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81653u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_IsReady = 0x5300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNGANEEGFBA__u_u_O_TypeDefinitionIndex = 81653u;
#pragma pack(push, 1)
class HNGANEEGFBA__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_IsReady() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNGANEEGFBA__u_u_O_TypeDefinitionIndex, 0x5300u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNGANEEGFBA__u_u_O) == 0x10, "HNGANEEGFBA__u_u_O size mismatch");
UNITYSDK_DIAG_POP

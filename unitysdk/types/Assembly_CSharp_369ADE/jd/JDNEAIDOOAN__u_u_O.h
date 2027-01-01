#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JDNEAIDOOAN__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50868u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_ValidateRegionToken = 0x789D0u;
    static constexpr ::std::uint32_t kStatic__3_u_ValidateConnectorToken = 0x789D8u;
    static constexpr ::std::uint32_t kStatic__2_u_ValidatePathToken = 0x789E0u;
    static constexpr ::std::uint32_t kStatic__1_u_ValidateRouteNodeToken = 0x789E8u;
    static constexpr ::std::uint32_t kStatic__4_u_ValidatePathNodeToken = 0x789F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__u_u_O_TypeDefinitionIndex = 50868u;
#pragma pack(push, 1)
class JDNEAIDOOAN__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_ValidateRegionToken() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDNEAIDOOAN__u_u_O_TypeDefinitionIndex, 0x789D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_ValidateConnectorToken() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDNEAIDOOAN__u_u_O_TypeDefinitionIndex, 0x789D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_ValidatePathToken() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDNEAIDOOAN__u_u_O_TypeDefinitionIndex, 0x789E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_ValidateRouteNodeToken() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDNEAIDOOAN__u_u_O_TypeDefinitionIndex, 0x789E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__4_u_ValidatePathNodeToken() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDNEAIDOOAN__u_u_O_TypeDefinitionIndex, 0x789F0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__u_u_O) == 0x10, "JDNEAIDOOAN__u_u_O size mismatch");
UNITYSDK_DIAG_POP

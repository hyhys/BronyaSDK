#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IFDCGDJCPLM__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52150u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__2_u_u_GetControlFromControl = 0x24140u;
    static constexpr ::std::uint32_t kStatic__0_u_u_GetControlFromGameObject = 0x24148u;
    static constexpr ::std::uint32_t kStatic__1_u_u_GetControlFromTransform = 0x24150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFDCGDJCPLM__u_u_O_TypeDefinitionIndex = 52150u;
#pragma pack(push, 1)
class IFDCGDJCPLM__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_u_GetControlFromControl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFDCGDJCPLM__u_u_O_TypeDefinitionIndex, 0x24140u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_GetControlFromGameObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFDCGDJCPLM__u_u_O_TypeDefinitionIndex, 0x24148u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_GetControlFromTransform() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IFDCGDJCPLM__u_u_O_TypeDefinitionIndex, 0x24150u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFDCGDJCPLM__u_u_O) == 0x10, "IFDCGDJCPLM__u_u_O size mismatch");
UNITYSDK_DIAG_POP

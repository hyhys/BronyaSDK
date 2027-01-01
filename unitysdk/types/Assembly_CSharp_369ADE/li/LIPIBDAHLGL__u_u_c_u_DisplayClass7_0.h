#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIPIBDAHLGL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D6F90)
#define LIPIBDAHLGL_U_U_C_U_DISPLAYCLASS7_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xC6D73D0)

namespace offsets {
struct LIPIBDAHLGL__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86872u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_empty = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D6F90u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xC6D73D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIPIBDAHLGL__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 86872u;
#pragma pack(push, 1)
class LIPIBDAHLGL__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::LIPIBDAHLGL__BFCOEMACHIJ* empty; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPIBDAHLGL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPIBDAHLGL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::HPHLKKGIDNH* (*)(void*, ::HPHLKKGIDNH*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC6D73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::HPHLKKGIDNH* u_u_ctor_b_u_0(::HPHLKKGIDNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPIBDAHLGL_U_U_C_U_DISPLAYCLASS7_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPHLKKGIDNH* (*)(void*, ::HPHLKKGIDNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPIBDAHLGL_U_U_C_U_DISPLAYCLASS7_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIPIBDAHLGL__u_u_c_u_DisplayClass7_0) == 0x18, "LIPIBDAHLGL__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(LIPIBDAHLGL__u_u_c_u_DisplayClass7_0, empty) == 0x10, "LIPIBDAHLGL__u_u_c_u_DisplayClass7_0.empty offset mismatch");
UNITYSDK_DIAG_POP

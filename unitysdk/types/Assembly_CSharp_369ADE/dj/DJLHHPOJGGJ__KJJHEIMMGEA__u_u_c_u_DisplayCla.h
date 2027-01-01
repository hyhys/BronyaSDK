#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJLHHPOJGGJ_KJJHEIMMGEA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1102C580)
#define DJLHHPOJGGJ_KJJHEIMMGEA_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_1_OFFSET UNITYSDK_OFFSET(0x1102C5A0)

namespace offsets {
struct DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86559u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_editSession = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1102C580u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1 = 0x1102C5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 86559u;
#pragma pack(push, 1)
class DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::DJLHHPOJGGJ__KJJHEIMMGEA* u_u_4_u_this; // 0x10
    ::EBADNKNPDIC* editSession; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1102C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_KJJHEIMMGEA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_KJJHEIMMGEA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_1 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1102C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1"; using Fn = Fn_m_Create_b_u_1; };
    ::System::Boolean m_Create_b_u_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLHHPOJGGJ_KJJHEIMMGEA_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLHHPOJGGJ_KJJHEIMMGEA_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_0) == 0x20, "DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_0, editSession) == 0x18, "DJLHHPOJGGJ__KJJHEIMMGEA__u_u_c_u_DisplayClass1_0.editSession offset mismatch");
UNITYSDK_DIAG_POP

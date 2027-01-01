#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKMKNMPNCDL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17823170)
#define HKMKNMPNCDL_U_U_C_U_DISPLAYCLASS10_0_ONDETAILCHANGE_B_0_OFFSET UNITYSDK_OFFSET(0x17823F30)

namespace offsets {
struct HKMKNMPNCDL__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_detail = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17823170u;
    static constexpr ::std::uintptr_t kRva_m_OnDetailChange_b_u_0 = 0x17823F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKMKNMPNCDL__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 74474u;
#pragma pack(push, 1)
class HKMKNMPNCDL__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::GAHPNAEGACM* detail; // 0x10
    ::HKMKNMPNCDL* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17823170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKMKNMPNCDL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKMKNMPNCDL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDetailChange_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDetailChange_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17823F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnDetailChange>b__0"; using Fn = Fn_m_OnDetailChange_b_u_0; };
    ::System::Void m_OnDetailChange_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKMKNMPNCDL_U_U_C_U_DISPLAYCLASS10_0_ONDETAILCHANGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKMKNMPNCDL_U_U_C_U_DISPLAYCLASS10_0_ONDETAILCHANGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKMKNMPNCDL__u_u_c_u_DisplayClass10_0) == 0x20, "HKMKNMPNCDL__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(HKMKNMPNCDL__u_u_c_u_DisplayClass10_0, detail) == 0x10, "HKMKNMPNCDL__u_u_c_u_DisplayClass10_0.detail offset mismatch");
static_assert(offsetof(HKMKNMPNCDL__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x18, "HKMKNMPNCDL__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP

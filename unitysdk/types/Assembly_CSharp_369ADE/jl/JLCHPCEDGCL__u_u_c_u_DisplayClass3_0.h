#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLCHPCEDGCL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC14E6F0)
#define JLCHPCEDGCL_U_U_C_U_DISPLAYCLASS3_0_CREATEANDSTARTLG_B_0_OFFSET UNITYSDK_OFFSET(0xC14EB60)

namespace offsets {
struct JLCHPCEDGCL__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79050u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_endCallback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC14E6F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndStartLG_b_u_0 = 0xC14EB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLCHPCEDGCL__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 79050u;
#pragma pack(push, 1)
class JLCHPCEDGCL__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::Action* endCallback; // 0x10
    ::JLCHPCEDGCL* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC14E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAndStartLG_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAndStartLG_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC14EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateAndStartLG>b__0"; using Fn = Fn_m_CreateAndStartLG_b_u_0; };
    ::System::Void m_CreateAndStartLG_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_U_U_C_U_DISPLAYCLASS3_0_CREATEANDSTARTLG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_U_U_C_U_DISPLAYCLASS3_0_CREATEANDSTARTLG_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLCHPCEDGCL__u_u_c_u_DisplayClass3_0) == 0x20, "JLCHPCEDGCL__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(JLCHPCEDGCL__u_u_c_u_DisplayClass3_0, endCallback) == 0x10, "JLCHPCEDGCL__u_u_c_u_DisplayClass3_0.endCallback offset mismatch");
static_assert(offsetof(JLCHPCEDGCL__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x18, "JLCHPCEDGCL__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP

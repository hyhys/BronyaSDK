#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNGCMDJBJEE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DA030)
#define KNGCMDJBJEE_U_U_C_U_DISPLAYCLASS0_0_SETUPVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xC4DA570)

namespace offsets {
struct KNGCMDJBJEE__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75619u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_cur = 0x18u;
    static constexpr ::std::size_t kField_max_ = 0x1Cu;
    static constexpr ::std::size_t kField_showCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4DA030u;
    static constexpr ::std::uintptr_t kRva_m_SetupView_b_u_0 = 0xC4DA570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNGCMDJBJEE__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 75619u;
#pragma pack(push, 1)
class KNGCMDJBJEE__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::KNGCMDJBJEE* u_u_4_u_this; // 0x10
    ::System::Int32 cur; // 0x18
    ::System::Int32 max_; // 0x1C
    ::System::Int32 showCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4DA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGCMDJBJEE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGCMDJBJEE_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4DA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupView>b__0"; using Fn = Fn_m_SetupView_b_u_0; };
    ::System::Void m_SetupView_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGCMDJBJEE_U_U_C_U_DISPLAYCLASS0_0_SETUPVIEW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGCMDJBJEE_U_U_C_U_DISPLAYCLASS0_0_SETUPVIEW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNGCMDJBJEE__u_u_c_u_DisplayClass0_0) == 0x28, "KNGCMDJBJEE__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(KNGCMDJBJEE__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x10, "KNGCMDJBJEE__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KNGCMDJBJEE__u_u_c_u_DisplayClass0_0, cur) == 0x18, "KNGCMDJBJEE__u_u_c_u_DisplayClass0_0.cur offset mismatch");
static_assert(offsetof(KNGCMDJBJEE__u_u_c_u_DisplayClass0_0, max_) == 0x1C, "KNGCMDJBJEE__u_u_c_u_DisplayClass0_0.max_ offset mismatch");
static_assert(offsetof(KNGCMDJBJEE__u_u_c_u_DisplayClass0_0, showCount) == 0x20, "KNGCMDJBJEE__u_u_c_u_DisplayClass0_0.showCount offset mismatch");
UNITYSDK_DIAG_POP

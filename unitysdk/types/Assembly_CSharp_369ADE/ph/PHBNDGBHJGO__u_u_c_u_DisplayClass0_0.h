#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHBNDGBHJGO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD378510)
#define PHBNDGBHJGO_U_U_C_U_DISPLAYCLASS0_0_ONINIT_B_0_OFFSET UNITYSDK_OFFSET(0xD378530)
#define PHBNDGBHJGO_U_U_C_U_DISPLAYCLASS0_0_ONINIT_B_1_OFFSET UNITYSDK_OFFSET(0xD3785C0)

namespace offsets {
struct PHBNDGBHJGO__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63653u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_stopwatch = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD378510u;
    static constexpr ::std::uintptr_t kRva_m_OnInit_b_u_0 = 0xD378530u;
    static constexpr ::std::uintptr_t kRva_m_OnInit_b_u_1 = 0xD3785C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHBNDGBHJGO__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 63653u;
#pragma pack(push, 1)
class PHBNDGBHJGO__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::System::Diagnostics::Stopwatch* stopwatch; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD378510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBNDGBHJGO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBNDGBHJGO_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInit_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD378530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnInit>b__0"; using Fn = Fn_m_OnInit_b_u_0; };
    ::System::Void m_OnInit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBNDGBHJGO_U_U_C_U_DISPLAYCLASS0_0_ONINIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBNDGBHJGO_U_U_C_U_DISPLAYCLASS0_0_ONINIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInit_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD3785C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnInit>b__1"; using Fn = Fn_m_OnInit_b_u_1; };
    ::System::Void m_OnInit_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBNDGBHJGO_U_U_C_U_DISPLAYCLASS0_0_ONINIT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBNDGBHJGO_U_U_C_U_DISPLAYCLASS0_0_ONINIT_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHBNDGBHJGO__u_u_c_u_DisplayClass0_0) == 0x20, "PHBNDGBHJGO__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(PHBNDGBHJGO__u_u_c_u_DisplayClass0_0, u_u_9_u_1) == 0x10, "PHBNDGBHJGO__u_u_c_u_DisplayClass0_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(PHBNDGBHJGO__u_u_c_u_DisplayClass0_0, stopwatch) == 0x18, "PHBNDGBHJGO__u_u_c_u_DisplayClass0_0.stopwatch offset mismatch");
UNITYSDK_DIAG_POP

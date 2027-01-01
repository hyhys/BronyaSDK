#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDD82490)
#define CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_BEGINRESTARTWITHSCREENTRANSFER_G_BEGINRESTARTACTION_0_OFFSET UNITYSDK_OFFSET(0xDD824A0)
#define CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_BEGINRESTARTWITHSCREENTRANSFER_B_1_OFFSET UNITYSDK_OFFSET(0xDD82E90)
#define CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_BEGINRESTARTWITHSCREENTRANSFER_B_2_OFFSET UNITYSDK_OFFSET(0xDD82F10)

namespace offsets {
struct CFEFOGNGCMH__u_u_c_u_DisplayClass54_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87320u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_transferStartTime = 0x18u;
    static constexpr ::std::size_t kField_shouldSendRestartEndMatch = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD82490u;
    static constexpr ::std::uintptr_t kRva_u_u_BeginRestartWithScreenTransfer_g_u_BeginRestartAction_0 = 0xDD824A0u;
    static constexpr ::std::uintptr_t kRva_u_u_BeginRestartWithScreenTransfer_b_u_1 = 0xDD82E90u;
    static constexpr ::std::uintptr_t kRva_u_u_BeginRestartWithScreenTransfer_b_u_2 = 0xDD82F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFEFOGNGCMH__u_u_c_u_DisplayClass54_0_TypeDefinitionIndex = 87320u;
#pragma pack(push, 1)
class CFEFOGNGCMH__u_u_c_u_DisplayClass54_0 : public ::Il2CppObject {
public:
    ::CFEFOGNGCMH* u_u_4_u_this; // 0x10
    ::System::Single transferStartTime; // 0x18
    ::System::Boolean shouldSendRestartEndMatch; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD82490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BeginRestartWithScreenTransfer_g_u_BeginRestartAction_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BeginRestartWithScreenTransfer_g_u_BeginRestartAction_0 { static constexpr ::std::uintptr_t rva = 0xDD824A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BeginRestartWithScreenTransfer>g__BeginRestartAction|0"; using Fn = Fn_u_u_BeginRestartWithScreenTransfer_g_u_BeginRestartAction_0; };
    ::System::Void u_u_BeginRestartWithScreenTransfer_g_u_BeginRestartAction_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_BEGINRESTARTWITHSCREENTRANSFER_G_BEGINRESTARTACTION_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_BEGINRESTARTWITHSCREENTRANSFER_G_BEGINRESTARTACTION_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BeginRestartWithScreenTransfer_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BeginRestartWithScreenTransfer_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDD82E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BeginRestartWithScreenTransfer>b__1"; using Fn = Fn_u_u_BeginRestartWithScreenTransfer_b_u_1; };
    ::System::Void u_u_BeginRestartWithScreenTransfer_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_BEGINRESTARTWITHSCREENTRANSFER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_BEGINRESTARTWITHSCREENTRANSFER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BeginRestartWithScreenTransfer_b_u_2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BeginRestartWithScreenTransfer_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDD82F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BeginRestartWithScreenTransfer>b__2"; using Fn = Fn_u_u_BeginRestartWithScreenTransfer_b_u_2; };
    ::System::Boolean u_u_BeginRestartWithScreenTransfer_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_BEGINRESTARTWITHSCREENTRANSFER_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFOGNGCMH_U_U_C_U_DISPLAYCLASS54_0_BEGINRESTARTWITHSCREENTRANSFER_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFEFOGNGCMH__u_u_c_u_DisplayClass54_0) == 0x20, "CFEFOGNGCMH__u_u_c_u_DisplayClass54_0 size mismatch");
static_assert(offsetof(CFEFOGNGCMH__u_u_c_u_DisplayClass54_0, u_u_4_u_this) == 0x10, "CFEFOGNGCMH__u_u_c_u_DisplayClass54_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CFEFOGNGCMH__u_u_c_u_DisplayClass54_0, transferStartTime) == 0x18, "CFEFOGNGCMH__u_u_c_u_DisplayClass54_0.transferStartTime offset mismatch");
static_assert(offsetof(CFEFOGNGCMH__u_u_c_u_DisplayClass54_0, shouldSendRestartEndMatch) == 0x1C, "CFEFOGNGCMH__u_u_c_u_DisplayClass54_0.shouldSendRestartEndMatch offset mismatch");
UNITYSDK_DIAG_POP

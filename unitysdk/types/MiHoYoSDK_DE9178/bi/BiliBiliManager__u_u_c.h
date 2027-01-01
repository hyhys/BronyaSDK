#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC97CF0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC97D30)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_INITRESULTCALLBACK_B_23_1_OFFSET UNITYSDK_OFFSET(0x1DC97D40)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_INITRESULTCALLBACK_B_23_0_OFFSET UNITYSDK_OFFSET(0x1DC97DB0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_LOGINRESULTCALLBACK_B_24_0_OFFSET UNITYSDK_OFFSET(0x1DC97E20)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_ANTIADDICTIONCALLBACK_B_25_0_OFFSET UNITYSDK_OFFSET(0x1DC97E90)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_PAYCALLBACK_B_26_1_OFFSET UNITYSDK_OFFSET(0x1DC97EF0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_PAYCALLBACK_B_26_0_OFFSET UNITYSDK_OFFSET(0x1DC97F60)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BiliBiliManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9447u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19B80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x19B88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x19B90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x19B98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_1 = 0x19BA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x19BA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_1 = 0x19BB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC97CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC97D30u;
    static constexpr ::std::uintptr_t kRva_m_InitResultCallback_b_u_23_1 = 0x1DC97D40u;
    static constexpr ::std::uintptr_t kRva_m_InitResultCallback_b_u_23_0 = 0x1DC97DB0u;
    static constexpr ::std::uintptr_t kRva_m_LoginResultCallback_b_u_24_0 = 0x1DC97E20u;
    static constexpr ::std::uintptr_t kRva_m_AntiAddictionCallback_b_u_25_0 = 0x1DC97E90u;
    static constexpr ::std::uintptr_t kRva_m_PayCallback_b_u_26_1 = 0x1DC97EF0u;
    static constexpr ::std::uintptr_t kRva_m_PayCallback_b_u_26_0 = 0x1DC97F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BiliBiliManager__u_u_c_TypeDefinitionIndex = 9447u;
#pragma pack(push, 1)
class BiliBiliManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::BiliBiliManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::BiliBiliManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager__u_u_c_TypeDefinitionIndex, 0x19B80u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager__u_u_c_TypeDefinitionIndex, 0x19B88u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager__u_u_c_TypeDefinitionIndex, 0x19B90u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager__u_u_c_TypeDefinitionIndex, 0x19B98u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_26_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager__u_u_c_TypeDefinitionIndex, 0x19BA0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager__u_u_c_TypeDefinitionIndex, 0x19BA8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_23_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager__u_u_c_TypeDefinitionIndex, 0x19BB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC97CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC97D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitResultCallback_b_u_23_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitResultCallback_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x1DC97D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitResultCallback>b__23_1"; using Fn = Fn_m_InitResultCallback_b_u_23_1; };
    ::System::Void m_InitResultCallback_b_u_23_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_INITRESULTCALLBACK_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_INITRESULTCALLBACK_B_23_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitResultCallback_b_u_23_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitResultCallback_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x1DC97DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitResultCallback>b__23_0"; using Fn = Fn_m_InitResultCallback_b_u_23_0; };
    ::System::Void m_InitResultCallback_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_INITRESULTCALLBACK_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_INITRESULTCALLBACK_B_23_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoginResultCallback_b_u_24_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoginResultCallback_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0x1DC97E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoginResultCallback>b__24_0"; using Fn = Fn_m_LoginResultCallback_b_u_24_0; };
    ::System::Void m_LoginResultCallback_b_u_24_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_LOGINRESULTCALLBACK_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_LOGINRESULTCALLBACK_B_24_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AntiAddictionCallback_b_u_25_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AntiAddictionCallback_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0x1DC97E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AntiAddictionCallback>b__25_0"; using Fn = Fn_m_AntiAddictionCallback_b_u_25_0; };
    ::System::Void m_AntiAddictionCallback_b_u_25_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_ANTIADDICTIONCALLBACK_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_ANTIADDICTIONCALLBACK_B_25_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PayCallback_b_u_26_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PayCallback_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0x1DC97EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PayCallback>b__26_1"; using Fn = Fn_m_PayCallback_b_u_26_1; };
    ::System::Void m_PayCallback_b_u_26_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_PAYCALLBACK_B_26_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_PAYCALLBACK_B_26_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PayCallback_b_u_26_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PayCallback_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x1DC97F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PayCallback>b__26_0"; using Fn = Fn_m_PayCallback_b_u_26_0; };
    ::System::Void m_PayCallback_b_u_26_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_PAYCALLBACK_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_U_U_C_PAYCALLBACK_B_26_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BiliBiliManager__u_u_c) == 0x10, "BiliBiliManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

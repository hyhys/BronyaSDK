#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE97800)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE97840)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_SHOWEMAILBINDINGDIALOG_B_19_0_OFFSET UNITYSDK_OFFSET(0x1DE97850)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_SHOWEMAILBINDINGDIALOG_B_19_1_OFFSET UNITYSDK_OFFSET(0x1DE97CD0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct BindManagerBase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8844u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4F3B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x4F3B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x4F3C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE97800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE97840u;
    static constexpr ::std::uintptr_t kRva_m_ShowEmailBindingDialog_b_u_19_0 = 0x1DE97850u;
    static constexpr ::std::uintptr_t kRva_m_ShowEmailBindingDialog_b_u_19_1 = 0x1DE97CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerBase__u_u_c_TypeDefinitionIndex = 8844u;
#pragma pack(push, 1)
class BindManagerBase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BindManagerBase__u_u_c_TypeDefinitionIndex, 0x4F3B0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BindManagerBase__u_u_c_TypeDefinitionIndex, 0x4F3B8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BindManagerBase__u_u_c_TypeDefinitionIndex, 0x4F3C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE97800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE97840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEmailBindingDialog_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEmailBindingDialog_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x1DE97850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEmailBindingDialog>b__19_0"; using Fn = Fn_m_ShowEmailBindingDialog_b_u_19_0; };
    ::System::Void m_ShowEmailBindingDialog_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_SHOWEMAILBINDINGDIALOG_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_SHOWEMAILBINDINGDIALOG_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEmailBindingDialog_b_u_19_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEmailBindingDialog_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0x1DE97CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEmailBindingDialog>b__19_1"; using Fn = Fn_m_ShowEmailBindingDialog_b_u_19_1; };
    ::System::Void m_ShowEmailBindingDialog_b_u_19_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_SHOWEMAILBINDINGDIALOG_B_19_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERBASE_U_U_C_SHOWEMAILBINDINGDIALOG_B_19_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerBase__u_u_c) == 0x10, "BindManagerBase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld

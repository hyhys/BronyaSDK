#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF38010)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF38050)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_U_U_C_SHOW_B_58_0_OFFSET UNITYSDK_OFFSET(0x1DF38060)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSAccountBindingDialog__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9048u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_58_0 = 0x9D80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x9D88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF38010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF38050u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_58_0 = 0x1DF38060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSAccountBindingDialog__u_u_c_TypeDefinitionIndex = 9048u;
#pragma pack(push, 1)
class PSAccountBindingDialog__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_58_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PSAccountBindingDialog__u_u_c_TypeDefinitionIndex, 0x9D80u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PS::PSAccountBindingDialog__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::PSAccountBindingDialog__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PSAccountBindingDialog__u_u_c_TypeDefinitionIndex, 0x9D88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF38010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF38050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_58_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PS::PSAccountBindingDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_58_0 { static constexpr ::std::uintptr_t rva = 0x1DF38060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__58_0"; using Fn = Fn_m_Show_b_u_58_0; };
    ::System::Void m_Show_b_u_58_0(::MiHoYo::SDK::PS::PSAccountBindingDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_U_U_C_SHOW_B_58_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PS::PSAccountBindingDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_U_U_C_SHOW_B_58_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSAccountBindingDialog__u_u_c) == 0x10, "PSAccountBindingDialog__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS

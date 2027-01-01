#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEBC990)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEBC9D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_U_U_C_SHOW_B_40_0_OFFSET UNITYSDK_OFFSET(0x1DEBC9E0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldQRBindingDialog__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8931u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_40_0 = 0x50360u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x50368u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DEBC990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEBC9D0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_40_0 = 0x1DEBC9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldQRBindingDialog__u_u_c_TypeDefinitionIndex = 8931u;
#pragma pack(push, 1)
class HandheldQRBindingDialog__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_40_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldQRBindingDialog__u_u_c_TypeDefinitionIndex, 0x50360u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldQRBindingDialog__u_u_c_TypeDefinitionIndex, 0x50368u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DEBC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEBC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_40_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0x1DEBC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__40_0"; using Fn = Fn_m_Show_b_u_40_0; };
    ::System::Void m_Show_b_u_40_0(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_U_U_C_SHOW_B_40_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldQRBindingDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDQRBINDINGDIALOG_U_U_C_SHOW_B_40_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldQRBindingDialog__u_u_c) == 0x10, "HandheldQRBindingDialog__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld

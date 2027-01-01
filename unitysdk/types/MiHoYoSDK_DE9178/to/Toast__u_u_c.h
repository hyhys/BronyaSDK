#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TOAST_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFB7B20)
#define MIHOYO_SDK_TOAST_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB7B60)
#define MIHOYO_SDK_TOAST_U_U_C_SHOWPLUGINUI_B_7_0_OFFSET UNITYSDK_OFFSET(0x1DFB7B70)
#define MIHOYO_SDK_TOAST_U_U_C_SHOW_B_8_1_OFFSET UNITYSDK_OFFSET(0x1DFB7C10)

namespace MiHoYo::SDK {
namespace offsets {
struct Toast__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8285u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x122A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x122A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x122B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFB7B20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB7B60u;
    static constexpr ::std::uintptr_t kRva_m_ShowPluginUI_b_u_7_0 = 0x1DFB7B70u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_8_1 = 0x1DFB7C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Toast__u_u_c_TypeDefinitionIndex = 8285u;
#pragma pack(push, 1)
class Toast__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Toast__u_u_c_TypeDefinitionIndex, 0x122A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Toast__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Toast__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Toast__u_u_c_TypeDefinitionIndex, 0x122A8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Toast__u_u_c_TypeDefinitionIndex, 0x122B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFB7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPluginUI_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPluginUI_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x1DFB7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPluginUI>b__7_0"; using Fn = Fn_m_ShowPluginUI_b_u_7_0; };
    ::System::Void m_ShowPluginUI_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_U_U_C_SHOWPLUGINUI_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_U_U_C_SHOWPLUGINUI_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_8_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x1DFB7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__8_1"; using Fn = Fn_m_Show_b_u_8_1; };
    ::System::Void m_Show_b_u_8_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_U_U_C_SHOW_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_U_U_C_SHOW_B_8_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Toast__u_u_c) == 0x10, "Toast__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

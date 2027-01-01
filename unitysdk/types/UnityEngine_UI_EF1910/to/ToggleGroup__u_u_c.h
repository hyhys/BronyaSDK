#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_TOGGLEGROUP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x21706980)
#define UNITYENGINE_UI_TOGGLEGROUP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x217069C0)
#define UNITYENGINE_UI_TOGGLEGROUP_U_U_C_ANYTOGGLESON_B_12_0_OFFSET UNITYSDK_OFFSET(0x217069D0)
#define UNITYENGINE_UI_TOGGLEGROUP_U_U_C_ACTIVETOGGLES_B_13_0_OFFSET UNITYSDK_OFFSET(0x217069F0)

namespace UnityEngine::UI {
namespace offsets {
struct ToggleGroup__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6894u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x306A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x306A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x306B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21706980u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217069C0u;
    static constexpr ::std::uintptr_t kRva_m_AnyTogglesOn_b_u_12_0 = 0x217069D0u;
    static constexpr ::std::uintptr_t kRva_m_ActiveToggles_b_u_13_0 = 0x217069F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToggleGroup__u_u_c_TypeDefinitionIndex = 6894u;
#pragma pack(push, 1)
class ToggleGroup__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ToggleGroup__u_u_c_TypeDefinitionIndex, 0x306A0u));
    }
    [[nodiscard]] static ::UnityEngine::UI::ToggleGroup__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::UI::ToggleGroup__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ToggleGroup__u_u_c_TypeDefinitionIndex, 0x306A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ToggleGroup__u_u_c_TypeDefinitionIndex, 0x306B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21706980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217069C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AnyTogglesOn_b_u_12_0 = ::System::Boolean (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_m_AnyTogglesOn_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x217069D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AnyTogglesOn>b__12_0"; using Fn = Fn_m_AnyTogglesOn_b_u_12_0; };
    ::System::Boolean m_AnyTogglesOn_b_u_12_0(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_U_U_C_ANYTOGGLESON_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_U_U_C_ANYTOGGLESON_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ActiveToggles_b_u_13_0 = ::System::Boolean (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_m_ActiveToggles_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x217069F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ActiveToggles>b__13_0"; using Fn = Fn_m_ActiveToggles_b_u_13_0; };
    ::System::Boolean m_ActiveToggles_b_u_13_0(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOGGLEGROUP_U_U_C_ACTIVETOGGLES_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOGGLEGROUP_U_U_C_ACTIVETOGGLES_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToggleGroup__u_u_c) == 0x10, "ToggleGroup__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

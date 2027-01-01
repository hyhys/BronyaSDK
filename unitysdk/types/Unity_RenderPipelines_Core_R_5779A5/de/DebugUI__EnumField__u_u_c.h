#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x21468350)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x21468390)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_SET_AUTOENUM_B_16_0_OFFSET UNITYSDK_OFFSET(0x214683A0)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_INITQUICKSEPARATORS_B_17_0_OFFSET UNITYSDK_OFFSET(0x21468400)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__EnumField__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37221u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x3B3C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B3C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x3B3D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21468350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21468390u;
    static constexpr ::std::uintptr_t kRva__set_autoEnum_b_u_16_0 = 0x214683A0u;
    static constexpr ::std::uintptr_t kRva_m_InitQuickSeparators_b_u_17_0 = 0x21468400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__EnumField__u_u_c_TypeDefinitionIndex = 37221u;
#pragma pack(push, 1)
class DebugUI__EnumField__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DebugUI__EnumField__u_u_c_TypeDefinitionIndex, 0x3B3C0u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::DebugUI__EnumField__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::DebugUI__EnumField__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DebugUI__EnumField__u_u_c_TypeDefinitionIndex, 0x3B3C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DebugUI__EnumField__u_u_c_TypeDefinitionIndex, 0x3B3D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21468350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21468390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__set_autoEnum_b_u_16_0 = ::UnityEngine::GUIContent* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__set_autoEnum_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x214683A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<set_autoEnum>b__16_0"; using Fn = Fn__set_autoEnum_b_u_16_0; };
    ::UnityEngine::GUIContent* _set_autoEnum_b_u_16_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_SET_AUTOENUM_B_16_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIContent* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_SET_AUTOENUM_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitQuickSeparators_b_u_17_0 = ::System::String* (*)(void*, ::UnityEngine::GUIContent*, const ::MethodInfo*);
    struct Hook_m_InitQuickSeparators_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x21468400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitQuickSeparators>b__17_0"; using Fn = Fn_m_InitQuickSeparators_b_u_17_0; };
    ::System::String* m_InitQuickSeparators_b_u_17_0(::UnityEngine::GUIContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_INITQUICKSEPARATORS_B_17_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::GUIContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_U_U_C_INITQUICKSEPARATORS_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__EnumField__u_u_c) == 0x10, "DebugUI__EnumField__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering

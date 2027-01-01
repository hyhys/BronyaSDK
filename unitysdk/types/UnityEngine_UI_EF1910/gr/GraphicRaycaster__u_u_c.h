#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x216A5270)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x216A52A0)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_RAYCAST_B_28_0_OFFSET UNITYSDK_OFFSET(0x216A52B0)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_RAYCASTOPTIMIZED_B_36_0_OFFSET UNITYSDK_OFFSET(0x216A5400)

namespace UnityEngine::UI {
namespace offsets {
struct GraphicRaycaster__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6745u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2B2C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x2B2C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x2B2D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216A5270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A52A0u;
    static constexpr ::std::uintptr_t kRva_m_Raycast_b_u_28_0 = 0x216A52B0u;
    static constexpr ::std::uintptr_t kRva_m_RaycastOptimized_b_u_36_0 = 0x216A5400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicRaycaster__u_u_c_TypeDefinitionIndex = 6745u;
#pragma pack(push, 1)
class GraphicRaycaster__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::GraphicRaycaster__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::UI::GraphicRaycaster__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GraphicRaycaster__u_u_c_TypeDefinitionIndex, 0x2B2C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GraphicRaycaster__u_u_c_TypeDefinitionIndex, 0x2B2C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GraphicRaycaster__u_u_c_TypeDefinitionIndex, 0x2B2D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216A5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Raycast_b_u_28_0 = ::System::Int32 (*)(void*, ::UnityEngine::UI::Graphic*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_m_Raycast_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x216A52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Raycast>b__28_0"; using Fn = Fn_m_Raycast_b_u_28_0; };
    ::System::Int32 m_Raycast_b_u_28_0(::UnityEngine::UI::Graphic* a1, ::UnityEngine::UI::Graphic* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_RAYCAST_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::UI::Graphic*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_RAYCAST_B_28_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RaycastOptimized_b_u_36_0 = ::System::Int32 (*)(void*, ::UnityEngine::UI::Graphic*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_m_RaycastOptimized_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0x216A5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RaycastOptimized>b__36_0"; using Fn = Fn_m_RaycastOptimized_b_u_36_0; };
    ::System::Int32 m_RaycastOptimized_b_u_36_0(::UnityEngine::UI::Graphic* a1, ::UnityEngine::UI::Graphic* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_RAYCASTOPTIMIZED_B_36_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::UI::Graphic*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_U_U_C_RAYCASTOPTIMIZED_B_36_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicRaycaster__u_u_c) == 0x10, "GraphicRaycaster__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

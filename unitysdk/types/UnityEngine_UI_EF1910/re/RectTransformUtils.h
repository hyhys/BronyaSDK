#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_UI_RECTTRANSFORMUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x216DE2E0)
#define UNITYENGINE_UI_RECTTRANSFORMUTILS_SETANCHOR_OFFSET UNITYSDK_OFFSET(0x216DDD20)
#define UNITYENGINE_UI_RECTTRANSFORMUTILS_SETPIVOT_OFFSET UNITYSDK_OFFSET(0x216DDB70)
#define UNITYENGINE_UI_RECTTRANSFORMUTILS_SETANCHOR_G_SETANCHORIMPL_0_0_OFFSET UNITYSDK_OFFSET(0x216DDD70)
#define UNITYENGINE_UI_RECTTRANSFORMUTILS_SETPIVOT_G_GETRECTREFERENCECORNER_1_0_OFFSET UNITYSDK_OFFSET(0x216DE150)

namespace UnityEngine::UI {
namespace offsets {
struct RectTransformUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Corners = 0x2DC40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216DE2E0u;
    static constexpr ::std::uintptr_t kRva_SetAnchor = 0x216DDD20u;
    static constexpr ::std::uintptr_t kRva_SetPivot = 0x216DDB70u;
    static constexpr ::std::uintptr_t kRva_m_SetAnchor_g_u_SetAnchorImpl_0_0 = 0x216DDD70u;
    static constexpr ::std::uintptr_t kRva_m_SetPivot_g_u_GetRectReferenceCorner_1_0 = 0x216DE150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RectTransformUtils_TypeDefinitionIndex = 6834u;
#pragma pack(push, 1)
class RectTransformUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_s_Corners() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(RectTransformUtils_TypeDefinitionIndex, 0x2DC40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216DE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTTRANSFORMUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTTRANSFORMUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetAnchor = ::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetAnchor { static constexpr ::std::uintptr_t rva = 0x216DDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnchor"; using Fn = Fn_SetAnchor; };
    static ::System::Void SetAnchor(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTTRANSFORMUTILS_SETANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTTRANSFORMUTILS_SETANCHOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPivot = ::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetPivot { static constexpr ::std::uintptr_t rva = 0x216DDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPivot"; using Fn = Fn_SetPivot; };
    static ::System::Void SetPivot(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTTRANSFORMUTILS_SETPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTTRANSFORMUTILS_SETPIVOT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_SetAnchor_g_u_SetAnchorImpl_0_0 = ::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetAnchor_g_u_SetAnchorImpl_0_0 { static constexpr ::std::uintptr_t rva = 0x216DDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetAnchor>g__SetAnchorImpl|0_0"; using Fn = Fn_m_SetAnchor_g_u_SetAnchorImpl_0_0; };
    static ::System::Void m_SetAnchor_g_u_SetAnchorImpl_0_0(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTTRANSFORMUTILS_SETANCHOR_G_SETANCHORIMPL_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTTRANSFORMUTILS_SETANCHOR_G_SETANCHORIMPL_0_0_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetPivot_g_u_GetRectReferenceCorner_1_0 = ::UnityEngine::Vector3 (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_m_SetPivot_g_u_GetRectReferenceCorner_1_0 { static constexpr ::std::uintptr_t rva = 0x216DE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetPivot>g__GetRectReferenceCorner|1_0"; using Fn = Fn_m_SetPivot_g_u_GetRectReferenceCorner_1_0; };
    static ::UnityEngine::Vector3 m_SetPivot_g_u_GetRectReferenceCorner_1_0(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTTRANSFORMUTILS_SETPIVOT_G_GETRECTREFERENCECORNER_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTTRANSFORMUTILS_SETPIVOT_G_GETRECTREFERENCECORNER_1_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RectTransformUtils) == 0x10, "RectTransformUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

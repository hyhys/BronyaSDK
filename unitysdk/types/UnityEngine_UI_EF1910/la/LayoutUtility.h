#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_LAYOUTUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x216CD9A0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GET_CACHEACTIVELAYOUT_OFFSET UNITYSDK_OFFSET(0x216CBEC0)
#define UNITYENGINE_UI_LAYOUTUTILITY_SET_CACHEACTIVELAYOUT_OFFSET UNITYSDK_OFFSET(0x216CBF00)
#define UNITYENGINE_UI_LAYOUTUTILITY_CLEARCACHEDLAYOUT_OFFSET UNITYSDK_OFFSET(0x216C9120)
#define UNITYENGINE_UI_LAYOUTUTILITY_CLEARCACHEDACTIVELAYOUT_OFFSET UNITYSDK_OFFSET(0x216CBF30)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETACTIVEENDENABLEDLAYOUTBEHAVIOURS_OFFSET UNITYSDK_OFFSET(0x216CA460)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTGROUP_OFFSET UNITYSDK_OFFSET(0x216C9970)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTCONTROLLERS_OFFSET UNITYSDK_OFFSET(0x216CC420)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETACTIVEENDENABLEDLAYOUTCONTROLLERS_OFFSET UNITYSDK_OFFSET(0x216CAB20)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTROOT_OFFSET UNITYSDK_OFFSET(0x216CB2D0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETMINSIZE_OFFSET UNITYSDK_OFFSET(0x216CC9C0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDSIZE_OFFSET UNITYSDK_OFFSET(0x216CCC70)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLESIZE_OFFSET UNITYSDK_OFFSET(0x216CD400)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETMINWIDTH_OFFSET UNITYSDK_OFFSET(0x216CCA10)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x216CCCC0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x216CD450)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETMINHEIGHT_OFFSET UNITYSDK_OFFSET(0x216CCB40)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x216CD060)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x216CD580)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTPROPERTY_OFFSET UNITYSDK_OFFSET(0x216CD6B0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0x216CD700)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTGROUP_G_GETLAYOUTGROUPIMPL_14_0_OFFSET UNITYSDK_OFFSET(0x216CC280)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETACTIVEENDENABLEDLAYOUTCONTROLLERS_G_GETACTIVEANDENABLEDLAYOUTCONTROLLERS_16_0_OFFSET UNITYSDK_OFFSET(0x216CC6C0)
#define UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTROOT_G_GETLAYOUTROOTIMPL_17_0_OFFSET UNITYSDK_OFFSET(0x216CC8F0)

namespace UnityEngine::UI {
namespace offsets {
struct LayoutUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6810u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_LayoutGroupInfoDict = 0x2B500u;
    static constexpr ::std::uint32_t kStatic_m_LayoutActiveBehavioursDict = 0x2B508u;
    static constexpr ::std::uint32_t kStatic_m_LayoutActiveControllerDict = 0x2B510u;
    static constexpr ::std::uint32_t kStatic_LayoutElementType = 0x2B518u;
    static constexpr ::std::uint32_t kStatic_LayoutControllerType = 0x2B520u;
    static constexpr ::std::uint32_t kStatic_LayoutGroupType = 0x2B528u;
    static constexpr ::std::uint32_t kStatic_m_LayoutRootDict = 0x2B530u;
    static constexpr ::std::uint32_t kStatic_m_CacheActiveLayout_k_u_BackingField = 0x8E70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216CD9A0u;
    static constexpr ::std::uintptr_t kRva_get_CacheActiveLayout = 0x216CBEC0u;
    static constexpr ::std::uintptr_t kRva_set_CacheActiveLayout = 0x216CBF00u;
    static constexpr ::std::uintptr_t kRva_ClearCachedLayout = 0x216C9120u;
    static constexpr ::std::uintptr_t kRva_ClearCachedActiveLayout = 0x216CBF30u;
    static constexpr ::std::uintptr_t kRva_GetActiveEndEnabledLayoutBehaviours = 0x216CA460u;
    static constexpr ::std::uintptr_t kRva_GetLayoutGroup = 0x216C9970u;
    static constexpr ::std::uintptr_t kRva_GetLayoutControllers = 0x216CC420u;
    static constexpr ::std::uintptr_t kRva_GetActiveEndEnabledLayoutControllers = 0x216CAB20u;
    static constexpr ::std::uintptr_t kRva_GetLayoutRoot = 0x216CB2D0u;
    static constexpr ::std::uintptr_t kRva_GetMinSize = 0x216CC9C0u;
    static constexpr ::std::uintptr_t kRva_GetPreferredSize = 0x216CCC70u;
    static constexpr ::std::uintptr_t kRva_GetFlexibleSize = 0x216CD400u;
    static constexpr ::std::uintptr_t kRva_GetMinWidth = 0x216CCA10u;
    static constexpr ::std::uintptr_t kRva_GetPreferredWidth = 0x216CCCC0u;
    static constexpr ::std::uintptr_t kRva_GetFlexibleWidth = 0x216CD450u;
    static constexpr ::std::uintptr_t kRva_GetMinHeight = 0x216CCB40u;
    static constexpr ::std::uintptr_t kRva_GetPreferredHeight = 0x216CD060u;
    static constexpr ::std::uintptr_t kRva_GetFlexibleHeight = 0x216CD580u;
    static constexpr ::std::uintptr_t kRva_GetLayoutProperty = 0x216CD6B0u;
    static constexpr ::std::uintptr_t kRva_GetLayoutProperty_2 = 0x216CD700u;
    static constexpr ::std::uintptr_t kRva_m_GetLayoutGroup_g_u_GetLayoutGroupImpl_14_0 = 0x216CC280u;
    static constexpr ::std::uintptr_t kRva_m_GetActiveEndEnabledLayoutControllers_g_u_GetActiveAndEnabledLayoutControllers_16_0 = 0x216CC6C0u;
    static constexpr ::std::uintptr_t kRva_m_GetLayoutRoot_g_u_GetLayoutRootImpl_17_0 = 0x216CC8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutUtility_TypeDefinitionIndex = 6810u;
#pragma pack(push, 1)
class LayoutUtility : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::UI::LayoutUtility__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass16_0 = ::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass17_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>** StaticGet_m_LayoutGroupInfoDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutUtility_TypeDefinitionIndex, 0x2B500u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>** StaticGet_m_LayoutActiveBehavioursDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutUtility_TypeDefinitionIndex, 0x2B508u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>** StaticGet_m_LayoutActiveControllerDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutUtility_TypeDefinitionIndex, 0x2B510u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_LayoutElementType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutUtility_TypeDefinitionIndex, 0x2B518u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_LayoutControllerType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutUtility_TypeDefinitionIndex, 0x2B520u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_LayoutGroupType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutUtility_TypeDefinitionIndex, 0x2B528u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::UnityEngine::RectTransform*>** StaticGet_m_LayoutRootDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::RectTransform*>**>(::Il2CppClass::GetStaticFieldFromIndex(LayoutUtility_TypeDefinitionIndex, 0x2B530u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_CacheActiveLayout_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LayoutUtility_TypeDefinitionIndex, 0x8E70u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216CD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CacheActiveLayout = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CacheActiveLayout { static constexpr ::std::uintptr_t rva = 0x216CBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheActiveLayout"; using Fn = Fn_get_CacheActiveLayout; };
    static ::System::Boolean get_CacheActiveLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GET_CACHEACTIVELAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GET_CACHEACTIVELAYOUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CacheActiveLayout = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CacheActiveLayout { static constexpr ::std::uintptr_t rva = 0x216CBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CacheActiveLayout"; using Fn = Fn_set_CacheActiveLayout; };
    static ::System::Void set_CacheActiveLayout(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_SET_CACHEACTIVELAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_SET_CACHEACTIVELAYOUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearCachedLayout = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCachedLayout { static constexpr ::std::uintptr_t rva = 0x216C9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCachedLayout"; using Fn = Fn_ClearCachedLayout; };
    static ::System::Void ClearCachedLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_CLEARCACHEDLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_CLEARCACHEDLAYOUT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearCachedActiveLayout = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCachedActiveLayout { static constexpr ::std::uintptr_t rva = 0x216CBF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCachedActiveLayout"; using Fn = Fn_ClearCachedActiveLayout; };
    static ::System::Void ClearCachedActiveLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_CLEARCACHEDACTIVELAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_CLEARCACHEDACTIVELAYOUT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetActiveEndEnabledLayoutBehaviours = ::Il2CppObject* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetActiveEndEnabledLayoutBehaviours { static constexpr ::std::uintptr_t rva = 0x216CA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveEndEnabledLayoutBehaviours"; using Fn = Fn_GetActiveEndEnabledLayoutBehaviours; };
    static ::Il2CppObject* GetActiveEndEnabledLayoutBehaviours(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETACTIVEENDENABLEDLAYOUTBEHAVIOURS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETACTIVEENDENABLEDLAYOUTBEHAVIOURS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLayoutGroup = ::Il2CppObject* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetLayoutGroup { static constexpr ::std::uintptr_t rva = 0x216C9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayoutGroup"; using Fn = Fn_GetLayoutGroup; };
    static ::Il2CppObject* GetLayoutGroup(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLayoutControllers = ::System::Void (*)(::UnityEngine::RectTransform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetLayoutControllers { static constexpr ::std::uintptr_t rva = 0x216CC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayoutControllers"; using Fn = Fn_GetLayoutControllers; };
    static ::System::Void GetLayoutControllers(::UnityEngine::RectTransform* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTCONTROLLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTCONTROLLERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetActiveEndEnabledLayoutControllers = ::Il2CppObject* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetActiveEndEnabledLayoutControllers { static constexpr ::std::uintptr_t rva = 0x216CAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveEndEnabledLayoutControllers"; using Fn = Fn_GetActiveEndEnabledLayoutControllers; };
    static ::Il2CppObject* GetActiveEndEnabledLayoutControllers(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETACTIVEENDENABLEDLAYOUTCONTROLLERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETACTIVEENDENABLEDLAYOUTCONTROLLERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLayoutRoot = ::UnityEngine::RectTransform* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetLayoutRoot { static constexpr ::std::uintptr_t rva = 0x216CB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayoutRoot"; using Fn = Fn_GetLayoutRoot; };
    static ::UnityEngine::RectTransform* GetLayoutRoot(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTROOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMinSize = ::System::Single (*)(::UnityEngine::RectTransform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMinSize { static constexpr ::std::uintptr_t rva = 0x216CC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinSize"; using Fn = Fn_GetMinSize; };
    static ::System::Single GetMinSize(::UnityEngine::RectTransform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETMINSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETMINSIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPreferredSize = ::System::Single (*)(::UnityEngine::RectTransform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPreferredSize { static constexpr ::std::uintptr_t rva = 0x216CCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredSize"; using Fn = Fn_GetPreferredSize; };
    static ::System::Single GetPreferredSize(::UnityEngine::RectTransform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDSIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFlexibleSize = ::System::Single (*)(::UnityEngine::RectTransform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFlexibleSize { static constexpr ::std::uintptr_t rva = 0x216CD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFlexibleSize"; using Fn = Fn_GetFlexibleSize; };
    static ::System::Single GetFlexibleSize(::UnityEngine::RectTransform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLESIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMinWidth = ::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetMinWidth { static constexpr ::std::uintptr_t rva = 0x216CCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinWidth"; using Fn = Fn_GetMinWidth; };
    static ::System::Single GetMinWidth(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETMINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETMINWIDTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPreferredWidth = ::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetPreferredWidth { static constexpr ::std::uintptr_t rva = 0x216CCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredWidth"; using Fn = Fn_GetPreferredWidth; };
    static ::System::Single GetPreferredWidth(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDWIDTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFlexibleWidth = ::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetFlexibleWidth { static constexpr ::std::uintptr_t rva = 0x216CD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFlexibleWidth"; using Fn = Fn_GetFlexibleWidth; };
    static ::System::Single GetFlexibleWidth(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLEWIDTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMinHeight = ::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetMinHeight { static constexpr ::std::uintptr_t rva = 0x216CCB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinHeight"; using Fn = Fn_GetMinHeight; };
    static ::System::Single GetMinHeight(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETMINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETMINHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPreferredHeight = ::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetPreferredHeight { static constexpr ::std::uintptr_t rva = 0x216CD060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredHeight"; using Fn = Fn_GetPreferredHeight; };
    static ::System::Single GetPreferredHeight(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETPREFERREDHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFlexibleHeight = ::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetFlexibleHeight { static constexpr ::std::uintptr_t rva = 0x216CD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFlexibleHeight"; using Fn = Fn_GetFlexibleHeight; };
    static ::System::Single GetFlexibleHeight(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETFLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLayoutProperty = ::System::Single (*)(::UnityEngine::RectTransform*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetLayoutProperty { static constexpr ::std::uintptr_t rva = 0x216CD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayoutProperty"; using Fn = Fn_GetLayoutProperty; };
    static ::System::Single GetLayoutProperty(::UnityEngine::RectTransform* a1, ::Il2CppObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTPROPERTY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLayoutProperty_2 = ::System::Single (*)(::UnityEngine::RectTransform*, ::Il2CppObject*, ::System::Single, ::UnityEngine::UI::ILayoutElement**, const ::MethodInfo*);
    struct Hook_GetLayoutProperty_2 { static constexpr ::std::uintptr_t rva = 0x216CD700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayoutProperty"; using Fn = Fn_GetLayoutProperty_2; };
    static ::System::Single GetLayoutProperty_2(::UnityEngine::RectTransform* a1, ::Il2CppObject* a2, ::System::Single a3, ::UnityEngine::UI::ILayoutElement** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTPROPERTY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, ::Il2CppObject*, ::System::Single, ::UnityEngine::UI::ILayoutElement**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTPROPERTY_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetLayoutGroup_g_u_GetLayoutGroupImpl_14_0 = ::Il2CppObject* (*)(::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass14_0*, const ::MethodInfo*);
    struct Hook_m_GetLayoutGroup_g_u_GetLayoutGroupImpl_14_0 { static constexpr ::std::uintptr_t rva = 0x216CC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetLayoutGroup>g__GetLayoutGroupImpl|14_0"; using Fn = Fn_m_GetLayoutGroup_g_u_GetLayoutGroupImpl_14_0; };
    static ::Il2CppObject* m_GetLayoutGroup_g_u_GetLayoutGroupImpl_14_0(::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass14_0* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTGROUP_G_GETLAYOUTGROUPIMPL_14_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass14_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTGROUP_G_GETLAYOUTGROUPIMPL_14_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetActiveEndEnabledLayoutControllers_g_u_GetActiveAndEnabledLayoutControllers_16_0 = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass16_0*, const ::MethodInfo*);
    struct Hook_m_GetActiveEndEnabledLayoutControllers_g_u_GetActiveAndEnabledLayoutControllers_16_0 { static constexpr ::std::uintptr_t rva = 0x216CC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActiveEndEnabledLayoutControllers>g__GetActiveAndEnabledLayoutControllers|16_0"; using Fn = Fn_m_GetActiveEndEnabledLayoutControllers_g_u_GetActiveAndEnabledLayoutControllers_16_0; };
    static ::System::Void m_GetActiveEndEnabledLayoutControllers_g_u_GetActiveAndEnabledLayoutControllers_16_0(::Il2CppObject* a1, ::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass16_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETACTIVEENDENABLEDLAYOUTCONTROLLERS_G_GETACTIVEANDENABLEDLAYOUTCONTROLLERS_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass16_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETACTIVEENDENABLEDLAYOUTCONTROLLERS_G_GETACTIVEANDENABLEDLAYOUTCONTROLLERS_16_0_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetLayoutRoot_g_u_GetLayoutRootImpl_17_0 = ::UnityEngine::RectTransform* (*)(::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass17_0*, const ::MethodInfo*);
    struct Hook_m_GetLayoutRoot_g_u_GetLayoutRootImpl_17_0 { static constexpr ::std::uintptr_t rva = 0x216CC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetLayoutRoot>g__GetLayoutRootImpl|17_0"; using Fn = Fn_m_GetLayoutRoot_g_u_GetLayoutRootImpl_17_0; };
    static ::UnityEngine::RectTransform* m_GetLayoutRoot_g_u_GetLayoutRootImpl_17_0(::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass17_0* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTROOT_G_GETLAYOUTROOTIMPL_17_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(::UnityEngine::UI::LayoutUtility__u_u_c_u_DisplayClass17_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTUTILITY_GETLAYOUTROOT_G_GETLAYOUTROOTIMPL_17_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayoutUtility) == 0x10, "LayoutUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

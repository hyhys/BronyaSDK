#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/ComputedStyle.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/Focusable.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/PickingMode.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/PseudoStates.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/VisualElement__Hierarchy.h"

#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21670010)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISCOMPOSITEROOT_OFFSET UNITYSDK_OFFSET(0x2166EA60)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_FOCUSCONTROLLER_OFFSET UNITYSDK_OFFSET(0x2165E340)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x2166EA70)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UNITYENGINE_UIELEMENTS_ITRANSFORM_GET_MATRIX_OFFSET UNITYSDK_OFFSET(0x2166EA80)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISLAYOUTMANUAL_OFFSET UNITYSDK_OFFSET(0x2166EB20)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_LAYOUT_OFFSET UNITYSDK_OFFSET(0x2165EEB0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_TRANSFORMALIGNEDRECT_OFFSET UNITYSDK_OFFSET(0x2166EB70)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_MULTIPLYMATRIX44POINT2_OFFSET UNITYSDK_OFFSET(0x2166ECD0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_BOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x2166ED20)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x21662F40)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UPDATEBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x2166ED50)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UPDATEWORLDBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x2166F430)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDBOUND_OFFSET UNITYSDK_OFFSET(0x2165F0E0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_RECT_OFFSET UNITYSDK_OFFSET(0x2166F620)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISWORLDTRANSFORMDIRTY_OFFSET UNITYSDK_OFFSET(0x2166F7B0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_SET_ISWORLDTRANSFORMDIRTY_OFFSET UNITYSDK_OFFSET(0x2166F7C0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISWORLDTRANSFORMINVERSEDIRTY_OFFSET UNITYSDK_OFFSET(0x2166F7D0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_SET_ISWORLDTRANSFORMINVERSEDIRTY_OFFSET UNITYSDK_OFFSET(0x2166F7E0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2165F3A0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDTRANSFORMINVERSE_OFFSET UNITYSDK_OFFSET(0x2166FCA0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UPDATEWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2166F7F0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_PSEUDOSTATES_OFFSET UNITYSDK_OFFSET(0x2166FDC0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_PICKINGMODE_OFFSET UNITYSDK_OFFSET(0x2166FDD0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_YOGANODE_OFFSET UNITYSDK_OFFSET(0x2166FDE0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_SPECIFIEDSTYLE_OFFSET UNITYSDK_OFFSET(0x216556D0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_INHERITEDSTYLE_OFFSET UNITYSDK_OFFSET(0x21655700)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_COMPUTEDSTYLE_OFFSET UNITYSDK_OFFSET(0x2166FDF0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_SENDEVENT_OFFSET UNITYSDK_OFFSET(0x2165B380)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_INCREMENTVERSION_OFFSET UNITYSDK_OFFSET(0x21650F80)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ENABLEDINHIERARCHY_OFFSET UNITYSDK_OFFSET(0x21663090)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x21662FF0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_CONTAINSPOINT_OFFSET UNITYSDK_OFFSET(0x2166FE90)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_HIERARCHY_OFFSET UNITYSDK_OFFSET(0x2166FFF0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_SHOULDCLIP_OFFSET UNITYSDK_OFFSET(0x21662F80)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ELEMENTPANEL_OFFSET UNITYSDK_OFFSET(0x21670000)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x2165E030)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_RETARGETELEMENT_OFFSET UNITYSDK_OFFSET(0x2165BC90)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_RESOLVEDSTYLE_OFFSET UNITYSDK_OFFSET(0x21662EC0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UNITYENGINE_UIELEMENTS_IRESOLVEDSTYLE_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x2166FE00)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UNITYENGINE_UIELEMENTS_IRESOLVEDSTYLE_GET_DISPLAY_OFFSET UNITYSDK_OFFSET(0x21662ED0)

namespace UnityEngine::UIElements {
namespace offsets {
struct VisualElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5923u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__isCompositeRoot_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Position = 0x24u;
    static constexpr ::std::size_t kField_m_Rotation = 0x30u;
    static constexpr ::std::size_t kField_m_Scale = 0x40u;
    static constexpr ::std::size_t kField__isLayoutManual_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_Layout = 0x50u;
    static constexpr ::std::size_t kField_isBoundingBoxDirty = 0x60u;
    static constexpr ::std::size_t kField_m_BoundingBox = 0x64u;
    static constexpr ::std::size_t kField_isWorldBoundingBoxDirty = 0x74u;
    static constexpr ::std::size_t kField_m_WorldBoundingBox = 0x78u;
    static constexpr ::std::size_t kField__isWorldTransformDirty_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField__isWorldTransformInverseDirty_k_u_BackingField = 0x89u;
    static constexpr ::std::size_t kField_m_WorldTransformCache = 0x8Cu;
    static constexpr ::std::size_t kField_m_WorldTransformInverseCache = 0xCCu;
    static constexpr ::std::size_t kField_m_PseudoStates = 0x10Cu;
    static constexpr ::std::size_t kField__pickingMode_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField__yogaNode_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField_m_Style = 0x120u;
    static constexpr ::std::size_t kField_m_InheritedStylesData = 0x128u;
    static constexpr ::std::size_t kField__computedStyle_k_u_BackingField = 0x130u;
    static constexpr ::std::size_t kField_imguiContainerDescendantCount = 0x138u;
    static constexpr ::std::size_t kField__hierarchy_k_u_BackingField = 0x140u;
    static constexpr ::std::size_t kField_m_PhysicalParent = 0x148u;
    static constexpr ::std::size_t kField_m_Children = 0x150u;
    static constexpr ::std::size_t kField__elementPanel_k_u_BackingField = 0x158u;
    static constexpr ::std::uint32_t kStatic_s_EmptyList = 0x20230u;
    static constexpr ::std::uint32_t kStatic_s_EmptyClassList = 0x20238u;
    static constexpr ::std::uint32_t kStatic_disabledUssClassName = 0x20240u;
    static constexpr ::std::uint32_t kStatic_userDataPropertyKey = 0x7B40u;
    static constexpr ::std::uint32_t kStatic_s_InfiniteRect = 0x7B44u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21670010u;
    static constexpr ::std::uintptr_t kRva_get_isCompositeRoot = 0x2166EA60u;
    static constexpr ::std::uintptr_t kRva_get_focusController = 0x2165E340u;
    static constexpr int kSlot_get_focusController = 12;
    static constexpr ::std::uintptr_t kRva_get_transform = 0x2166EA70u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UIElements_ITransform_get_matrix = 0x2166EA80u;
    static constexpr int kSlot_UnityEngine_UIElements_ITransform_get_matrix = 14;
    static constexpr ::std::uintptr_t kRva_get_isLayoutManual = 0x2166EB20u;
    static constexpr ::std::uintptr_t kRva_get_layout = 0x2165EEB0u;
    static constexpr ::std::uintptr_t kRva_TransformAlignedRect = 0x2166EB70u;
    static constexpr ::std::uintptr_t kRva_MultiplyMatrix44Point2 = 0x2166ECD0u;
    static constexpr ::std::uintptr_t kRva_get_boundingBox = 0x2166ED20u;
    static constexpr ::std::uintptr_t kRva_get_worldBoundingBox = 0x21662F40u;
    static constexpr ::std::uintptr_t kRva_UpdateBoundingBox = 0x2166ED50u;
    static constexpr ::std::uintptr_t kRva_UpdateWorldBoundingBox = 0x2166F430u;
    static constexpr ::std::uintptr_t kRva_get_worldBound = 0x2165F0E0u;
    static constexpr ::std::uintptr_t kRva_get_rect = 0x2166F620u;
    static constexpr ::std::uintptr_t kRva_get_isWorldTransformDirty = 0x2166F7B0u;
    static constexpr ::std::uintptr_t kRva_set_isWorldTransformDirty = 0x2166F7C0u;
    static constexpr ::std::uintptr_t kRva_get_isWorldTransformInverseDirty = 0x2166F7D0u;
    static constexpr ::std::uintptr_t kRva_set_isWorldTransformInverseDirty = 0x2166F7E0u;
    static constexpr ::std::uintptr_t kRva_get_worldTransform = 0x2165F3A0u;
    static constexpr ::std::uintptr_t kRva_get_worldTransformInverse = 0x2166FCA0u;
    static constexpr ::std::uintptr_t kRva_UpdateWorldTransform = 0x2166F7F0u;
    static constexpr ::std::uintptr_t kRva_get_pseudoStates = 0x2166FDC0u;
    static constexpr ::std::uintptr_t kRva_get_pickingMode = 0x2166FDD0u;
    static constexpr ::std::uintptr_t kRva_get_yogaNode = 0x2166FDE0u;
    static constexpr ::std::uintptr_t kRva_get_specifiedStyle = 0x216556D0u;
    static constexpr ::std::uintptr_t kRva_get_inheritedStyle = 0x21655700u;
    static constexpr ::std::uintptr_t kRva_get_computedStyle = 0x2166FDF0u;
    static constexpr ::std::uintptr_t kRva_SendEvent = 0x2165B380u;
    static constexpr int kSlot_SendEvent = 6;
    static constexpr ::std::uintptr_t kRva_IncrementVersion = 0x21650F80u;
    static constexpr ::std::uintptr_t kRva_get_enabledInHierarchy = 0x21663090u;
    static constexpr ::std::uintptr_t kRva_get_visible = 0x21662FF0u;
    static constexpr ::std::uintptr_t kRva_ContainsPoint = 0x2166FE90u;
    static constexpr int kSlot_ContainsPoint = 17;
    static constexpr ::std::uintptr_t kRva_get_hierarchy = 0x2166FFF0u;
    static constexpr ::std::uintptr_t kRva_ShouldClip = 0x21662F80u;
    static constexpr ::std::uintptr_t kRva_get_elementPanel = 0x21670000u;
    static constexpr ::std::uintptr_t kRva_get_panel = 0x2165E030u;
    static constexpr ::std::uintptr_t kRva_RetargetElement = 0x2165BC90u;
    static constexpr ::std::uintptr_t kRva_get_resolvedStyle = 0x21662EC0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UIElements_IResolvedStyle_get_visibility = 0x2166FE00u;
    static constexpr int kSlot_UnityEngine_UIElements_IResolvedStyle_get_visibility = 15;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UIElements_IResolvedStyle_get_display = 0x21662ED0u;
    static constexpr int kSlot_UnityEngine_UIElements_IResolvedStyle_get_display = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisualElement_TypeDefinitionIndex = 5923u;
#pragma pack(push, 1)
class VisualElement : public ::UnityEngine::UIElements::Focusable {
public:
    using Hierarchy = ::UnityEngine::UIElements::VisualElement__Hierarchy;
    ::System::Boolean _isCompositeRoot_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Vector3 m_Position; // 0x24
    ::UnityEngine::Quaternion m_Rotation; // 0x30
    ::UnityEngine::Vector3 m_Scale; // 0x40
    ::System::Boolean _isLayoutManual_k_u_BackingField; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::UnityEngine::Rect m_Layout; // 0x50
    ::System::Boolean isBoundingBoxDirty; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::UnityEngine::Rect m_BoundingBox; // 0x64
    ::System::Boolean isWorldBoundingBoxDirty; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::UnityEngine::Rect m_WorldBoundingBox; // 0x78
    ::System::Boolean _isWorldTransformDirty_k_u_BackingField; // 0x88
    ::System::Boolean _isWorldTransformInverseDirty_k_u_BackingField; // 0x89
    ::std::uint8_t _pad_0x8A[0x2];
    ::UnityEngine::Matrix4x4 m_WorldTransformCache; // 0x8C
    ::UnityEngine::Matrix4x4 m_WorldTransformInverseCache; // 0xCC
    ::UnityEngine::UIElements::PseudoStates m_PseudoStates; // 0x10C
    ::UnityEngine::UIElements::PickingMode _pickingMode_k_u_BackingField; // 0x110
    ::std::uint8_t _pad_0x114[0x4];
    ::UnityEngine::Yoga::YogaNode* _yogaNode_k_u_BackingField; // 0x118
    ::UnityEngine::UIElements::StyleSheets::VisualElementStylesData* m_Style; // 0x120
    ::UnityEngine::UIElements::StyleSheets::InheritedStylesData* m_InheritedStylesData; // 0x128
    ::UnityEngine::UIElements::ComputedStyle _computedStyle_k_u_BackingField; // 0x130
    ::System::Int32 imguiContainerDescendantCount; // 0x138
    ::std::uint8_t _pad_0x13C[0x4];
    ::UnityEngine::UIElements::VisualElement__Hierarchy _hierarchy_k_u_BackingField; // 0x140
    ::UnityEngine::UIElements::VisualElement* m_PhysicalParent; // 0x148
    ::Il2CppList<::UnityEngine::UIElements::VisualElement*>* m_Children; // 0x150
    ::UnityEngine::UIElements::BaseVisualElementPanel* _elementPanel_k_u_BackingField; // 0x158
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::UIElements::VisualElement*>** StaticGet_s_EmptyList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::UIElements::VisualElement*>**>(::Il2CppClass::GetStaticFieldFromIndex(VisualElement_TypeDefinitionIndex, 0x20230u));
    }
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_s_EmptyClassList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(VisualElement_TypeDefinitionIndex, 0x20238u));
    }
    [[nodiscard]] static ::System::String** StaticGet_disabledUssClassName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(VisualElement_TypeDefinitionIndex, 0x20240u));
    }
    [[nodiscard]] static ::UnityEngine::PropertyName* StaticGet_userDataPropertyKey() noexcept {
        return reinterpret_cast<::UnityEngine::PropertyName*>(::Il2CppClass::GetStaticFieldFromIndex(VisualElement_TypeDefinitionIndex, 0x7B40u));
    }
    [[nodiscard]] static ::UnityEngine::Rect* StaticGet_s_InfiniteRect() noexcept {
        return reinterpret_cast<::UnityEngine::Rect*>(::Il2CppClass::GetStaticFieldFromIndex(VisualElement_TypeDefinitionIndex, 0x7B44u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21670010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_isCompositeRoot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isCompositeRoot { static constexpr ::std::uintptr_t rva = 0x2166EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isCompositeRoot"; using Fn = Fn_get_isCompositeRoot; };
    ::System::Boolean get_isCompositeRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISCOMPOSITEROOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISCOMPOSITEROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_focusController = ::UnityEngine::UIElements::FocusController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_focusController { static constexpr ::std::uintptr_t rva = 0x2165E340u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_focusController"; using Fn = Fn_get_focusController; };
    ::UnityEngine::UIElements::FocusController* get_focusController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_FOCUSCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::FocusController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_FOCUSCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::FocusController* CallVirtual_get_focusController() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::FocusController*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_transform = ::UnityEngine::UIElements::ITransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0x2166EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::UIElements::ITransform* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::ITransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_UIElements_ITransform_get_matrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UIElements_ITransform_get_matrix { static constexpr ::std::uintptr_t rva = 0x2166EA80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UnityEngine.UIElements.ITransform.get_matrix"; using Fn = Fn_UnityEngine_UIElements_ITransform_get_matrix; };
    ::UnityEngine::Matrix4x4 UnityEngine_UIElements_ITransform_get_matrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_UNITYENGINE_UIELEMENTS_ITRANSFORM_GET_MATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UNITYENGINE_UIELEMENTS_ITRANSFORM_GET_MATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Matrix4x4 CallVirtual_UnityEngine_UIElements_ITransform_get_matrix() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Matrix4x4>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_isLayoutManual = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isLayoutManual { static constexpr ::std::uintptr_t rva = 0x2166EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isLayoutManual"; using Fn = Fn_get_isLayoutManual; };
    ::System::Boolean get_isLayoutManual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISLAYOUTMANUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISLAYOUTMANUAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_layout = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_layout { static constexpr ::std::uintptr_t rva = 0x2165EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layout"; using Fn = Fn_get_layout; };
    ::UnityEngine::Rect get_layout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_LAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_LAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TransformAlignedRect = ::UnityEngine::Rect (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_TransformAlignedRect { static constexpr ::std::uintptr_t rva = 0x2166EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformAlignedRect"; using Fn = Fn_TransformAlignedRect; };
    static ::UnityEngine::Rect TransformAlignedRect(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_TRANSFORMALIGNEDRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_TRANSFORMALIGNEDRECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MultiplyMatrix44Point2 = ::UnityEngine::Vector2 (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_MultiplyMatrix44Point2 { static constexpr ::std::uintptr_t rva = 0x2166ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplyMatrix44Point2"; using Fn = Fn_MultiplyMatrix44Point2; };
    static ::UnityEngine::Vector2 MultiplyMatrix44Point2(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_MULTIPLYMATRIX44POINT2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Matrix4x4, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_MULTIPLYMATRIX44POINT2_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_boundingBox = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_boundingBox { static constexpr ::std::uintptr_t rva = 0x2166ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boundingBox"; using Fn = Fn_get_boundingBox; };
    ::UnityEngine::Rect get_boundingBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_BOUNDINGBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_BOUNDINGBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_worldBoundingBox = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldBoundingBox { static constexpr ::std::uintptr_t rva = 0x21662F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldBoundingBox"; using Fn = Fn_get_worldBoundingBox; };
    ::UnityEngine::Rect get_worldBoundingBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDBOUNDINGBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDBOUNDINGBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBoundingBox = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBoundingBox { static constexpr ::std::uintptr_t rva = 0x2166ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBoundingBox"; using Fn = Fn_UpdateBoundingBox; };
    ::System::Void UpdateBoundingBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_UPDATEBOUNDINGBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UPDATEBOUNDINGBOX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateWorldBoundingBox = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWorldBoundingBox { static constexpr ::std::uintptr_t rva = 0x2166F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorldBoundingBox"; using Fn = Fn_UpdateWorldBoundingBox; };
    ::System::Void UpdateWorldBoundingBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_UPDATEWORLDBOUNDINGBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UPDATEWORLDBOUNDINGBOX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_worldBound = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldBound { static constexpr ::std::uintptr_t rva = 0x2165F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldBound"; using Fn = Fn_get_worldBound; };
    ::UnityEngine::Rect get_worldBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_rect { static constexpr ::std::uintptr_t rva = 0x2166F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rect"; using Fn = Fn_get_rect; };
    ::UnityEngine::Rect get_rect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_RECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_RECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isWorldTransformDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isWorldTransformDirty { static constexpr ::std::uintptr_t rva = 0x2166F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isWorldTransformDirty"; using Fn = Fn_get_isWorldTransformDirty; };
    ::System::Boolean get_isWorldTransformDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISWORLDTRANSFORMDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISWORLDTRANSFORMDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isWorldTransformDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isWorldTransformDirty { static constexpr ::std::uintptr_t rva = 0x2166F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isWorldTransformDirty"; using Fn = Fn_set_isWorldTransformDirty; };
    ::System::Void set_isWorldTransformDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_SET_ISWORLDTRANSFORMDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_SET_ISWORLDTRANSFORMDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isWorldTransformInverseDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isWorldTransformInverseDirty { static constexpr ::std::uintptr_t rva = 0x2166F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isWorldTransformInverseDirty"; using Fn = Fn_get_isWorldTransformInverseDirty; };
    ::System::Boolean get_isWorldTransformInverseDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISWORLDTRANSFORMINVERSEDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ISWORLDTRANSFORMINVERSEDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isWorldTransformInverseDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isWorldTransformInverseDirty { static constexpr ::std::uintptr_t rva = 0x2166F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isWorldTransformInverseDirty"; using Fn = Fn_set_isWorldTransformInverseDirty; };
    ::System::Void set_isWorldTransformInverseDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_SET_ISWORLDTRANSFORMINVERSEDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_SET_ISWORLDTRANSFORMINVERSEDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldTransform = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldTransform { static constexpr ::std::uintptr_t rva = 0x2165F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldTransform"; using Fn = Fn_get_worldTransform; };
    ::UnityEngine::Matrix4x4 get_worldTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_worldTransformInverse = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldTransformInverse { static constexpr ::std::uintptr_t rva = 0x2166FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldTransformInverse"; using Fn = Fn_get_worldTransformInverse; };
    ::UnityEngine::Matrix4x4 get_worldTransformInverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDTRANSFORMINVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_WORLDTRANSFORMINVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateWorldTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWorldTransform { static constexpr ::std::uintptr_t rva = 0x2166F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorldTransform"; using Fn = Fn_UpdateWorldTransform; };
    ::System::Void UpdateWorldTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_UPDATEWORLDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UPDATEWORLDTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pseudoStates = ::UnityEngine::UIElements::PseudoStates (*)(void*, const ::MethodInfo*);
    struct Hook_get_pseudoStates { static constexpr ::std::uintptr_t rva = 0x2166FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pseudoStates"; using Fn = Fn_get_pseudoStates; };
    ::UnityEngine::UIElements::PseudoStates get_pseudoStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_PSEUDOSTATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::PseudoStates (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_PSEUDOSTATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pickingMode = ::UnityEngine::UIElements::PickingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_pickingMode { static constexpr ::std::uintptr_t rva = 0x2166FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pickingMode"; using Fn = Fn_get_pickingMode; };
    ::UnityEngine::UIElements::PickingMode get_pickingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_PICKINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::PickingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_PICKINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_yogaNode = ::UnityEngine::Yoga::YogaNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_yogaNode { static constexpr ::std::uintptr_t rva = 0x2166FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yogaNode"; using Fn = Fn_get_yogaNode; };
    ::UnityEngine::Yoga::YogaNode* get_yogaNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_YOGANODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Yoga::YogaNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_YOGANODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_specifiedStyle = ::UnityEngine::UIElements::StyleSheets::VisualElementStylesData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_specifiedStyle { static constexpr ::std::uintptr_t rva = 0x216556D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_specifiedStyle"; using Fn = Fn_get_specifiedStyle; };
    ::UnityEngine::UIElements::StyleSheets::VisualElementStylesData* get_specifiedStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_SPECIFIEDSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleSheets::VisualElementStylesData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_SPECIFIEDSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_inheritedStyle = ::UnityEngine::UIElements::StyleSheets::InheritedStylesData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_inheritedStyle { static constexpr ::std::uintptr_t rva = 0x21655700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inheritedStyle"; using Fn = Fn_get_inheritedStyle; };
    ::UnityEngine::UIElements::StyleSheets::InheritedStylesData* get_inheritedStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_INHERITEDSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::StyleSheets::InheritedStylesData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_INHERITEDSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_computedStyle = ::UnityEngine::UIElements::ComputedStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_computedStyle { static constexpr ::std::uintptr_t rva = 0x2166FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_computedStyle"; using Fn = Fn_get_computedStyle; };
    ::UnityEngine::UIElements::ComputedStyle get_computedStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_COMPUTEDSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::ComputedStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_COMPUTEDSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendEvent = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_SendEvent { static constexpr ::std::uintptr_t rva = 0x2165B380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SendEvent"; using Fn = Fn_SendEvent; };
    ::System::Void SendEvent(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_SENDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_SENDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SendEvent(::UnityEngine::UIElements::EventBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IncrementVersion = ::System::Void (*)(void*, ::UnityEngine::UIElements::VersionChangeType, const ::MethodInfo*);
    struct Hook_IncrementVersion { static constexpr ::std::uintptr_t rva = 0x21650F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncrementVersion"; using Fn = Fn_IncrementVersion; };
    ::System::Void IncrementVersion(::UnityEngine::UIElements::VersionChangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_INCREMENTVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::VersionChangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_INCREMENTVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabledInHierarchy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabledInHierarchy { static constexpr ::std::uintptr_t rva = 0x21663090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabledInHierarchy"; using Fn = Fn_get_enabledInHierarchy; };
    ::System::Boolean get_enabledInHierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ENABLEDINHIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ENABLEDINHIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_visible { static constexpr ::std::uintptr_t rva = 0x21662FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visible"; using Fn = Fn_get_visible; };
    ::System::Boolean get_visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsPoint = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ContainsPoint { static constexpr ::std::uintptr_t rva = 0x2166FE90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ContainsPoint"; using Fn = Fn_ContainsPoint; };
    ::System::Boolean ContainsPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_CONTAINSPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_CONTAINSPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ContainsPoint(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_hierarchy = ::UnityEngine::UIElements::VisualElement__Hierarchy (*)(void*, const ::MethodInfo*);
    struct Hook_get_hierarchy { static constexpr ::std::uintptr_t rva = 0x2166FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hierarchy"; using Fn = Fn_get_hierarchy; };
    ::UnityEngine::UIElements::VisualElement__Hierarchy get_hierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_HIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::VisualElement__Hierarchy (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_HIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldClip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldClip { static constexpr ::std::uintptr_t rva = 0x21662F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldClip"; using Fn = Fn_ShouldClip; };
    ::System::Boolean ShouldClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_SHOULDCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_SHOULDCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_elementPanel = ::UnityEngine::UIElements::BaseVisualElementPanel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_elementPanel { static constexpr ::std::uintptr_t rva = 0x21670000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_elementPanel"; using Fn = Fn_get_elementPanel; };
    ::UnityEngine::UIElements::BaseVisualElementPanel* get_elementPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ELEMENTPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::BaseVisualElementPanel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_ELEMENTPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_panel = ::UnityEngine::UIElements::IPanel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_panel { static constexpr ::std::uintptr_t rva = 0x2165E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_panel"; using Fn = Fn_get_panel; };
    ::UnityEngine::UIElements::IPanel* get_panel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_PANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IPanel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_PANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RetargetElement = ::UnityEngine::UIElements::VisualElement* (*)(void*, ::UnityEngine::UIElements::VisualElement*, const ::MethodInfo*);
    struct Hook_RetargetElement { static constexpr ::std::uintptr_t rva = 0x2165BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetargetElement"; using Fn = Fn_RetargetElement; };
    ::UnityEngine::UIElements::VisualElement* RetargetElement(::UnityEngine::UIElements::VisualElement* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_RETARGETELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::VisualElement* (*)(void*, ::UnityEngine::UIElements::VisualElement*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_RETARGETELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_resolvedStyle = ::UnityEngine::UIElements::IResolvedStyle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_resolvedStyle { static constexpr ::std::uintptr_t rva = 0x21662EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_resolvedStyle"; using Fn = Fn_get_resolvedStyle; };
    ::UnityEngine::UIElements::IResolvedStyle* get_resolvedStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_RESOLVEDSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IResolvedStyle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_GET_RESOLVEDSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_UIElements_IResolvedStyle_get_visibility = ::UnityEngine::UIElements::Visibility (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UIElements_IResolvedStyle_get_visibility { static constexpr ::std::uintptr_t rva = 0x2166FE00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "UnityEngine.UIElements.IResolvedStyle.get_visibility"; using Fn = Fn_UnityEngine_UIElements_IResolvedStyle_get_visibility; };
    ::UnityEngine::UIElements::Visibility UnityEngine_UIElements_IResolvedStyle_get_visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_UNITYENGINE_UIELEMENTS_IRESOLVEDSTYLE_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::Visibility (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UNITYENGINE_UIELEMENTS_IRESOLVEDSTYLE_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::Visibility CallVirtual_UnityEngine_UIElements_IResolvedStyle_get_visibility() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::Visibility>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_UnityEngine_UIElements_IResolvedStyle_get_display = ::UnityEngine::UIElements::DisplayStyle (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UIElements_IResolvedStyle_get_display { static constexpr ::std::uintptr_t rva = 0x21662ED0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "UnityEngine.UIElements.IResolvedStyle.get_display"; using Fn = Fn_UnityEngine_UIElements_IResolvedStyle_get_display; };
    ::UnityEngine::UIElements::DisplayStyle UnityEngine_UIElements_IResolvedStyle_get_display(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENT_UNITYENGINE_UIELEMENTS_IRESOLVEDSTYLE_GET_DISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::DisplayStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UNITYENGINE_UIELEMENTS_IRESOLVEDSTYLE_GET_DISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::DisplayStyle CallVirtual_UnityEngine_UIElements_IResolvedStyle_get_display() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::DisplayStyle>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisualElement) == 0x160, "VisualElement size mismatch");
static_assert(offsetof(VisualElement, _isCompositeRoot_k_u_BackingField) == 0x20, "VisualElement._isCompositeRoot_k_u_BackingField offset mismatch");
static_assert(offsetof(VisualElement, m_Position) == 0x24, "VisualElement.m_Position offset mismatch");
static_assert(offsetof(VisualElement, m_Rotation) == 0x30, "VisualElement.m_Rotation offset mismatch");
static_assert(offsetof(VisualElement, m_Scale) == 0x40, "VisualElement.m_Scale offset mismatch");
static_assert(offsetof(VisualElement, _isLayoutManual_k_u_BackingField) == 0x4C, "VisualElement._isLayoutManual_k_u_BackingField offset mismatch");
static_assert(offsetof(VisualElement, m_Layout) == 0x50, "VisualElement.m_Layout offset mismatch");
static_assert(offsetof(VisualElement, isBoundingBoxDirty) == 0x60, "VisualElement.isBoundingBoxDirty offset mismatch");
static_assert(offsetof(VisualElement, m_BoundingBox) == 0x64, "VisualElement.m_BoundingBox offset mismatch");
static_assert(offsetof(VisualElement, isWorldBoundingBoxDirty) == 0x74, "VisualElement.isWorldBoundingBoxDirty offset mismatch");
static_assert(offsetof(VisualElement, m_WorldBoundingBox) == 0x78, "VisualElement.m_WorldBoundingBox offset mismatch");
static_assert(offsetof(VisualElement, _isWorldTransformDirty_k_u_BackingField) == 0x88, "VisualElement._isWorldTransformDirty_k_u_BackingField offset mismatch");
static_assert(offsetof(VisualElement, _isWorldTransformInverseDirty_k_u_BackingField) == 0x89, "VisualElement._isWorldTransformInverseDirty_k_u_BackingField offset mismatch");
static_assert(offsetof(VisualElement, m_WorldTransformCache) == 0x8C, "VisualElement.m_WorldTransformCache offset mismatch");
static_assert(offsetof(VisualElement, m_WorldTransformInverseCache) == 0xCC, "VisualElement.m_WorldTransformInverseCache offset mismatch");
static_assert(offsetof(VisualElement, m_PseudoStates) == 0x10C, "VisualElement.m_PseudoStates offset mismatch");
static_assert(offsetof(VisualElement, _pickingMode_k_u_BackingField) == 0x110, "VisualElement._pickingMode_k_u_BackingField offset mismatch");
static_assert(offsetof(VisualElement, _yogaNode_k_u_BackingField) == 0x118, "VisualElement._yogaNode_k_u_BackingField offset mismatch");
static_assert(offsetof(VisualElement, m_Style) == 0x120, "VisualElement.m_Style offset mismatch");
static_assert(offsetof(VisualElement, m_InheritedStylesData) == 0x128, "VisualElement.m_InheritedStylesData offset mismatch");
static_assert(offsetof(VisualElement, _computedStyle_k_u_BackingField) == 0x130, "VisualElement._computedStyle_k_u_BackingField offset mismatch");
static_assert(offsetof(VisualElement, imguiContainerDescendantCount) == 0x138, "VisualElement.imguiContainerDescendantCount offset mismatch");
static_assert(offsetof(VisualElement, _hierarchy_k_u_BackingField) == 0x140, "VisualElement._hierarchy_k_u_BackingField offset mismatch");
static_assert(offsetof(VisualElement, m_PhysicalParent) == 0x148, "VisualElement.m_PhysicalParent offset mismatch");
static_assert(offsetof(VisualElement, m_Children) == 0x150, "VisualElement.m_Children offset mismatch");
static_assert(offsetof(VisualElement, _elementPanel_k_u_BackingField) == 0x158, "VisualElement._elementPanel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements

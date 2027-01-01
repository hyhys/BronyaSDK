#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_LAYOUTELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x216C80F0)
#define UNITYENGINE_UI_LAYOUTELEMENT_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x216C7800)
#define UNITYENGINE_UI_LAYOUTELEMENT_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x216C78E0)
#define UNITYENGINE_UI_LAYOUTELEMENT_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C7940)
#define UNITYENGINE_UI_LAYOUTELEMENT_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x216C7A90)
#define UNITYENGINE_UI_LAYOUTELEMENT_GET_IGNORELAYOUT_OFFSET UNITYSDK_OFFSET(0x216C7BE0)
#define UNITYENGINE_UI_LAYOUTELEMENT_SET_IGNORELAYOUT_OFFSET UNITYSDK_OFFSET(0x216C7BF0)
#define UNITYENGINE_UI_LAYOUTELEMENT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216C7CE0)
#define UNITYENGINE_UI_LAYOUTELEMENT_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x216C7CF0)
#define UNITYENGINE_UI_LAYOUTELEMENT_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x216C7D00)
#define UNITYENGINE_UI_LAYOUTELEMENT_SET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x216C7D10)
#define UNITYENGINE_UI_LAYOUTELEMENT_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C7D90)
#define UNITYENGINE_UI_LAYOUTELEMENT_SET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C7DA0)
#define UNITYENGINE_UI_LAYOUTELEMENT_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x216C7E20)
#define UNITYENGINE_UI_LAYOUTELEMENT_SET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x216C7E30)
#define UNITYENGINE_UI_LAYOUTELEMENT_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C7EB0)
#define UNITYENGINE_UI_LAYOUTELEMENT_SET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C7EC0)
#define UNITYENGINE_UI_LAYOUTELEMENT_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x216C7F40)
#define UNITYENGINE_UI_LAYOUTELEMENT_SET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x216C7F50)
#define UNITYENGINE_UI_LAYOUTELEMENT_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C7FD0)
#define UNITYENGINE_UI_LAYOUTELEMENT_SET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C7FE0)
#define UNITYENGINE_UI_LAYOUTELEMENT_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x216C8060)
#define UNITYENGINE_UI_LAYOUTELEMENT_SET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x216C8070)
#define UNITYENGINE_UI_LAYOUTELEMENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216C8110)
#define UNITYENGINE_UI_LAYOUTELEMENT_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x216C8180)
#define UNITYENGINE_UI_LAYOUTELEMENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216C81F0)
#define UNITYENGINE_UI_LAYOUTELEMENT_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0x216C8260)
#define UNITYENGINE_UI_LAYOUTELEMENT_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x216C82D0)
#define UNITYENGINE_UI_LAYOUTELEMENT_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x216C8340)
#define UNITYENGINE_UI_LAYOUTELEMENT_ONBEFORETRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x216C83B0)
#define UNITYENGINE_UI_LAYOUTELEMENT_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x216C7C70)

namespace UnityEngine::UI {
namespace offsets {
struct LayoutElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6805u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IgnoreLayout = 0x18u;
    static constexpr ::std::size_t kField_m_MinWidth = 0x1Cu;
    static constexpr ::std::size_t kField_m_MinHeight = 0x20u;
    static constexpr ::std::size_t kField_m_PreferredWidth = 0x24u;
    static constexpr ::std::size_t kField_m_PreferredHeight = 0x28u;
    static constexpr ::std::size_t kField_m_FlexibleWidth = 0x2Cu;
    static constexpr ::std::size_t kField_m_FlexibleHeight = 0x30u;
    static constexpr ::std::size_t kField_m_LayoutPriority = 0x34u;
    static constexpr ::std::size_t kField_mMaxNodesWidth = 0x38u;
    static constexpr ::std::size_t kField_mMaxNodeRootWidth = 0x40u;
    static constexpr ::std::size_t kField_mMaxNodesHeight = 0x48u;
    static constexpr ::std::size_t kField_mMaxNodeRootHeight = 0x50u;
    static constexpr ::std::size_t kField_Parent = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216C80F0u;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0x216C7800u;
    static constexpr int kSlot_OnBeforeSerialize = 30;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0x216C78E0u;
    static constexpr int kSlot_OnAfterDeserialize = 31;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x216C7940u;
    static constexpr int kSlot_get_maxHeight = 32;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x216C7A90u;
    static constexpr int kSlot_get_maxWidth = 33;
    static constexpr ::std::uintptr_t kRva_get_ignoreLayout = 0x216C7BE0u;
    static constexpr int kSlot_get_ignoreLayout = 34;
    static constexpr ::std::uintptr_t kRva_set_ignoreLayout = 0x216C7BF0u;
    static constexpr int kSlot_set_ignoreLayout = 35;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x216C7CE0u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 36;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x216C7CF0u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 37;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x216C7D00u;
    static constexpr int kSlot_get_minWidth = 38;
    static constexpr ::std::uintptr_t kRva_set_minWidth = 0x216C7D10u;
    static constexpr int kSlot_set_minWidth = 39;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x216C7D90u;
    static constexpr int kSlot_get_minHeight = 40;
    static constexpr ::std::uintptr_t kRva_set_minHeight = 0x216C7DA0u;
    static constexpr int kSlot_set_minHeight = 41;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0x216C7E20u;
    static constexpr int kSlot_get_preferredWidth = 42;
    static constexpr ::std::uintptr_t kRva_set_preferredWidth = 0x216C7E30u;
    static constexpr int kSlot_set_preferredWidth = 43;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0x216C7EB0u;
    static constexpr int kSlot_get_preferredHeight = 44;
    static constexpr ::std::uintptr_t kRva_set_preferredHeight = 0x216C7EC0u;
    static constexpr int kSlot_set_preferredHeight = 45;
    static constexpr ::std::uintptr_t kRva_get_flexibleWidth = 0x216C7F40u;
    static constexpr int kSlot_get_flexibleWidth = 46;
    static constexpr ::std::uintptr_t kRva_set_flexibleWidth = 0x216C7F50u;
    static constexpr int kSlot_set_flexibleWidth = 47;
    static constexpr ::std::uintptr_t kRva_get_flexibleHeight = 0x216C7FD0u;
    static constexpr int kSlot_get_flexibleHeight = 48;
    static constexpr ::std::uintptr_t kRva_set_flexibleHeight = 0x216C7FE0u;
    static constexpr int kSlot_set_flexibleHeight = 49;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0x216C8060u;
    static constexpr int kSlot_get_layoutPriority = 50;
    static constexpr ::std::uintptr_t kRva_set_layoutPriority = 0x216C8070u;
    static constexpr int kSlot_set_layoutPriority = 51;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216C8110u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x216C8180u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216C81F0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0x216C8260u;
    static constexpr int kSlot_OnLightweightActivate = 8;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0x216C82D0u;
    static constexpr int kSlot_OnLightweightDeactivate = 9;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x216C8340u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_OnBeforeTransformParentChanged = 0x216C83B0u;
    static constexpr int kSlot_OnBeforeTransformParentChanged = 13;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x216C7C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutElement_TypeDefinitionIndex = 6805u;
#pragma pack(push, 1)
class LayoutElement : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::System::Boolean m_IgnoreLayout; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single m_MinWidth; // 0x1C
    ::System::Single m_MinHeight; // 0x20
    ::System::Single m_PreferredWidth; // 0x24
    ::System::Single m_PreferredHeight; // 0x28
    ::System::Single m_FlexibleWidth; // 0x2C
    ::System::Single m_FlexibleHeight; // 0x30
    ::System::Int32 m_LayoutPriority; // 0x34
    ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>* mMaxNodesWidth; // 0x38
    ::UnityEngine::UI::CaculateNodeData* mMaxNodeRootWidth; // 0x40
    ::Il2CppList<::UnityEngine::UI::CaculateNodeData*>* mMaxNodesHeight; // 0x48
    ::UnityEngine::UI::CaculateNodeData* mMaxNodeRootHeight; // 0x50
    ::UnityEngine::RectTransform* Parent; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216C80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x216C7800u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x216C78E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x216C7940u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x216C7A90u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_ignoreLayout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreLayout { static constexpr ::std::uintptr_t rva = 0x216C7BE0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_ignoreLayout"; using Fn = Fn_get_ignoreLayout; };
    ::System::Boolean get_ignoreLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_GET_IGNORELAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_GET_IGNORELAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ignoreLayout() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_set_ignoreLayout = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ignoreLayout { static constexpr ::std::uintptr_t rva = 0x216C7BF0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "set_ignoreLayout"; using Fn = Fn_set_ignoreLayout; };
    ::System::Void set_ignoreLayout(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_SET_IGNORELAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_SET_IGNORELAYOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ignoreLayout(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x216C7CE0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x216C7CF0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x216C7D00u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_set_minWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_minWidth { static constexpr ::std::uintptr_t rva = 0x216C7D10u; static constexpr int slot = 39; static constexpr ::std::string_view name = "set_minWidth"; using Fn = Fn_set_minWidth; };
    ::System::Void set_minWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_SET_MINWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_SET_MINWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_minWidth(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x216C7D90u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_set_minHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_minHeight { static constexpr ::std::uintptr_t rva = 0x216C7DA0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "set_minHeight"; using Fn = Fn_set_minHeight; };
    ::System::Void set_minHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_SET_MINHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_SET_MINHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_minHeight(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0x216C7E20u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_set_preferredWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_preferredWidth { static constexpr ::std::uintptr_t rva = 0x216C7E30u; static constexpr int slot = 43; static constexpr ::std::string_view name = "set_preferredWidth"; using Fn = Fn_set_preferredWidth; };
    ::System::Void set_preferredWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_SET_PREFERREDWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_SET_PREFERREDWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_preferredWidth(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0x216C7EB0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_set_preferredHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_preferredHeight { static constexpr ::std::uintptr_t rva = 0x216C7EC0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "set_preferredHeight"; using Fn = Fn_set_preferredHeight; };
    ::System::Void set_preferredHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_SET_PREFERREDHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_SET_PREFERREDHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_preferredHeight(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_get_flexibleWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleWidth { static constexpr ::std::uintptr_t rva = 0x216C7F40u; static constexpr int slot = 46; static constexpr ::std::string_view name = "get_flexibleWidth"; using Fn = Fn_get_flexibleWidth; };
    ::System::Single get_flexibleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_GET_FLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_GET_FLEXIBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_set_flexibleWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_flexibleWidth { static constexpr ::std::uintptr_t rva = 0x216C7F50u; static constexpr int slot = 47; static constexpr ::std::string_view name = "set_flexibleWidth"; using Fn = Fn_set_flexibleWidth; };
    ::System::Void set_flexibleWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_SET_FLEXIBLEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_SET_FLEXIBLEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_flexibleWidth(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_get_flexibleHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleHeight { static constexpr ::std::uintptr_t rva = 0x216C7FD0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_flexibleHeight"; using Fn = Fn_get_flexibleHeight; };
    ::System::Single get_flexibleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_GET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_GET_FLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_set_flexibleHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_flexibleHeight { static constexpr ::std::uintptr_t rva = 0x216C7FE0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "set_flexibleHeight"; using Fn = Fn_set_flexibleHeight; };
    ::System::Void set_flexibleHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_SET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_SET_FLEXIBLEHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_flexibleHeight(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0x216C8060u; static constexpr int slot = 50; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_set_layoutPriority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_layoutPriority { static constexpr ::std::uintptr_t rva = 0x216C8070u; static constexpr int slot = 51; static constexpr ::std::string_view name = "set_layoutPriority"; using Fn = Fn_set_layoutPriority; };
    ::System::Void set_layoutPriority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_SET_LAYOUTPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_SET_LAYOUTPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_layoutPriority(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216C8110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x216C8180u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216C81F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0x216C8260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLightweightActivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0x216C82D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLightweightDeactivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x216C8340u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnBeforeTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x216C83B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnBeforeTransformParentChanged"; using Fn = Fn_OnBeforeTransformParentChanged; };
    ::System::Void OnBeforeTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_ONBEFORETRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_ONBEFORETRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x216C7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTELEMENT_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTELEMENT_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayoutElement) == 0x60, "LayoutElement size mismatch");
static_assert(offsetof(LayoutElement, m_IgnoreLayout) == 0x18, "LayoutElement.m_IgnoreLayout offset mismatch");
static_assert(offsetof(LayoutElement, m_MinWidth) == 0x1C, "LayoutElement.m_MinWidth offset mismatch");
static_assert(offsetof(LayoutElement, m_MinHeight) == 0x20, "LayoutElement.m_MinHeight offset mismatch");
static_assert(offsetof(LayoutElement, m_PreferredWidth) == 0x24, "LayoutElement.m_PreferredWidth offset mismatch");
static_assert(offsetof(LayoutElement, m_PreferredHeight) == 0x28, "LayoutElement.m_PreferredHeight offset mismatch");
static_assert(offsetof(LayoutElement, m_FlexibleWidth) == 0x2C, "LayoutElement.m_FlexibleWidth offset mismatch");
static_assert(offsetof(LayoutElement, m_FlexibleHeight) == 0x30, "LayoutElement.m_FlexibleHeight offset mismatch");
static_assert(offsetof(LayoutElement, m_LayoutPriority) == 0x34, "LayoutElement.m_LayoutPriority offset mismatch");
static_assert(offsetof(LayoutElement, mMaxNodesWidth) == 0x38, "LayoutElement.mMaxNodesWidth offset mismatch");
static_assert(offsetof(LayoutElement, mMaxNodeRootWidth) == 0x40, "LayoutElement.mMaxNodeRootWidth offset mismatch");
static_assert(offsetof(LayoutElement, mMaxNodesHeight) == 0x48, "LayoutElement.mMaxNodesHeight offset mismatch");
static_assert(offsetof(LayoutElement, mMaxNodeRootHeight) == 0x50, "LayoutElement.mMaxNodeRootHeight offset mismatch");
static_assert(offsetof(LayoutElement, Parent) == 0x58, "LayoutElement.Parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

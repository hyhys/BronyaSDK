#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dr/DrivenRectTransformTracker.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextAnchor.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_LAYOUTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x216C8BF0)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_PADDING_OFFSET UNITYSDK_OFFSET(0x216C8420)
#define UNITYENGINE_UI_LAYOUTGROUP_SET_PADDING_OFFSET UNITYSDK_OFFSET(0x216C8430)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_CHILDALIGNMENT_OFFSET UNITYSDK_OFFSET(0x216C8520)
#define UNITYENGINE_UI_LAYOUTGROUP_SET_CHILDALIGNMENT_OFFSET UNITYSDK_OFFSET(0x216C8530)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x216C8580)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_RECTCHILDREN_OFFSET UNITYSDK_OFFSET(0x216C8600)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_CHILDRENCOUNT_OFFSET UNITYSDK_OFFSET(0x216C8610)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C8630)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x216C8640)
#define UNITYENGINE_UI_LAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x216C8650)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x216C8A90)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x216C8AF0)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x216C8B50)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C8BB0)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C8BC0)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x216C8BD0)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x216C8BE0)
#define UNITYENGINE_UI_LAYOUTGROUP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216C8C90)
#define UNITYENGINE_UI_LAYOUTGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216C8E50)
#define UNITYENGINE_UI_LAYOUTGROUP_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0x216C8EF0)
#define UNITYENGINE_UI_LAYOUTGROUP_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x216C8F70)
#define UNITYENGINE_UI_LAYOUTGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x216C9010)
#define UNITYENGINE_UI_LAYOUTGROUP_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x216C9220)
#define UNITYENGINE_UI_LAYOUTGROUP_GETTOTALMINSIZE_OFFSET UNITYSDK_OFFSET(0x216C8AA0)
#define UNITYENGINE_UI_LAYOUTGROUP_GETTOTALPREFERREDSIZE_OFFSET UNITYSDK_OFFSET(0x216C8B00)
#define UNITYENGINE_UI_LAYOUTGROUP_GETTOTALFLEXIBLESIZE_OFFSET UNITYSDK_OFFSET(0x216C8B60)
#define UNITYENGINE_UI_LAYOUTGROUP_GETSTARTOFFSET_OFFSET UNITYSDK_OFFSET(0x216C9230)
#define UNITYENGINE_UI_LAYOUTGROUP_GETALIGNMENTONAXIS_OFFSET UNITYSDK_OFFSET(0x216C9420)
#define UNITYENGINE_UI_LAYOUTGROUP_SETLAYOUTINPUTFORAXIS_OFFSET UNITYSDK_OFFSET(0x216C9480)
#define UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXIS_OFFSET UNITYSDK_OFFSET(0x216C94F0)
#define UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXISWITHSCALE_OFFSET UNITYSDK_OFFSET(0x216C9520)
#define UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXIS_OFFSET_2 UNITYSDK_OFFSET(0x216C96C0)
#define UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXISWITHSCALE_OFFSET_2 UNITYSDK_OFFSET(0x216C96F0)
#define UNITYENGINE_UI_LAYOUTGROUP_GET_ISROOTLAYOUTGROUP_OFFSET UNITYSDK_OFFSET(0x216C98D0)
#define UNITYENGINE_UI_LAYOUTGROUP_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x216C9AF0)
#define UNITYENGINE_UI_LAYOUTGROUP_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x216C9B20)
#define UNITYENGINE_UI_LAYOUTGROUP_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x216C8CA0)
#define UNITYENGINE_UI_LAYOUTGROUP_DELAYEDSETDIRTY_OFFSET UNITYSDK_OFFSET(0x216C9B30)

namespace UnityEngine::UI {
namespace offsets {
struct LayoutGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6806u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Padding = 0x18u;
    static constexpr ::std::size_t kField_m_ChildAlignment = 0x20u;
    static constexpr ::std::size_t kField_m_Rect = 0x28u;
    static constexpr ::std::size_t kField_m_Tracker = 0x30u;
    static constexpr ::std::size_t kField_m_TotalMinSize = 0x34u;
    static constexpr ::std::size_t kField_m_TotalPreferredSize = 0x3Cu;
    static constexpr ::std::size_t kField_m_TotalFlexibleSize = 0x44u;
    static constexpr ::std::size_t kField_m_RectChildren = 0x50u;
    static constexpr ::std::size_t kField_m_IgnoreZeroScaleItem = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216C8BF0u;
    static constexpr ::std::uintptr_t kRva_get_padding = 0x216C8420u;
    static constexpr ::std::uintptr_t kRva_set_padding = 0x216C8430u;
    static constexpr ::std::uintptr_t kRva_get_childAlignment = 0x216C8520u;
    static constexpr ::std::uintptr_t kRva_set_childAlignment = 0x216C8530u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0x216C8580u;
    static constexpr ::std::uintptr_t kRva_get_rectChildren = 0x216C8600u;
    static constexpr ::std::uintptr_t kRva_get_ChildrenCount = 0x216C8610u;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x216C8630u;
    static constexpr int kSlot_get_maxHeight = 31;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x216C8640u;
    static constexpr int kSlot_get_maxWidth = 32;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x216C8650u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 33;
    static constexpr int kSlot_CalculateLayoutInputVertical = 19;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x216C8A90u;
    static constexpr int kSlot_get_minWidth = 35;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0x216C8AF0u;
    static constexpr int kSlot_get_preferredWidth = 36;
    static constexpr ::std::uintptr_t kRva_get_flexibleWidth = 0x216C8B50u;
    static constexpr int kSlot_get_flexibleWidth = 37;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x216C8BB0u;
    static constexpr int kSlot_get_minHeight = 38;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0x216C8BC0u;
    static constexpr int kSlot_get_preferredHeight = 39;
    static constexpr ::std::uintptr_t kRva_get_flexibleHeight = 0x216C8BD0u;
    static constexpr int kSlot_get_flexibleHeight = 40;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0x216C8BE0u;
    static constexpr int kSlot_get_layoutPriority = 41;
    static constexpr int kSlot_SetLayoutHorizontal = 29;
    static constexpr int kSlot_SetLayoutVertical = 30;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216C8C90u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216C8E50u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0x216C8EF0u;
    static constexpr int kSlot_OnLightweightActivate = 8;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0x216C8F70u;
    static constexpr int kSlot_OnLightweightDeactivate = 9;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x216C9010u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x216C9220u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_GetTotalMinSize = 0x216C8AA0u;
    static constexpr ::std::uintptr_t kRva_GetTotalPreferredSize = 0x216C8B00u;
    static constexpr ::std::uintptr_t kRva_GetTotalFlexibleSize = 0x216C8B60u;
    static constexpr ::std::uintptr_t kRva_GetStartOffset = 0x216C9230u;
    static constexpr ::std::uintptr_t kRva_GetAlignmentOnAxis = 0x216C9420u;
    static constexpr ::std::uintptr_t kRva_SetLayoutInputForAxis = 0x216C9480u;
    static constexpr ::std::uintptr_t kRva_SetChildAlongAxis = 0x216C94F0u;
    static constexpr ::std::uintptr_t kRva_SetChildAlongAxisWithScale = 0x216C9520u;
    static constexpr ::std::uintptr_t kRva_SetChildAlongAxis_2 = 0x216C96C0u;
    static constexpr ::std::uintptr_t kRva_SetChildAlongAxisWithScale_2 = 0x216C96F0u;
    static constexpr ::std::uintptr_t kRva_get_isRootLayoutGroup = 0x216C98D0u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x216C9AF0u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_OnTransformChildrenChanged = 0x216C9B20u;
    static constexpr int kSlot_OnTransformChildrenChanged = 44;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x216C8CA0u;
    static constexpr ::std::uintptr_t kRva_DelayedSetDirty = 0x216C9B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutGroup_TypeDefinitionIndex = 6806u;
#pragma pack(push, 1)
class LayoutGroup : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using m_DelayedSetDirty_d_u_66 = ::UnityEngine::UI::LayoutGroup__m_DelayedSetDirty_d_u_66;
    ::UnityEngine::RectOffset* m_Padding; // 0x18
    ::UnityEngine::TextAnchor m_ChildAlignment; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::RectTransform* m_Rect; // 0x28
    ::UnityEngine::DrivenRectTransformTracker m_Tracker; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector2 m_TotalMinSize; // 0x34
    ::UnityEngine::Vector2 m_TotalPreferredSize; // 0x3C
    ::UnityEngine::Vector2 m_TotalFlexibleSize; // 0x44
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::UnityEngine::RectTransform*>* m_RectChildren; // 0x50
    ::System::Boolean m_IgnoreZeroScaleItem; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216C8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_padding = ::UnityEngine::RectOffset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_padding { static constexpr ::std::uintptr_t rva = 0x216C8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_padding"; using Fn = Fn_get_padding; };
    ::UnityEngine::RectOffset* get_padding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_PADDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectOffset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_PADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_padding = ::System::Void (*)(void*, ::UnityEngine::RectOffset*, const ::MethodInfo*);
    struct Hook_set_padding { static constexpr ::std::uintptr_t rva = 0x216C8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_padding"; using Fn = Fn_set_padding; };
    ::System::Void set_padding(::UnityEngine::RectOffset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_SET_PADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_SET_PADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_childAlignment = ::UnityEngine::TextAnchor (*)(void*, const ::MethodInfo*);
    struct Hook_get_childAlignment { static constexpr ::std::uintptr_t rva = 0x216C8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_childAlignment"; using Fn = Fn_get_childAlignment; };
    ::UnityEngine::TextAnchor get_childAlignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_CHILDALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextAnchor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_CHILDALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_childAlignment = ::System::Void (*)(void*, ::UnityEngine::TextAnchor, const ::MethodInfo*);
    struct Hook_set_childAlignment { static constexpr ::std::uintptr_t rva = 0x216C8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_childAlignment"; using Fn = Fn_set_childAlignment; };
    ::System::Void set_childAlignment(::UnityEngine::TextAnchor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_SET_CHILDALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextAnchor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_SET_CHILDALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0x216C8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rectChildren = ::Il2CppList<::UnityEngine::RectTransform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectChildren { static constexpr ::std::uintptr_t rva = 0x216C8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectChildren"; using Fn = Fn_get_rectChildren; };
    ::Il2CppList<::UnityEngine::RectTransform*>* get_rectChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_RECTCHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::RectTransform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_RECTCHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChildrenCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildrenCount { static constexpr ::std::uintptr_t rva = 0x216C8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildrenCount"; using Fn = Fn_get_ChildrenCount; };
    ::System::Int32 get_ChildrenCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_CHILDRENCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_CHILDRENCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x216C8630u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x216C8640u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x216C8650u; static constexpr int slot = 33; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x216C8A90u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0x216C8AF0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_flexibleWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleWidth { static constexpr ::std::uintptr_t rva = 0x216C8B50u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_flexibleWidth"; using Fn = Fn_get_flexibleWidth; };
    ::System::Single get_flexibleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_FLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_FLEXIBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x216C8BB0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0x216C8BC0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_flexibleHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleHeight { static constexpr ::std::uintptr_t rva = 0x216C8BD0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_flexibleHeight"; using Fn = Fn_get_flexibleHeight; };
    ::System::Single get_flexibleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_FLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0x216C8BE0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    ::System::Void CallVirtual_SetLayoutHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    ::System::Void CallVirtual_SetLayoutVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216C8C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216C8E50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0x216C8EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLightweightActivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0x216C8F70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLightweightDeactivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x216C9010u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x216C9220u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetTotalMinSize = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTotalMinSize { static constexpr ::std::uintptr_t rva = 0x216C8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalMinSize"; using Fn = Fn_GetTotalMinSize; };
    ::System::Single GetTotalMinSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GETTOTALMINSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GETTOTALMINSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalPreferredSize = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTotalPreferredSize { static constexpr ::std::uintptr_t rva = 0x216C8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalPreferredSize"; using Fn = Fn_GetTotalPreferredSize; };
    ::System::Single GetTotalPreferredSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GETTOTALPREFERREDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GETTOTALPREFERREDSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalFlexibleSize = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTotalFlexibleSize { static constexpr ::std::uintptr_t rva = 0x216C8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalFlexibleSize"; using Fn = Fn_GetTotalFlexibleSize; };
    ::System::Single GetTotalFlexibleSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GETTOTALFLEXIBLESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GETTOTALFLEXIBLESIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStartOffset = ::System::Single (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_GetStartOffset { static constexpr ::std::uintptr_t rva = 0x216C9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartOffset"; using Fn = Fn_GetStartOffset; };
    ::System::Single GetStartOffset(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GETSTARTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GETSTARTOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAlignmentOnAxis = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAlignmentOnAxis { static constexpr ::std::uintptr_t rva = 0x216C9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlignmentOnAxis"; using Fn = Fn_GetAlignmentOnAxis; };
    ::System::Single GetAlignmentOnAxis(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GETALIGNMENTONAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GETALIGNMENTONAXIS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLayoutInputForAxis = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLayoutInputForAxis { static constexpr ::std::uintptr_t rva = 0x216C9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayoutInputForAxis"; using Fn = Fn_SetLayoutInputForAxis; };
    ::System::Void SetLayoutInputForAxis(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_SETLAYOUTINPUTFORAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_SETLAYOUTINPUTFORAXIS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetChildAlongAxis = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetChildAlongAxis { static constexpr ::std::uintptr_t rva = 0x216C94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChildAlongAxis"; using Fn = Fn_SetChildAlongAxis; };
    ::System::Void SetChildAlongAxis(::UnityEngine::RectTransform* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXIS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetChildAlongAxisWithScale = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetChildAlongAxisWithScale { static constexpr ::std::uintptr_t rva = 0x216C9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChildAlongAxisWithScale"; using Fn = Fn_SetChildAlongAxisWithScale; };
    ::System::Void SetChildAlongAxisWithScale(::UnityEngine::RectTransform* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXISWITHSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXISWITHSCALE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetChildAlongAxis_2 = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetChildAlongAxis_2 { static constexpr ::std::uintptr_t rva = 0x216C96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChildAlongAxis"; using Fn = Fn_SetChildAlongAxis_2; };
    ::System::Void SetChildAlongAxis_2(::UnityEngine::RectTransform* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXIS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXIS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetChildAlongAxisWithScale_2 = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetChildAlongAxisWithScale_2 { static constexpr ::std::uintptr_t rva = 0x216C96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChildAlongAxisWithScale"; using Fn = Fn_SetChildAlongAxisWithScale_2; };
    ::System::Void SetChildAlongAxisWithScale_2(::UnityEngine::RectTransform* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXISWITHSCALE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_SETCHILDALONGAXISWITHSCALE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_isRootLayoutGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isRootLayoutGroup { static constexpr ::std::uintptr_t rva = 0x216C98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isRootLayoutGroup"; using Fn = Fn_get_isRootLayoutGroup; };
    ::System::Boolean get_isRootLayoutGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_GET_ISROOTLAYOUTGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_GET_ISROOTLAYOUTGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x216C9AF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnTransformChildrenChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChildrenChanged { static constexpr ::std::uintptr_t rva = 0x216C9B20u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnTransformChildrenChanged"; using Fn = Fn_OnTransformChildrenChanged; };
    ::System::Void OnTransformChildrenChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_ONTRANSFORMCHILDRENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_ONTRANSFORMCHILDRENCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformChildrenChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x216C8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DelayedSetDirty = ::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_DelayedSetDirty { static constexpr ::std::uintptr_t rva = 0x216C9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayedSetDirty"; using Fn = Fn_DelayedSetDirty; };
    ::System::Collections::IEnumerator* DelayedSetDirty(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_LAYOUTGROUP_DELAYEDSETDIRTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_LAYOUTGROUP_DELAYEDSETDIRTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayoutGroup) == 0x60, "LayoutGroup size mismatch");
static_assert(offsetof(LayoutGroup, m_Padding) == 0x18, "LayoutGroup.m_Padding offset mismatch");
static_assert(offsetof(LayoutGroup, m_ChildAlignment) == 0x20, "LayoutGroup.m_ChildAlignment offset mismatch");
static_assert(offsetof(LayoutGroup, m_Rect) == 0x28, "LayoutGroup.m_Rect offset mismatch");
static_assert(offsetof(LayoutGroup, m_Tracker) == 0x30, "LayoutGroup.m_Tracker offset mismatch");
static_assert(offsetof(LayoutGroup, m_TotalMinSize) == 0x34, "LayoutGroup.m_TotalMinSize offset mismatch");
static_assert(offsetof(LayoutGroup, m_TotalPreferredSize) == 0x3C, "LayoutGroup.m_TotalPreferredSize offset mismatch");
static_assert(offsetof(LayoutGroup, m_TotalFlexibleSize) == 0x44, "LayoutGroup.m_TotalFlexibleSize offset mismatch");
static_assert(offsetof(LayoutGroup, m_RectChildren) == 0x50, "LayoutGroup.m_RectChildren offset mismatch");
static_assert(offsetof(LayoutGroup, m_IgnoreZeroScaleItem) == 0x58, "LayoutGroup.m_IgnoreZeroScaleItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

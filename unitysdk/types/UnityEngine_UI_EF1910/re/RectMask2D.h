#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/re/RectMask2D__SoftType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_RECTMASK2D_CTOR_OFFSET UNITYSDK_OFFSET(0x216DB2F0)
#define UNITYENGINE_UI_RECTMASK2D_GET_PADDING_OFFSET UNITYSDK_OFFSET(0x216DA840)
#define UNITYENGINE_UI_RECTMASK2D_SET_PADDING_OFFSET UNITYSDK_OFFSET(0x216DA850)
#define UNITYENGINE_UI_RECTMASK2D_GET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0x216DA860)
#define UNITYENGINE_UI_RECTMASK2D_SET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0x216DA8B0)
#define UNITYENGINE_UI_RECTMASK2D_GET_SOFTTYPE_OFFSET UNITYSDK_OFFSET(0x216DAA20)
#define UNITYENGINE_UI_RECTMASK2D_SET_SOFTTYPE_OFFSET UNITYSDK_OFFSET(0x216DAA30)
#define UNITYENGINE_UI_RECTMASK2D_GET_CANVAS_OFFSET UNITYSDK_OFFSET(0x216DAA40)
#define UNITYENGINE_UI_RECTMASK2D_GET_CANVASRECT_OFFSET UNITYSDK_OFFSET(0x216DAB30)
#define UNITYENGINE_UI_RECTMASK2D_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x216DABF0)
#define UNITYENGINE_UI_RECTMASK2D_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216DB500)
#define UNITYENGINE_UI_RECTMASK2D_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216DB590)
#define UNITYENGINE_UI_RECTMASK2D_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0x216DB850)
#define UNITYENGINE_UI_RECTMASK2D_GET_ROOTCANVASRECT_OFFSET UNITYSDK_OFFSET(0x216DB990)
#define UNITYENGINE_UI_RECTMASK2D_PERFORMCLIPPING_OFFSET UNITYSDK_OFFSET(0x216DBD50)
#define UNITYENGINE_UI_RECTMASK2D_UPDATECLIPSOFTNESS_OFFSET UNITYSDK_OFFSET(0x216DD740)
#define UNITYENGINE_UI_RECTMASK2D_ADDCLIPPABLE_OFFSET UNITYSDK_OFFSET(0x216D2DC0)
#define UNITYENGINE_UI_RECTMASK2D_REMOVECLIPPABLE_OFFSET UNITYSDK_OFFSET(0x216D2C40)
#define UNITYENGINE_UI_RECTMASK2D_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x216DDB50)
#define UNITYENGINE_UI_RECTMASK2D_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x216DDB60)

namespace UnityEngine::UI {
namespace offsets {
struct RectMask2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6831u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VertexClipper = 0x18u;
    static constexpr ::std::size_t kField_m_RectTransform = 0x20u;
    static constexpr ::std::size_t kField_m_MaskableTargets = 0x28u;
    static constexpr ::std::size_t kField_m_ClipTargets = 0x30u;
    static constexpr ::std::size_t kField_m_ShouldRecalculateClipRects = 0x38u;
    static constexpr ::std::size_t kField_m_Clippers = 0x40u;
    static constexpr ::std::size_t kField_m_LastClipRectCanvasSpace = 0x48u;
    static constexpr ::std::size_t kField_m_ForceClip = 0x58u;
    static constexpr ::std::size_t kField_m_Padding = 0x5Cu;
    static constexpr ::std::size_t kField_m_Softness = 0x6Cu;
    static constexpr ::std::size_t kField_m_SoftType = 0x74u;
    static constexpr ::std::size_t kField_m_Canvas = 0x78u;
    static constexpr ::std::size_t kField_m_Corners = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216DB2F0u;
    static constexpr ::std::uintptr_t kRva_get_padding = 0x216DA840u;
    static constexpr ::std::uintptr_t kRva_set_padding = 0x216DA850u;
    static constexpr ::std::uintptr_t kRva_get_softness = 0x216DA860u;
    static constexpr ::std::uintptr_t kRva_set_softness = 0x216DA8B0u;
    static constexpr ::std::uintptr_t kRva_get_softType = 0x216DAA20u;
    static constexpr ::std::uintptr_t kRva_set_softType = 0x216DAA30u;
    static constexpr ::std::uintptr_t kRva_get_Canvas = 0x216DAA40u;
    static constexpr ::std::uintptr_t kRva_get_canvasRect = 0x216DAB30u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0x216DABF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216DB500u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216DB590u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_IsRaycastLocationValid = 0x216DB850u;
    static constexpr int kSlot_IsRaycastLocationValid = 20;
    static constexpr ::std::uintptr_t kRva_get_rootCanvasRect = 0x216DB990u;
    static constexpr ::std::uintptr_t kRva_PerformClipping = 0x216DBD50u;
    static constexpr int kSlot_PerformClipping = 21;
    static constexpr ::std::uintptr_t kRva_UpdateClipSoftness = 0x216DD740u;
    static constexpr int kSlot_UpdateClipSoftness = 22;
    static constexpr ::std::uintptr_t kRva_AddClippable = 0x216D2DC0u;
    static constexpr ::std::uintptr_t kRva_RemoveClippable = 0x216D2C40u;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x216DDB50u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_OnCanvasHierarchyChanged = 0x216DDB60u;
    static constexpr int kSlot_OnCanvasHierarchyChanged = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RectMask2D_TypeDefinitionIndex = 6831u;
#pragma pack(push, 1)
class RectMask2D : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using SoftType = ::UnityEngine::UI::RectMask2D__SoftType;
    using RotationHelper = ::UnityEngine::UI::RectMask2D__RotationHelper;
    ::UnityEngine::UI::RectangularVertexClipper* m_VertexClipper; // 0x18
    ::UnityEngine::RectTransform* m_RectTransform; // 0x20
    ::Il2CppObject* m_MaskableTargets; // 0x28
    ::Il2CppObject* m_ClipTargets; // 0x30
    ::System::Boolean m_ShouldRecalculateClipRects; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppList<::UnityEngine::UI::RectMask2D*>* m_Clippers; // 0x40
    ::UnityEngine::Rect m_LastClipRectCanvasSpace; // 0x48
    ::System::Boolean m_ForceClip; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::UnityEngine::Vector4 m_Padding; // 0x5C
    ::UnityEngine::Vector2Int m_Softness; // 0x6C
    ::UnityEngine::UI::RectMask2D__SoftType m_SoftType; // 0x74
    ::UnityEngine::Canvas* m_Canvas; // 0x78
    ::Il2CppArray<::UnityEngine::Vector3>* m_Corners; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216DB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_padding = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_padding { static constexpr ::std::uintptr_t rva = 0x216DA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_padding"; using Fn = Fn_get_padding; };
    ::UnityEngine::Vector4 get_padding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_GET_PADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_GET_PADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_padding = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_padding { static constexpr ::std::uintptr_t rva = 0x216DA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_padding"; using Fn = Fn_set_padding; };
    ::System::Void set_padding(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_SET_PADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_SET_PADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_softness = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_softness { static constexpr ::std::uintptr_t rva = 0x216DA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_softness"; using Fn = Fn_get_softness; };
    ::UnityEngine::Vector4 get_softness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_GET_SOFTNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_GET_SOFTNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_softness = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_softness { static constexpr ::std::uintptr_t rva = 0x216DA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_softness"; using Fn = Fn_set_softness; };
    ::System::Void set_softness(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_SET_SOFTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_SET_SOFTNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_softType = ::UnityEngine::UI::RectMask2D__SoftType (*)(void*, const ::MethodInfo*);
    struct Hook_get_softType { static constexpr ::std::uintptr_t rva = 0x216DAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_softType"; using Fn = Fn_get_softType; };
    ::UnityEngine::UI::RectMask2D__SoftType get_softType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_GET_SOFTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::RectMask2D__SoftType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_GET_SOFTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_softType = ::System::Void (*)(void*, ::UnityEngine::UI::RectMask2D__SoftType, const ::MethodInfo*);
    struct Hook_set_softType { static constexpr ::std::uintptr_t rva = 0x216DAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_softType"; using Fn = Fn_set_softType; };
    ::System::Void set_softType(::UnityEngine::UI::RectMask2D__SoftType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_SET_SOFTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::RectMask2D__SoftType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_SET_SOFTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Canvas = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Canvas { static constexpr ::std::uintptr_t rva = 0x216DAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Canvas"; using Fn = Fn_get_Canvas; };
    ::UnityEngine::Canvas* get_Canvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_GET_CANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_GET_CANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_canvasRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_canvasRect { static constexpr ::std::uintptr_t rva = 0x216DAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canvasRect"; using Fn = Fn_get_canvasRect; };
    ::UnityEngine::Rect get_canvasRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_GET_CANVASRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_GET_CANVASRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0x216DABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216DB500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216DB590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0x216DB850u; static constexpr int slot = 20; static constexpr ::std::string_view name = "IsRaycastLocationValid"; using Fn = Fn_IsRaycastLocationValid; };
    ::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_get_rootCanvasRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootCanvasRect { static constexpr ::std::uintptr_t rva = 0x216DB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootCanvasRect"; using Fn = Fn_get_rootCanvasRect; };
    ::UnityEngine::Rect get_rootCanvasRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_GET_ROOTCANVASRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_GET_ROOTCANVASRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PerformClipping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PerformClipping { static constexpr ::std::uintptr_t rva = 0x216DBD50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PerformClipping"; using Fn = Fn_PerformClipping; };
    ::System::Void PerformClipping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_PERFORMCLIPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_PERFORMCLIPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PerformClipping() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_UpdateClipSoftness = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateClipSoftness { static constexpr ::std::uintptr_t rva = 0x216DD740u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateClipSoftness"; using Fn = Fn_UpdateClipSoftness; };
    ::System::Void UpdateClipSoftness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_UPDATECLIPSOFTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_UPDATECLIPSOFTNESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateClipSoftness() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_AddClippable = ::System::Void (*)(void*, ::UnityEngine::UI::IClippable*, const ::MethodInfo*);
    struct Hook_AddClippable { static constexpr ::std::uintptr_t rva = 0x216D2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddClippable"; using Fn = Fn_AddClippable; };
    ::System::Void AddClippable(::UnityEngine::UI::IClippable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_ADDCLIPPABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::IClippable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_ADDCLIPPABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveClippable = ::System::Void (*)(void*, ::UnityEngine::UI::IClippable*, const ::MethodInfo*);
    struct Hook_RemoveClippable { static constexpr ::std::uintptr_t rva = 0x216D2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveClippable"; using Fn = Fn_RemoveClippable; };
    ::System::Void RemoveClippable(::UnityEngine::UI::IClippable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_REMOVECLIPPABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::IClippable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_REMOVECLIPPABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x216DDB50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnCanvasHierarchyChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCanvasHierarchyChanged { static constexpr ::std::uintptr_t rva = 0x216DDB60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnCanvasHierarchyChanged"; using Fn = Fn_OnCanvasHierarchyChanged; };
    ::System::Void OnCanvasHierarchyChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RECTMASK2D_ONCANVASHIERARCHYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RECTMASK2D_ONCANVASHIERARCHYCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCanvasHierarchyChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RectMask2D) == 0x88, "RectMask2D size mismatch");
static_assert(offsetof(RectMask2D, m_VertexClipper) == 0x18, "RectMask2D.m_VertexClipper offset mismatch");
static_assert(offsetof(RectMask2D, m_RectTransform) == 0x20, "RectMask2D.m_RectTransform offset mismatch");
static_assert(offsetof(RectMask2D, m_MaskableTargets) == 0x28, "RectMask2D.m_MaskableTargets offset mismatch");
static_assert(offsetof(RectMask2D, m_ClipTargets) == 0x30, "RectMask2D.m_ClipTargets offset mismatch");
static_assert(offsetof(RectMask2D, m_ShouldRecalculateClipRects) == 0x38, "RectMask2D.m_ShouldRecalculateClipRects offset mismatch");
static_assert(offsetof(RectMask2D, m_Clippers) == 0x40, "RectMask2D.m_Clippers offset mismatch");
static_assert(offsetof(RectMask2D, m_LastClipRectCanvasSpace) == 0x48, "RectMask2D.m_LastClipRectCanvasSpace offset mismatch");
static_assert(offsetof(RectMask2D, m_ForceClip) == 0x58, "RectMask2D.m_ForceClip offset mismatch");
static_assert(offsetof(RectMask2D, m_Padding) == 0x5C, "RectMask2D.m_Padding offset mismatch");
static_assert(offsetof(RectMask2D, m_Softness) == 0x6C, "RectMask2D.m_Softness offset mismatch");
static_assert(offsetof(RectMask2D, m_SoftType) == 0x74, "RectMask2D.m_SoftType offset mismatch");
static_assert(offsetof(RectMask2D, m_Canvas) == 0x78, "RectMask2D.m_Canvas offset mismatch");
static_assert(offsetof(RectMask2D, m_Corners) == 0x80, "RectMask2D.m_Corners offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

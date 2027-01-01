#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/Graphic.h"

#define UNITYENGINE_UI_MASKABLEGRAPHIC_CTOR_OFFSET UNITYSDK_OFFSET(0x216A9250)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_GET_ONCULLSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x216D1DC0)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_SET_ONCULLSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x216D1E20)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_GET_MASKABLE_OFFSET UNITYSDK_OFFSET(0x216D1E30)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_SET_MASKABLE_OFFSET UNITYSDK_OFFSET(0x216D1E40)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_GET_SMOOTHMASKABLE_OFFSET UNITYSDK_OFFSET(0x216D2120)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_SET_SMOOTHMASKABLE_OFFSET UNITYSDK_OFFSET(0x216D2130)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_GET_ISMASKINGGRAPHIC_OFFSET UNITYSDK_OFFSET(0x216D21D0)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_SET_ISMASKINGGRAPHIC_OFFSET UNITYSDK_OFFSET(0x216CEE30)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x216B8DB0)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_CULL_OFFSET UNITYSDK_OFFSET(0x216D21E0)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_UPDATECULL_OFFSET UNITYSDK_OFFSET(0x216D28B0)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_SETCLIPRECT_OFFSET UNITYSDK_OFFSET(0x216D2A10)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_SETCLIPSOFTNESS_OFFSET UNITYSDK_OFFSET(0x216D2AE0)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216B1A50)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216B1CF0)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x216D2B80)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_PARENTMASKSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x216D2C30)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x216B22A0)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_GET_ROOTCANVASRECT_OFFSET UNITYSDK_OFFSET(0x216D2310)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_UPDATECLIPPARENT_OFFSET UNITYSDK_OFFSET(0x216D1FD0)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_RECALCULATECLIPPING_OFFSET UNITYSDK_OFFSET(0x216D2E70)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_RECALCULATEMASKING_OFFSET UNITYSDK_OFFSET(0x216D0870)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_RECALCULATESMOOTHMASKING_OFFSET UNITYSDK_OFFSET(0x216D0B30)
#define UNITYENGINE_UI_MASKABLEGRAPHIC_UNITYENGINE_UI_ICLIPPABLE_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x216D2E80)

namespace UnityEngine::UI {
namespace offsets {
struct MaskableGraphic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6818u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShouldRecalculateStencil = 0xA0u;
    static constexpr ::std::size_t kField_m_MaskMaterial = 0xA8u;
    static constexpr ::std::size_t kField_m_ParentMask = 0xB0u;
    static constexpr ::std::size_t kField_m_ShouldRecalculateSmoothMask = 0xB8u;
    static constexpr ::std::size_t kField_m_SmoothMaskMaterial = 0xC0u;
    static constexpr ::std::size_t kField_m_SmoothMask = 0xC8u;
    static constexpr ::std::size_t kField_m_Maskable = 0xD0u;
    static constexpr ::std::size_t kField_m_SmoothMaskable = 0xD1u;
    static constexpr ::std::size_t kField_m_IsMaskingGraphic = 0xD2u;
    static constexpr ::std::size_t kField_m_IncludeForMasking = 0xD3u;
    static constexpr ::std::size_t kField_m_OnCullStateChanged = 0xD8u;
    static constexpr ::std::size_t kField_m_ShouldRecalculate = 0xE0u;
    static constexpr ::std::size_t kField_m_StencilValue = 0xE4u;
    static constexpr ::std::size_t kField_m_Corners = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A9250u;
    static constexpr ::std::uintptr_t kRva_get_onCullStateChanged = 0x216D1DC0u;
    static constexpr ::std::uintptr_t kRva_set_onCullStateChanged = 0x216D1E20u;
    static constexpr ::std::uintptr_t kRva_get_maskable = 0x216D1E30u;
    static constexpr ::std::uintptr_t kRva_set_maskable = 0x216D1E40u;
    static constexpr ::std::uintptr_t kRva_get_smoothMaskable = 0x216D2120u;
    static constexpr ::std::uintptr_t kRva_set_smoothMaskable = 0x216D2130u;
    static constexpr ::std::uintptr_t kRva_get_isMaskingGraphic = 0x216D21D0u;
    static constexpr ::std::uintptr_t kRva_set_isMaskingGraphic = 0x216CEE30u;
    static constexpr ::std::uintptr_t kRva_GetModifiedMaterial = 0x216B8DB0u;
    static constexpr int kSlot_GetModifiedMaterial = 64;
    static constexpr ::std::uintptr_t kRva_Cull = 0x216D21E0u;
    static constexpr int kSlot_Cull = 65;
    static constexpr ::std::uintptr_t kRva_UpdateCull = 0x216D28B0u;
    static constexpr ::std::uintptr_t kRva_SetClipRect = 0x216D2A10u;
    static constexpr int kSlot_SetClipRect = 66;
    static constexpr ::std::uintptr_t kRva_SetClipSoftness = 0x216D2AE0u;
    static constexpr int kSlot_SetClipSoftness = 67;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216B1A50u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216B1CF0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x216D2B80u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_ParentMaskStateChanged = 0x216D2C30u;
    static constexpr int kSlot_ParentMaskStateChanged = 68;
    static constexpr ::std::uintptr_t kRva_OnCanvasHierarchyChanged = 0x216B22A0u;
    static constexpr int kSlot_OnCanvasHierarchyChanged = 16;
    static constexpr ::std::uintptr_t kRva_get_rootCanvasRect = 0x216D2310u;
    static constexpr ::std::uintptr_t kRva_UpdateClipParent = 0x216D1FD0u;
    static constexpr ::std::uintptr_t kRva_RecalculateClipping = 0x216D2E70u;
    static constexpr int kSlot_RecalculateClipping = 69;
    static constexpr ::std::uintptr_t kRva_RecalculateMasking = 0x216D0870u;
    static constexpr int kSlot_RecalculateMasking = 70;
    static constexpr ::std::uintptr_t kRva_RecalculateSmoothMasking = 0x216D0B30u;
    static constexpr int kSlot_RecalculateSmoothMasking = 71;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UI_IClippable_get_gameObject = 0x216D2E80u;
    static constexpr int kSlot_UnityEngine_UI_IClippable_get_gameObject = 55;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaskableGraphic_TypeDefinitionIndex = 6818u;
#pragma pack(push, 1)
class MaskableGraphic : public ::UnityEngine::UI::Graphic {
public:
    using CullStateChangedEvent = ::UnityEngine::UI::MaskableGraphic__CullStateChangedEvent;
    ::System::Boolean m_ShouldRecalculateStencil; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::UnityEngine::Material* m_MaskMaterial; // 0xA8
    ::UnityEngine::UI::RectMask2D* m_ParentMask; // 0xB0
    ::System::Boolean m_ShouldRecalculateSmoothMask; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::UnityEngine::Material* m_SmoothMaskMaterial; // 0xC0
    ::UnityEngine::UI::SmoothMask* m_SmoothMask; // 0xC8
    ::System::Boolean m_Maskable; // 0xD0
    ::System::Boolean m_SmoothMaskable; // 0xD1
    ::System::Boolean m_IsMaskingGraphic; // 0xD2
    ::System::Boolean m_IncludeForMasking; // 0xD3
    ::std::uint8_t _pad_0xD4[0x4];
    ::UnityEngine::UI::MaskableGraphic__CullStateChangedEvent* m_OnCullStateChanged; // 0xD8
    ::System::Boolean m_ShouldRecalculate; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Int32 m_StencilValue; // 0xE4
    ::Il2CppArray<::UnityEngine::Vector3>* m_Corners; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_onCullStateChanged = ::UnityEngine::UI::MaskableGraphic__CullStateChangedEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onCullStateChanged { static constexpr ::std::uintptr_t rva = 0x216D1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onCullStateChanged"; using Fn = Fn_get_onCullStateChanged; };
    ::UnityEngine::UI::MaskableGraphic__CullStateChangedEvent* get_onCullStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_GET_ONCULLSTATECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::MaskableGraphic__CullStateChangedEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_GET_ONCULLSTATECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onCullStateChanged = ::System::Void (*)(void*, ::UnityEngine::UI::MaskableGraphic__CullStateChangedEvent*, const ::MethodInfo*);
    struct Hook_set_onCullStateChanged { static constexpr ::std::uintptr_t rva = 0x216D1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onCullStateChanged"; using Fn = Fn_set_onCullStateChanged; };
    ::System::Void set_onCullStateChanged(::UnityEngine::UI::MaskableGraphic__CullStateChangedEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_SET_ONCULLSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::MaskableGraphic__CullStateChangedEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_SET_ONCULLSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maskable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_maskable { static constexpr ::std::uintptr_t rva = 0x216D1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maskable"; using Fn = Fn_get_maskable; };
    ::System::Boolean get_maskable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_GET_MASKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_GET_MASKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maskable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_maskable { static constexpr ::std::uintptr_t rva = 0x216D1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskable"; using Fn = Fn_set_maskable; };
    ::System::Void set_maskable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_SET_MASKABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_SET_MASKABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_smoothMaskable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_smoothMaskable { static constexpr ::std::uintptr_t rva = 0x216D2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_smoothMaskable"; using Fn = Fn_get_smoothMaskable; };
    ::System::Boolean get_smoothMaskable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_GET_SMOOTHMASKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_GET_SMOOTHMASKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_smoothMaskable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_smoothMaskable { static constexpr ::std::uintptr_t rva = 0x216D2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_smoothMaskable"; using Fn = Fn_set_smoothMaskable; };
    ::System::Void set_smoothMaskable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_SET_SMOOTHMASKABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_SET_SMOOTHMASKABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isMaskingGraphic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isMaskingGraphic { static constexpr ::std::uintptr_t rva = 0x216D21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isMaskingGraphic"; using Fn = Fn_get_isMaskingGraphic; };
    ::System::Boolean get_isMaskingGraphic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_GET_ISMASKINGGRAPHIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_GET_ISMASKINGGRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isMaskingGraphic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isMaskingGraphic { static constexpr ::std::uintptr_t rva = 0x216CEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isMaskingGraphic"; using Fn = Fn_set_isMaskingGraphic; };
    ::System::Void set_isMaskingGraphic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_SET_ISMASKINGGRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_SET_ISMASKINGGRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifiedMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetModifiedMaterial { static constexpr ::std::uintptr_t rva = 0x216B8DB0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "GetModifiedMaterial"; using Fn = Fn_GetModifiedMaterial; };
    ::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_GETMODIFIEDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_GETMODIFIEDMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_GetModifiedMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_Cull = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Cull { static constexpr ::std::uintptr_t rva = 0x216D21E0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Cull"; using Fn = Fn_Cull; };
    ::System::Void Cull(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_CULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_CULL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Cull(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2);
    }
    using Fn_UpdateCull = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateCull { static constexpr ::std::uintptr_t rva = 0x216D28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCull"; using Fn = Fn_UpdateCull; };
    ::System::Void UpdateCull(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_UPDATECULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_UPDATECULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetClipRect = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetClipRect { static constexpr ::std::uintptr_t rva = 0x216D2A10u; static constexpr int slot = 66; static constexpr ::std::string_view name = "SetClipRect"; using Fn = Fn_SetClipRect; };
    ::System::Void SetClipRect(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_SETCLIPRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_SETCLIPRECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetClipRect(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1, a2);
    }
    using Fn_SetClipSoftness = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetClipSoftness { static constexpr ::std::uintptr_t rva = 0x216D2AE0u; static constexpr int slot = 67; static constexpr ::std::string_view name = "SetClipSoftness"; using Fn = Fn_SetClipSoftness; };
    ::System::Void SetClipSoftness(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_SETCLIPSOFTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_SETCLIPSOFTNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetClipSoftness(::UnityEngine::Vector4 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 67, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216B1A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216B1CF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x216D2B80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_ParentMaskStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParentMaskStateChanged { static constexpr ::std::uintptr_t rva = 0x216D2C30u; static constexpr int slot = 68; static constexpr ::std::string_view name = "ParentMaskStateChanged"; using Fn = Fn_ParentMaskStateChanged; };
    ::System::Void ParentMaskStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_PARENTMASKSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_PARENTMASKSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ParentMaskStateChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 68);
    }
    using Fn_OnCanvasHierarchyChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCanvasHierarchyChanged { static constexpr ::std::uintptr_t rva = 0x216B22A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnCanvasHierarchyChanged"; using Fn = Fn_OnCanvasHierarchyChanged; };
    ::System::Void OnCanvasHierarchyChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_ONCANVASHIERARCHYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_ONCANVASHIERARCHYCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCanvasHierarchyChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_rootCanvasRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootCanvasRect { static constexpr ::std::uintptr_t rva = 0x216D2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootCanvasRect"; using Fn = Fn_get_rootCanvasRect; };
    ::UnityEngine::Rect get_rootCanvasRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_GET_ROOTCANVASRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_GET_ROOTCANVASRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateClipParent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateClipParent { static constexpr ::std::uintptr_t rva = 0x216D1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateClipParent"; using Fn = Fn_UpdateClipParent; };
    ::System::Void UpdateClipParent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_UPDATECLIPPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_UPDATECLIPPARENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecalculateClipping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateClipping { static constexpr ::std::uintptr_t rva = 0x216D2E70u; static constexpr int slot = 69; static constexpr ::std::string_view name = "RecalculateClipping"; using Fn = Fn_RecalculateClipping; };
    ::System::Void RecalculateClipping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_RECALCULATECLIPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_RECALCULATECLIPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RecalculateClipping() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 69);
    }
    using Fn_RecalculateMasking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateMasking { static constexpr ::std::uintptr_t rva = 0x216D0870u; static constexpr int slot = 70; static constexpr ::std::string_view name = "RecalculateMasking"; using Fn = Fn_RecalculateMasking; };
    ::System::Void RecalculateMasking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_RECALCULATEMASKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_RECALCULATEMASKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RecalculateMasking() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 70);
    }
    using Fn_RecalculateSmoothMasking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateSmoothMasking { static constexpr ::std::uintptr_t rva = 0x216D0B30u; static constexpr int slot = 71; static constexpr ::std::string_view name = "RecalculateSmoothMasking"; using Fn = Fn_RecalculateSmoothMasking; };
    ::System::Void RecalculateSmoothMasking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_RECALCULATESMOOTHMASKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_RECALCULATESMOOTHMASKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RecalculateSmoothMasking() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 71);
    }
    using Fn_UnityEngine_UI_IClippable_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UI_IClippable_get_gameObject { static constexpr ::std::uintptr_t rva = 0x216D2E80u; static constexpr int slot = 55; static constexpr ::std::string_view name = "UnityEngine.UI.IClippable.get_gameObject"; using Fn = Fn_UnityEngine_UI_IClippable_get_gameObject; };
    ::UnityEngine::GameObject* UnityEngine_UI_IClippable_get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASKABLEGRAPHIC_UNITYENGINE_UI_ICLIPPABLE_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASKABLEGRAPHIC_UNITYENGINE_UI_ICLIPPABLE_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_UnityEngine_UI_IClippable_get_gameObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaskableGraphic) == 0xF0, "MaskableGraphic size mismatch");
static_assert(offsetof(MaskableGraphic, m_ShouldRecalculateStencil) == 0xA0, "MaskableGraphic.m_ShouldRecalculateStencil offset mismatch");
static_assert(offsetof(MaskableGraphic, m_MaskMaterial) == 0xA8, "MaskableGraphic.m_MaskMaterial offset mismatch");
static_assert(offsetof(MaskableGraphic, m_ParentMask) == 0xB0, "MaskableGraphic.m_ParentMask offset mismatch");
static_assert(offsetof(MaskableGraphic, m_ShouldRecalculateSmoothMask) == 0xB8, "MaskableGraphic.m_ShouldRecalculateSmoothMask offset mismatch");
static_assert(offsetof(MaskableGraphic, m_SmoothMaskMaterial) == 0xC0, "MaskableGraphic.m_SmoothMaskMaterial offset mismatch");
static_assert(offsetof(MaskableGraphic, m_SmoothMask) == 0xC8, "MaskableGraphic.m_SmoothMask offset mismatch");
static_assert(offsetof(MaskableGraphic, m_Maskable) == 0xD0, "MaskableGraphic.m_Maskable offset mismatch");
static_assert(offsetof(MaskableGraphic, m_SmoothMaskable) == 0xD1, "MaskableGraphic.m_SmoothMaskable offset mismatch");
static_assert(offsetof(MaskableGraphic, m_IsMaskingGraphic) == 0xD2, "MaskableGraphic.m_IsMaskingGraphic offset mismatch");
static_assert(offsetof(MaskableGraphic, m_IncludeForMasking) == 0xD3, "MaskableGraphic.m_IncludeForMasking offset mismatch");
static_assert(offsetof(MaskableGraphic, m_OnCullStateChanged) == 0xD8, "MaskableGraphic.m_OnCullStateChanged offset mismatch");
static_assert(offsetof(MaskableGraphic, m_ShouldRecalculate) == 0xE0, "MaskableGraphic.m_ShouldRecalculate offset mismatch");
static_assert(offsetof(MaskableGraphic, m_StencilValue) == 0xE4, "MaskableGraphic.m_StencilValue offset mismatch");
static_assert(offsetof(MaskableGraphic, m_Corners) == 0xE8, "MaskableGraphic.m_Corners offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

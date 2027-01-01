#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dr/DrivenRectTransformTracker.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/as/AspectRatioFitter__AspectMode.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_ASPECTRATIOFITTER_CTOR_OFFSET UNITYSDK_OFFSET(0x21685240)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_GET_ASPECTMODE_OFFSET UNITYSDK_OFFSET(0x21685130)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_SET_ASPECTMODE_OFFSET UNITYSDK_OFFSET(0x21685140)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_GET_ASPECTRATIO_OFFSET UNITYSDK_OFFSET(0x21685180)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_SET_ASPECTRATIO_OFFSET UNITYSDK_OFFSET(0x21685190)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x216851C0)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21685250)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21685260)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x21685300)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_UPDATE_OFFSET UNITYSDK_OFFSET(0x21685330)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x21685340)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_UPDATERECT_OFFSET UNITYSDK_OFFSET(0x21685350)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_GETSIZEDELTATOPRODUCESIZE_OFFSET UNITYSDK_OFFSET(0x21685BB0)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_GETPARENTSIZE_OFFSET UNITYSDK_OFFSET(0x21685AD0)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x21685E10)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x21685E20)
#define UNITYENGINE_UI_ASPECTRATIOFITTER_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x21685170)

namespace UnityEngine::UI {
namespace offsets {
struct AspectRatioFitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6774u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AspectMode = 0x18u;
    static constexpr ::std::size_t kField_m_AspectRatio = 0x1Cu;
    static constexpr ::std::size_t kField_m_Rect = 0x20u;
    static constexpr ::std::size_t kField_m_DelayedSetDirty = 0x28u;
    static constexpr ::std::size_t kField_m_Tracker = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21685240u;
    static constexpr ::std::uintptr_t kRva_get_aspectMode = 0x21685130u;
    static constexpr ::std::uintptr_t kRva_set_aspectMode = 0x21685140u;
    static constexpr ::std::uintptr_t kRva_get_aspectRatio = 0x21685180u;
    static constexpr ::std::uintptr_t kRva_set_aspectRatio = 0x21685190u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0x216851C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21685250u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21685260u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x21685300u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_Update = 0x21685330u;
    static constexpr int kSlot_Update = 20;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0x21685340u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_UpdateRect = 0x21685350u;
    static constexpr ::std::uintptr_t kRva_GetSizeDeltaToProduceSize = 0x21685BB0u;
    static constexpr ::std::uintptr_t kRva_GetParentSize = 0x21685AD0u;
    static constexpr ::std::uintptr_t kRva_SetLayoutHorizontal = 0x21685E10u;
    static constexpr int kSlot_SetLayoutHorizontal = 21;
    static constexpr ::std::uintptr_t kRva_SetLayoutVertical = 0x21685E20u;
    static constexpr int kSlot_SetLayoutVertical = 22;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x21685170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AspectRatioFitter_TypeDefinitionIndex = 6774u;
#pragma pack(push, 1)
class AspectRatioFitter : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using AspectMode = ::UnityEngine::UI::AspectRatioFitter__AspectMode;
    ::UnityEngine::UI::AspectRatioFitter__AspectMode m_AspectMode; // 0x18
    ::System::Single m_AspectRatio; // 0x1C
    ::UnityEngine::RectTransform* m_Rect; // 0x20
    ::System::Boolean m_DelayedSetDirty; // 0x28
    ::UnityEngine::DrivenRectTransformTracker m_Tracker; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21685240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_aspectMode = ::UnityEngine::UI::AspectRatioFitter__AspectMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_aspectMode { static constexpr ::std::uintptr_t rva = 0x21685130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_aspectMode"; using Fn = Fn_get_aspectMode; };
    ::UnityEngine::UI::AspectRatioFitter__AspectMode get_aspectMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_GET_ASPECTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::AspectRatioFitter__AspectMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_GET_ASPECTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_aspectMode = ::System::Void (*)(void*, ::UnityEngine::UI::AspectRatioFitter__AspectMode, const ::MethodInfo*);
    struct Hook_set_aspectMode { static constexpr ::std::uintptr_t rva = 0x21685140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_aspectMode"; using Fn = Fn_set_aspectMode; };
    ::System::Void set_aspectMode(::UnityEngine::UI::AspectRatioFitter__AspectMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_SET_ASPECTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::AspectRatioFitter__AspectMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_SET_ASPECTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_aspectRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_aspectRatio { static constexpr ::std::uintptr_t rva = 0x21685180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_aspectRatio"; using Fn = Fn_get_aspectRatio; };
    ::System::Single get_aspectRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_GET_ASPECTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_GET_ASPECTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_aspectRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_aspectRatio { static constexpr ::std::uintptr_t rva = 0x21685190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_aspectRatio"; using Fn = Fn_set_aspectRatio; };
    ::System::Void set_aspectRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_SET_ASPECTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_SET_ASPECTRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0x216851C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21685250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21685260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x21685300u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x21685330u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0x21685340u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_UpdateRect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRect { static constexpr ::std::uintptr_t rva = 0x21685350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRect"; using Fn = Fn_UpdateRect; };
    ::System::Void UpdateRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_UPDATERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_UPDATERECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSizeDeltaToProduceSize = ::System::Single (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSizeDeltaToProduceSize { static constexpr ::std::uintptr_t rva = 0x21685BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeDeltaToProduceSize"; using Fn = Fn_GetSizeDeltaToProduceSize; };
    ::System::Single GetSizeDeltaToProduceSize(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_GETSIZEDELTATOPRODUCESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_GETSIZEDELTATOPRODUCESIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetParentSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetParentSize { static constexpr ::std::uintptr_t rva = 0x21685AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParentSize"; using Fn = Fn_GetParentSize; };
    ::UnityEngine::Vector2 GetParentSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_GETPARENTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_GETPARENTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLayoutHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutHorizontal { static constexpr ::std::uintptr_t rva = 0x21685E10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetLayoutHorizontal"; using Fn = Fn_SetLayoutHorizontal; };
    ::System::Void SetLayoutHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_SETLAYOUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_SETLAYOUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_SetLayoutVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutVertical { static constexpr ::std::uintptr_t rva = 0x21685E20u; static constexpr int slot = 22; static constexpr ::std::string_view name = "SetLayoutVertical"; using Fn = Fn_SetLayoutVertical; };
    ::System::Void SetLayoutVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_SETLAYOUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_SETLAYOUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x21685170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_ASPECTRATIOFITTER_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_ASPECTRATIOFITTER_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AspectRatioFitter) == 0x30, "AspectRatioFitter size mismatch");
static_assert(offsetof(AspectRatioFitter, m_AspectMode) == 0x18, "AspectRatioFitter.m_AspectMode offset mismatch");
static_assert(offsetof(AspectRatioFitter, m_AspectRatio) == 0x1C, "AspectRatioFitter.m_AspectRatio offset mismatch");
static_assert(offsetof(AspectRatioFitter, m_Rect) == 0x20, "AspectRatioFitter.m_Rect offset mismatch");
static_assert(offsetof(AspectRatioFitter, m_DelayedSetDirty) == 0x28, "AspectRatioFitter.m_DelayedSetDirty offset mismatch");
static_assert(offsetof(AspectRatioFitter, m_Tracker) == 0x29, "AspectRatioFitter.m_Tracker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

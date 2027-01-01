#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_STATICICON_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB30E0)
#define MIHOYO_SDK_STATICICON_GET_TOOLTIPTEXT_OFFSET UNITYSDK_OFFSET(0x1DFB26B0)
#define MIHOYO_SDK_STATICICON_SET_TOOLTIPTEXT_OFFSET UNITYSDK_OFFSET(0x1DFB26C0)
#define MIHOYO_SDK_STATICICON_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x1DFB26D0)
#define MIHOYO_SDK_STATICICON_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x1DFB26E0)
#define MIHOYO_SDK_STATICICON_GET_IMAGEURL_OFFSET UNITYSDK_OFFSET(0x1DFB26F0)
#define MIHOYO_SDK_STATICICON_SET_IMAGEURL_OFFSET UNITYSDK_OFFSET(0x1DFB2700)
#define MIHOYO_SDK_STATICICON_START_OFFSET UNITYSDK_OFFSET(0x1DFB2800)
#define MIHOYO_SDK_STATICICON_DELAYEDACTION_OFFSET UNITYSDK_OFFSET(0x1DFB2B10)
#define MIHOYO_SDK_STATICICON_POINTERENTER_OFFSET UNITYSDK_OFFSET(0x1DFB2B80)
#define MIHOYO_SDK_STATICICON_POINTEREXIT_OFFSET UNITYSDK_OFFSET(0x1DFB2D20)
#define MIHOYO_SDK_STATICICON_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x1DFB2D90)
#define MIHOYO_SDK_STATICICON_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x1DFB2EF0)
#define MIHOYO_SDK_STATICICON_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DFB3050)
#define MIHOYO_SDK_STATICICON_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1DFB3080)
#define MIHOYO_SDK_STATICICON_UPDATEIMAGETEXTURE_OFFSET UNITYSDK_OFFSET(0x1DFB30B0)

namespace MiHoYo::SDK {
namespace offsets {
struct StaticIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8067u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImageUrl = 0x18u;
    static constexpr ::std::size_t kField_m_RectTransform = 0x20u;
    static constexpr ::std::size_t kField_m_IconImage = 0x28u;
    static constexpr ::std::size_t kField_m_IsTooltipVisible = 0x30u;
    static constexpr ::std::size_t kField_m_TooltipText_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_exitRoutine = 0x48u;
    static constexpr ::std::size_t kField_enterRoutine = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB30E0u;
    static constexpr ::std::uintptr_t kRva_get_TooltipText = 0x1DFB26B0u;
    static constexpr ::std::uintptr_t kRva_set_TooltipText = 0x1DFB26C0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0x1DFB26D0u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0x1DFB26E0u;
    static constexpr ::std::uintptr_t kRva_get_ImageUrl = 0x1DFB26F0u;
    static constexpr ::std::uintptr_t kRva_set_ImageUrl = 0x1DFB2700u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DFB2800u;
    static constexpr ::std::uintptr_t kRva_DelayedAction = 0x1DFB2B10u;
    static constexpr ::std::uintptr_t kRva_PointerEnter = 0x1DFB2B80u;
    static constexpr ::std::uintptr_t kRva_PointerExit = 0x1DFB2D20u;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0x1DFB2D90u;
    static constexpr int kSlot_OnPointerEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0x1DFB2EF0u;
    static constexpr int kSlot_OnPointerExit = 5;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DFB3050u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1DFB3080u;
    static constexpr ::std::uintptr_t kRva_UpdateImageTexture = 0x1DFB30B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaticIcon_TypeDefinitionIndex = 8067u;
#pragma pack(push, 1)
class StaticIcon : public ::UnityEngine::MonoBehaviour {
public:
    using m_DelayedAction_d_u_19 = ::MiHoYo::SDK::StaticIcon__m_DelayedAction_d_u_19;
    ::System::String* m_ImageUrl; // 0x18
    ::UnityEngine::RectTransform* m_RectTransform; // 0x20
    ::UnityEngine::UI::RawImage* m_IconImage; // 0x28
    ::System::Boolean m_IsTooltipVisible; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* m_TooltipText_k_u_BackingField; // 0x38
    ::System::String* m_ImagePath_k_u_BackingField; // 0x40
    ::UnityEngine::Coroutine* exitRoutine; // 0x48
    ::UnityEngine::Coroutine* enterRoutine; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TooltipText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TooltipText { static constexpr ::std::uintptr_t rva = 0x1DFB26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TooltipText"; using Fn = Fn_get_TooltipText; };
    ::System::String* get_TooltipText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_GET_TOOLTIPTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_GET_TOOLTIPTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TooltipText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TooltipText { static constexpr ::std::uintptr_t rva = 0x1DFB26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TooltipText"; using Fn = Fn_set_TooltipText; };
    ::System::Void set_TooltipText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_SET_TOOLTIPTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_SET_TOOLTIPTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0x1DFB26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0x1DFB26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImageUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImageUrl { static constexpr ::std::uintptr_t rva = 0x1DFB26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageUrl"; using Fn = Fn_get_ImageUrl; };
    ::System::String* get_ImageUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_GET_IMAGEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_GET_IMAGEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImageUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImageUrl { static constexpr ::std::uintptr_t rva = 0x1DFB2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImageUrl"; using Fn = Fn_set_ImageUrl; };
    ::System::Void set_ImageUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_SET_IMAGEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_SET_IMAGEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DFB2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DelayedAction = ::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_DelayedAction { static constexpr ::std::uintptr_t rva = 0x1DFB2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayedAction"; using Fn = Fn_DelayedAction; };
    ::System::Collections::IEnumerator* DelayedAction(::Il2CppObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_DELAYEDACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_DELAYEDACTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_PointerEnter { static constexpr ::std::uintptr_t rva = 0x1DFB2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointerEnter"; using Fn = Fn_PointerEnter; };
    ::System::Void PointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_POINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_POINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_PointerExit { static constexpr ::std::uintptr_t rva = 0x1DFB2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointerExit"; using Fn = Fn_PointerExit; };
    ::System::Void PointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_POINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_POINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0x1DFB2D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0x1DFB2EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DFB3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1DFB3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateImageTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_UpdateImageTexture { static constexpr ::std::uintptr_t rva = 0x1DFB30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateImageTexture"; using Fn = Fn_UpdateImageTexture; };
    ::System::Void UpdateImageTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STATICICON_UPDATEIMAGETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STATICICON_UPDATEIMAGETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaticIcon) == 0x58, "StaticIcon size mismatch");
static_assert(offsetof(StaticIcon, m_ImageUrl) == 0x18, "StaticIcon.m_ImageUrl offset mismatch");
static_assert(offsetof(StaticIcon, m_RectTransform) == 0x20, "StaticIcon.m_RectTransform offset mismatch");
static_assert(offsetof(StaticIcon, m_IconImage) == 0x28, "StaticIcon.m_IconImage offset mismatch");
static_assert(offsetof(StaticIcon, m_IsTooltipVisible) == 0x30, "StaticIcon.m_IsTooltipVisible offset mismatch");
static_assert(offsetof(StaticIcon, m_TooltipText_k_u_BackingField) == 0x38, "StaticIcon.m_TooltipText_k_u_BackingField offset mismatch");
static_assert(offsetof(StaticIcon, m_ImagePath_k_u_BackingField) == 0x40, "StaticIcon.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(StaticIcon, exitRoutine) == 0x48, "StaticIcon.exitRoutine offset mismatch");
static_assert(offsetof(StaticIcon, enterRoutine) == 0x50, "StaticIcon.enterRoutine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

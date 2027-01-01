#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_MASK_CTOR_OFFSET UNITYSDK_OFFSET(0x216CEAA0)
#define UNITYENGINE_UI_MASK_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x216CE880)
#define UNITYENGINE_UI_MASK_GET_SHOWMASKGRAPHIC_OFFSET UNITYSDK_OFFSET(0x216CE900)
#define UNITYENGINE_UI_MASK_SET_SHOWMASKGRAPHIC_OFFSET UNITYSDK_OFFSET(0x216CE910)
#define UNITYENGINE_UI_MASK_GET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0x216CEA20)
#define UNITYENGINE_UI_MASK_MASKENABLED_OFFSET UNITYSDK_OFFSET(0x216CEAB0)
#define UNITYENGINE_UI_MASK_ONSIBLINGGRAPHICENABLEDDISABLED_OFFSET UNITYSDK_OFFSET(0x216CEB50)
#define UNITYENGINE_UI_MASK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216CEB60)
#define UNITYENGINE_UI_MASK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216CF040)
#define UNITYENGINE_UI_MASK_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0x216CF460)
#define UNITYENGINE_UI_MASK_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x216CF5D0)

namespace UnityEngine::UI {
namespace offsets {
struct Mask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6816u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RectTransform = 0x18u;
    static constexpr ::std::size_t kField_m_ShowMaskGraphic = 0x20u;
    static constexpr ::std::size_t kField_m_Graphic = 0x28u;
    static constexpr ::std::size_t kField_m_MaskMaterial = 0x30u;
    static constexpr ::std::size_t kField_m_UnmaskMaterial = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216CEAA0u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0x216CE880u;
    static constexpr ::std::uintptr_t kRva_get_showMaskGraphic = 0x216CE900u;
    static constexpr ::std::uintptr_t kRva_set_showMaskGraphic = 0x216CE910u;
    static constexpr ::std::uintptr_t kRva_get_graphic = 0x216CEA20u;
    static constexpr ::std::uintptr_t kRva_MaskEnabled = 0x216CEAB0u;
    static constexpr int kSlot_MaskEnabled = 20;
    static constexpr ::std::uintptr_t kRva_OnSiblingGraphicEnabledDisabled = 0x216CEB50u;
    static constexpr int kSlot_OnSiblingGraphicEnabledDisabled = 21;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216CEB60u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216CF040u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_IsRaycastLocationValid = 0x216CF460u;
    static constexpr int kSlot_IsRaycastLocationValid = 22;
    static constexpr ::std::uintptr_t kRva_GetModifiedMaterial = 0x216CF5D0u;
    static constexpr int kSlot_GetModifiedMaterial = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Mask_TypeDefinitionIndex = 6816u;
#pragma pack(push, 1)
class Mask : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::UnityEngine::RectTransform* m_RectTransform; // 0x18
    ::System::Boolean m_ShowMaskGraphic; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::UI::Graphic* m_Graphic; // 0x28
    ::UnityEngine::Material* m_MaskMaterial; // 0x30
    ::UnityEngine::Material* m_UnmaskMaterial; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216CEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0x216CE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_showMaskGraphic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_showMaskGraphic { static constexpr ::std::uintptr_t rva = 0x216CE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_showMaskGraphic"; using Fn = Fn_get_showMaskGraphic; };
    ::System::Boolean get_showMaskGraphic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_GET_SHOWMASKGRAPHIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_GET_SHOWMASKGRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_showMaskGraphic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_showMaskGraphic { static constexpr ::std::uintptr_t rva = 0x216CE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_showMaskGraphic"; using Fn = Fn_set_showMaskGraphic; };
    ::System::Void set_showMaskGraphic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_SET_SHOWMASKGRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_SET_SHOWMASKGRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_graphic = ::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_graphic { static constexpr ::std::uintptr_t rva = 0x216CEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphic"; using Fn = Fn_get_graphic; };
    ::UnityEngine::UI::Graphic* get_graphic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_GET_GRAPHIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_GET_GRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MaskEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MaskEnabled { static constexpr ::std::uintptr_t rva = 0x216CEAB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "MaskEnabled"; using Fn = Fn_MaskEnabled; };
    ::System::Boolean MaskEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_MASKENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_MASKENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MaskEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnSiblingGraphicEnabledDisabled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSiblingGraphicEnabledDisabled { static constexpr ::std::uintptr_t rva = 0x216CEB50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnSiblingGraphicEnabledDisabled"; using Fn = Fn_OnSiblingGraphicEnabledDisabled; };
    ::System::Void OnSiblingGraphicEnabledDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_ONSIBLINGGRAPHICENABLEDDISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_ONSIBLINGGRAPHICENABLEDDISABLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSiblingGraphicEnabledDisabled() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216CEB60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216CF040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0x216CF460u; static constexpr int slot = 22; static constexpr ::std::string_view name = "IsRaycastLocationValid"; using Fn = Fn_IsRaycastLocationValid; };
    ::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_GetModifiedMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetModifiedMaterial { static constexpr ::std::uintptr_t rva = 0x216CF5D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetModifiedMaterial"; using Fn = Fn_GetModifiedMaterial; };
    ::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_MASK_GETMODIFIEDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_MASK_GETMODIFIEDMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_GetModifiedMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Mask) == 0x40, "Mask size mismatch");
static_assert(offsetof(Mask, m_RectTransform) == 0x18, "Mask.m_RectTransform offset mismatch");
static_assert(offsetof(Mask, m_ShowMaskGraphic) == 0x20, "Mask.m_ShowMaskGraphic offset mismatch");
static_assert(offsetof(Mask, m_Graphic) == 0x28, "Mask.m_Graphic offset mismatch");
static_assert(offsetof(Mask, m_MaskMaterial) == 0x30, "Mask.m_MaskMaterial offset mismatch");
static_assert(offsetof(Mask, m_UnmaskMaterial) == 0x38, "Mask.m_UnmaskMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

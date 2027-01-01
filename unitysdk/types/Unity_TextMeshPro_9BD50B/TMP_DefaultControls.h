#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_DefaultControls__Resources.h"

#define TMPRO_TMP_DEFAULTCONTROLS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21496F70)
#define TMPRO_TMP_DEFAULTCONTROLS_CREATEUIELEMENTROOT_OFFSET UNITYSDK_OFFSET(0x21492A50)
#define TMPRO_TMP_DEFAULTCONTROLS_CREATEUIOBJECT_OFFSET UNITYSDK_OFFSET(0x21492AE0)
#define TMPRO_TMP_DEFAULTCONTROLS_SETDEFAULTTEXTVALUES_OFFSET UNITYSDK_OFFSET(0x21492CC0)
#define TMPRO_TMP_DEFAULTCONTROLS_SETDEFAULTCOLORTRANSITIONVALUES_OFFSET UNITYSDK_OFFSET(0x21492D50)
#define TMPRO_TMP_DEFAULTCONTROLS_SETPARENTANDALIGN_OFFSET UNITYSDK_OFFSET(0x21492C10)
#define TMPRO_TMP_DEFAULTCONTROLS_SETLAYERRECURSIVELY_OFFSET UNITYSDK_OFFSET(0x21492D70)
#define TMPRO_TMP_DEFAULTCONTROLS_CREATESCROLLBAR_OFFSET UNITYSDK_OFFSET(0x21492E60)
#define TMPRO_TMP_DEFAULTCONTROLS_CREATEBUTTON_OFFSET UNITYSDK_OFFSET(0x214933C0)
#define TMPRO_TMP_DEFAULTCONTROLS_CREATETEXT_OFFSET UNITYSDK_OFFSET(0x21493930)
#define TMPRO_TMP_DEFAULTCONTROLS_CREATEINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x21493A50)
#define TMPRO_TMP_DEFAULTCONTROLS_CREATEDROPDOWN_OFFSET UNITYSDK_OFFSET(0x214950D0)

namespace TMPro {
namespace offsets {
struct TMP_DefaultControls_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46461u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_ThickElementSize = 0x10880u;
    static constexpr ::std::uint32_t kStatic_s_DefaultSelectableColor = 0x10888u;
    static constexpr ::std::uint32_t kStatic_s_ThinElementSize = 0x10898u;
    static constexpr ::std::uint32_t kStatic_s_TextElementSize = 0x108A0u;
    static constexpr ::std::uint32_t kStatic_s_TextColor = 0x108A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21496F70u;
    static constexpr ::std::uintptr_t kRva_CreateUIElementRoot = 0x21492A50u;
    static constexpr ::std::uintptr_t kRva_CreateUIObject = 0x21492AE0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultTextValues = 0x21492CC0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultColorTransitionValues = 0x21492D50u;
    static constexpr ::std::uintptr_t kRva_SetParentAndAlign = 0x21492C10u;
    static constexpr ::std::uintptr_t kRva_SetLayerRecursively = 0x21492D70u;
    static constexpr ::std::uintptr_t kRva_CreateScrollbar = 0x21492E60u;
    static constexpr ::std::uintptr_t kRva_CreateButton = 0x214933C0u;
    static constexpr ::std::uintptr_t kRva_CreateText = 0x21493930u;
    static constexpr ::std::uintptr_t kRva_CreateInputField = 0x21493A50u;
    static constexpr ::std::uintptr_t kRva_CreateDropdown = 0x214950D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_DefaultControls_TypeDefinitionIndex = 46461u;
#pragma pack(push, 1)
class TMP_DefaultControls : public ::Il2CppObject {
public:
    using Resources = ::TMPro::TMP_DefaultControls__Resources;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_s_ThickElementSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_DefaultControls_TypeDefinitionIndex, 0x10880u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_DefaultSelectableColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_DefaultControls_TypeDefinitionIndex, 0x10888u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_s_ThinElementSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_DefaultControls_TypeDefinitionIndex, 0x10898u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_s_TextElementSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_DefaultControls_TypeDefinitionIndex, 0x108A0u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_s_TextColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_DefaultControls_TypeDefinitionIndex, 0x108A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21496F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateUIElementRoot = ::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CreateUIElementRoot { static constexpr ::std::uintptr_t rva = 0x21492A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUIElementRoot"; using Fn = Fn_CreateUIElementRoot; };
    static ::UnityEngine::GameObject* CreateUIElementRoot(::System::String* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_CREATEUIELEMENTROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_CREATEUIELEMENTROOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateUIObject = ::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateUIObject { static constexpr ::std::uintptr_t rva = 0x21492AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUIObject"; using Fn = Fn_CreateUIObject; };
    static ::UnityEngine::GameObject* CreateUIObject(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_CREATEUIOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_CREATEUIOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetDefaultTextValues = ::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_SetDefaultTextValues { static constexpr ::std::uintptr_t rva = 0x21492CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultTextValues"; using Fn = Fn_SetDefaultTextValues; };
    static ::System::Void SetDefaultTextValues(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_SETDEFAULTTEXTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_SETDEFAULTTEXTVALUES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDefaultColorTransitionValues = ::System::Void (*)(::UnityEngine::UI::Selectable*, const ::MethodInfo*);
    struct Hook_SetDefaultColorTransitionValues { static constexpr ::std::uintptr_t rva = 0x21492D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultColorTransitionValues"; using Fn = Fn_SetDefaultColorTransitionValues; };
    static ::System::Void SetDefaultColorTransitionValues(::UnityEngine::UI::Selectable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_SETDEFAULTCOLORTRANSITIONVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Selectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_SETDEFAULTCOLORTRANSITIONVALUES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetParentAndAlign = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetParentAndAlign { static constexpr ::std::uintptr_t rva = 0x21492C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParentAndAlign"; using Fn = Fn_SetParentAndAlign; };
    static ::System::Void SetParentAndAlign(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_SETPARENTANDALIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_SETPARENTANDALIGN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLayerRecursively = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLayerRecursively { static constexpr ::std::uintptr_t rva = 0x21492D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerRecursively"; using Fn = Fn_SetLayerRecursively; };
    static ::System::Void SetLayerRecursively(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_SETLAYERRECURSIVELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_SETLAYERRECURSIVELY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateScrollbar = ::UnityEngine::GameObject* (*)(::TMPro::TMP_DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateScrollbar { static constexpr ::std::uintptr_t rva = 0x21492E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateScrollbar"; using Fn = Fn_CreateScrollbar; };
    static ::UnityEngine::GameObject* CreateScrollbar(::TMPro::TMP_DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_CREATESCROLLBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::TMPro::TMP_DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_CREATESCROLLBAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateButton = ::UnityEngine::GameObject* (*)(::TMPro::TMP_DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateButton { static constexpr ::std::uintptr_t rva = 0x214933C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateButton"; using Fn = Fn_CreateButton; };
    static ::UnityEngine::GameObject* CreateButton(::TMPro::TMP_DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_CREATEBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::TMPro::TMP_DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_CREATEBUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateText = ::UnityEngine::GameObject* (*)(::TMPro::TMP_DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateText { static constexpr ::std::uintptr_t rva = 0x21493930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateText"; using Fn = Fn_CreateText; };
    static ::UnityEngine::GameObject* CreateText(::TMPro::TMP_DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_CREATETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::TMPro::TMP_DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_CREATETEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateInputField = ::UnityEngine::GameObject* (*)(::TMPro::TMP_DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateInputField { static constexpr ::std::uintptr_t rva = 0x21493A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInputField"; using Fn = Fn_CreateInputField; };
    static ::UnityEngine::GameObject* CreateInputField(::TMPro::TMP_DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_CREATEINPUTFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::TMPro::TMP_DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_CREATEINPUTFIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDropdown = ::UnityEngine::GameObject* (*)(::TMPro::TMP_DefaultControls__Resources, const ::MethodInfo*);
    struct Hook_CreateDropdown { static constexpr ::std::uintptr_t rva = 0x214950D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDropdown"; using Fn = Fn_CreateDropdown; };
    static ::UnityEngine::GameObject* CreateDropdown(::TMPro::TMP_DefaultControls__Resources a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_DEFAULTCONTROLS_CREATEDROPDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::TMPro::TMP_DefaultControls__Resources, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_DEFAULTCONTROLS_CREATEDROPDOWN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_DefaultControls) == 0x10, "TMP_DefaultControls size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro

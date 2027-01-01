#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21665960)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_SAVEPOINTERPOSITION_OFFSET UNITYSDK_OFFSET(0x21665710)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_PRESSBUTTON_OFFSET UNITYSDK_OFFSET(0x216563C0)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_RELEASEBUTTON_OFFSET UNITYSDK_OFFSET(0x21655E70)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_RELEASEALLBUTTONS_OFFSET UNITYSDK_OFFSET(0x21662210)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPOINTERPOSITION_OFFSET UNITYSDK_OFFSET(0x21657140)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPRESSEDBUTTONS_OFFSET UNITYSDK_OFFSET(0x21665830)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_HASADDITIONALPRESSEDBUTTONS_OFFSET UNITYSDK_OFFSET(0x216658C0)

namespace UnityEngine::UIElements {
namespace offsets {
struct PointerDeviceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_PressedButtons = 0x1F090u;
    static constexpr ::std::uint32_t kStatic_m_Panels = 0x1F098u;
    static constexpr ::std::uint32_t kStatic_m_Positions = 0x1F0A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21665960u;
    static constexpr ::std::uintptr_t kRva_SavePointerPosition = 0x21665710u;
    static constexpr ::std::uintptr_t kRva_PressButton = 0x216563C0u;
    static constexpr ::std::uintptr_t kRva_ReleaseButton = 0x21655E70u;
    static constexpr ::std::uintptr_t kRva_ReleaseAllButtons = 0x21662210u;
    static constexpr ::std::uintptr_t kRva_GetPointerPosition = 0x21657140u;
    static constexpr ::std::uintptr_t kRva_GetPressedButtons = 0x21665830u;
    static constexpr ::std::uintptr_t kRva_HasAdditionalPressedButtons = 0x216658C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerDeviceState_TypeDefinitionIndex = 5995u;
#pragma pack(push, 1)
class PointerDeviceState : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_m_PressedButtons() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(PointerDeviceState_TypeDefinitionIndex, 0x1F090u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::UIElements::IPanel*>** StaticGet_m_Panels() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::UIElements::IPanel*>**>(::Il2CppClass::GetStaticFieldFromIndex(PointerDeviceState_TypeDefinitionIndex, 0x1F098u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector2>** StaticGet_m_Positions() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>**>(::Il2CppClass::GetStaticFieldFromIndex(PointerDeviceState_TypeDefinitionIndex, 0x1F0A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21665960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SavePointerPosition = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*);
    struct Hook_SavePointerPosition { static constexpr ::std::uintptr_t rva = 0x21665710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePointerPosition"; using Fn = Fn_SavePointerPosition; };
    static ::System::Void SavePointerPosition(::System::Int32 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::UIElements::IPanel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_SAVEPOINTERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_SAVEPOINTERPOSITION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PressButton = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PressButton { static constexpr ::std::uintptr_t rva = 0x216563C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PressButton"; using Fn = Fn_PressButton; };
    static ::System::Void PressButton(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_PRESSBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_PRESSBUTTON_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReleaseButton = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReleaseButton { static constexpr ::std::uintptr_t rva = 0x21655E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseButton"; using Fn = Fn_ReleaseButton; };
    static ::System::Void ReleaseButton(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_RELEASEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_RELEASEBUTTON_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReleaseAllButtons = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ReleaseAllButtons { static constexpr ::std::uintptr_t rva = 0x21662210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAllButtons"; using Fn = Fn_ReleaseAllButtons; };
    static ::System::Void ReleaseAllButtons(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_RELEASEALLBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_RELEASEALLBUTTONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPointerPosition = ::UnityEngine::Vector2 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPointerPosition { static constexpr ::std::uintptr_t rva = 0x21657140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointerPosition"; using Fn = Fn_GetPointerPosition; };
    static ::UnityEngine::Vector2 GetPointerPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPOINTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPOINTERPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPressedButtons = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPressedButtons { static constexpr ::std::uintptr_t rva = 0x21665830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPressedButtons"; using Fn = Fn_GetPressedButtons; };
    static ::System::Int32 GetPressedButtons(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPRESSEDBUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_GETPRESSEDBUTTONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasAdditionalPressedButtons = ::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasAdditionalPressedButtons { static constexpr ::std::uintptr_t rva = 0x216658C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAdditionalPressedButtons"; using Fn = Fn_HasAdditionalPressedButtons; };
    static ::System::Boolean HasAdditionalPressedButtons(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_HASADDITIONALPRESSEDBUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_HASADDITIONALPRESSEDBUTTONS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerDeviceState) == 0x10, "PointerDeviceState size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements

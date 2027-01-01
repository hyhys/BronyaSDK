#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_INPUTUTILS_SETINPUTGETTERIMPL_OFFSET UNITYSDK_OFFSET(0x216C7550)
#define UNITYENGINE_UI_INPUTUTILS_ISCONTROLLERINPUT_OFFSET UNITYSDK_OFFSET(0x216C7560)
#define UNITYENGINE_UI_INPUTUTILS_SETDROPDOWNSHOW_OFFSET UNITYSDK_OFFSET(0x216C75D0)
#define UNITYENGINE_UI_INPUTUTILS_NOLEADINGCHARS_OFFSET UNITYSDK_OFFSET(0x216C75F0)
#define UNITYENGINE_UI_INPUTUTILS_ELLIPSIS_OFFSET UNITYSDK_OFFSET(0x216C7610)
#define UNITYENGINE_UI_INPUTUTILS_ISTEXTPROOPEN_OFFSET UNITYSDK_OFFSET(0x216C7630)
#define UNITYENGINE_UI_INPUTUTILS_SHAREDRAGTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x216C76C0)
#define UNITYENGINE_UI_INPUTUTILS_BUTTONVALIDTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x216C7760)

namespace UnityEngine::UI {
namespace offsets {
struct InputUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6899u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_mGetter = 0x2B640u;
    static constexpr ::std::uintptr_t kRva_SetInputGetterImpl = 0x216C7550u;
    static constexpr ::std::uintptr_t kRva_IsControllerInput = 0x216C7560u;
    static constexpr ::std::uintptr_t kRva_SetDropdownShow = 0x216C75D0u;
    static constexpr ::std::uintptr_t kRva_NoLeadingChars = 0x216C75F0u;
    static constexpr ::std::uintptr_t kRva_Ellipsis = 0x216C7610u;
    static constexpr ::std::uintptr_t kRva_IsTextProOpen = 0x216C7630u;
    static constexpr ::std::uintptr_t kRva_ShareDragThreshold = 0x216C76C0u;
    static constexpr ::std::uintptr_t kRva_ButtonValidThreshold = 0x216C7760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputUtils_TypeDefinitionIndex = 6899u;
#pragma pack(push, 1)
class InputUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::IInputGetter** StaticGet_mGetter() noexcept {
        return reinterpret_cast<::UnityEngine::UI::IInputGetter**>(::Il2CppClass::GetStaticFieldFromIndex(InputUtils_TypeDefinitionIndex, 0x2B640u));
    }
    using Fn_SetInputGetterImpl = ::System::Void (*)(::UnityEngine::UI::IInputGetter*, const ::MethodInfo*);
    struct Hook_SetInputGetterImpl { static constexpr ::std::uintptr_t rva = 0x216C7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputGetterImpl"; using Fn = Fn_SetInputGetterImpl; };
    static ::System::Void SetInputGetterImpl(::UnityEngine::UI::IInputGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTUTILS_SETINPUTGETTERIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::IInputGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTUTILS_SETINPUTGETTERIMPL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsControllerInput = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsControllerInput { static constexpr ::std::uintptr_t rva = 0x216C7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsControllerInput"; using Fn = Fn_IsControllerInput; };
    static ::System::Boolean IsControllerInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTUTILS_ISCONTROLLERINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTUTILS_ISCONTROLLERINPUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetDropdownShow = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDropdownShow { static constexpr ::std::uintptr_t rva = 0x216C75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDropdownShow"; using Fn = Fn_SetDropdownShow; };
    static ::System::Void SetDropdownShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTUTILS_SETDROPDOWNSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTUTILS_SETDROPDOWNSHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NoLeadingChars = ::Il2CppArray<::System::Int32>* (*)(const ::MethodInfo*);
    struct Hook_NoLeadingChars { static constexpr ::std::uintptr_t rva = 0x216C75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NoLeadingChars"; using Fn = Fn_NoLeadingChars; };
    static ::Il2CppArray<::System::Int32>* NoLeadingChars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTUTILS_NOLEADINGCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTUTILS_NOLEADINGCHARS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Ellipsis = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_Ellipsis { static constexpr ::std::uintptr_t rva = 0x216C7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ellipsis"; using Fn = Fn_Ellipsis; };
    static ::System::Int32 Ellipsis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTUTILS_ELLIPSIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTUTILS_ELLIPSIS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsTextProOpen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsTextProOpen { static constexpr ::std::uintptr_t rva = 0x216C7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTextProOpen"; using Fn = Fn_IsTextProOpen; };
    static ::System::Boolean IsTextProOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTUTILS_ISTEXTPROOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTUTILS_ISTEXTPROOPEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShareDragThreshold = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_ShareDragThreshold { static constexpr ::std::uintptr_t rva = 0x216C76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShareDragThreshold"; using Fn = Fn_ShareDragThreshold; };
    static ::System::Single ShareDragThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTUTILS_SHAREDRAGTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTUTILS_SHAREDRAGTHRESHOLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ButtonValidThreshold = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_ButtonValidThreshold { static constexpr ::std::uintptr_t rva = 0x216C7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ButtonValidThreshold"; using Fn = Fn_ButtonValidThreshold; };
    static ::System::Single ButtonValidThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_INPUTUTILS_BUTTONVALIDTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_INPUTUTILS_BUTTONVALIDTHRESHOLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputUtils) == 0x10, "InputUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

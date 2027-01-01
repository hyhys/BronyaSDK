#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ConsoleVariableProperty.h"

#define UNITYENGINE_CONSOLEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21584FE0)
#define UNITYENGINE_CONSOLEMANAGER_SETSTRING_OFFSET UNITYSDK_OFFSET(0x21584A00)
#define UNITYENGINE_CONSOLEMANAGER_CONTAINS_OFFSET UNITYSDK_OFFSET(0x21584A10)
#define UNITYENGINE_CONSOLEMANAGER_GETCONSOLEVARIABLE_OFFSET UNITYSDK_OFFSET(0x21584A20)
#define UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET UNITYSDK_OFFSET(0x21584B80)
#define UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET_2 UNITYSDK_OFFSET(0x21584BD0)
#define UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET_3 UNITYSDK_OFFSET(0x21584C30)
#define UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET_4 UNITYSDK_OFFSET(0x21584C80)
#define UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x21584CE0)
#define UNITYENGINE_CONSOLEMANAGER_ONCONSOLEVARIABLECHANGED_OFFSET UNITYSDK_OFFSET(0x21584DC0)
#define UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHBOOL_OFFSET UNITYSDK_OFFSET(0x21584BC0)
#define UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHFLOAT_OFFSET UNITYSDK_OFFSET(0x21584C20)
#define UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHINT_OFFSET UNITYSDK_OFFSET(0x21584C70)
#define UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHSTRING_OFFSET UNITYSDK_OFFSET(0x21584CD0)
#define UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCALLBACKNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x21584DB0)

namespace UnityEngine {
namespace offsets {
struct ConsoleManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4060u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_ConsoleVariableChangedCallbackMap = 0x1DD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21584FE0u;
    static constexpr ::std::uintptr_t kRva_SetString = 0x21584A00u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x21584A10u;
    static constexpr ::std::uintptr_t kRva_GetConsoleVariable = 0x21584A20u;
    static constexpr ::std::uintptr_t kRva_RegisterConsoleVariable = 0x21584B80u;
    static constexpr ::std::uintptr_t kRva_RegisterConsoleVariable_2 = 0x21584BD0u;
    static constexpr ::std::uintptr_t kRva_RegisterConsoleVariable_3 = 0x21584C30u;
    static constexpr ::std::uintptr_t kRva_RegisterConsoleVariable_4 = 0x21584C80u;
    static constexpr ::std::uintptr_t kRva_RegisterConsoleVarChangedCallback = 0x21584CE0u;
    static constexpr ::std::uintptr_t kRva_OnConsoleVariableChanged = 0x21584DC0u;
    static constexpr ::std::uintptr_t kRva_RegisterManagedConsoleVariableWithBool = 0x21584BC0u;
    static constexpr ::std::uintptr_t kRva_RegisterManagedConsoleVariableWithFloat = 0x21584C20u;
    static constexpr ::std::uintptr_t kRva_RegisterManagedConsoleVariableWithInt = 0x21584C70u;
    static constexpr ::std::uintptr_t kRva_RegisterManagedConsoleVariableWithString = 0x21584CD0u;
    static constexpr ::std::uintptr_t kRva_RegisterManagedCallbackNotification = 0x21584DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleManager_TypeDefinitionIndex = 4060u;
#pragma pack(push, 1)
class ConsoleManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Action*>** StaticGet_s_ConsoleVariableChangedCallbackMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleManager_TypeDefinitionIndex, 0x1DD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21584FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetString = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetString { static constexpr ::std::uintptr_t rva = 0x21584A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetString"; using Fn = Fn_SetString; };
    static ::System::Void SetString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_SETSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_SETSTRING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x21584A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    static ::System::Boolean Contains(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_CONTAINS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetConsoleVariable = ::UnityEngine::ConsoleVariableProperty (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetConsoleVariable { static constexpr ::std::uintptr_t rva = 0x21584A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConsoleVariable"; using Fn = Fn_GetConsoleVariable; };
    static ::UnityEngine::ConsoleVariableProperty GetConsoleVariable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_GETCONSOLEVARIABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ConsoleVariableProperty (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_GETCONSOLEVARIABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterConsoleVariable = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterConsoleVariable { static constexpr ::std::uintptr_t rva = 0x21584B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterConsoleVariable"; using Fn = Fn_RegisterConsoleVariable; };
    static ::System::Void RegisterConsoleVariable(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterConsoleVariable_2 = ::System::Void (*)(::System::String*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterConsoleVariable_2 { static constexpr ::std::uintptr_t rva = 0x21584BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterConsoleVariable"; using Fn = Fn_RegisterConsoleVariable_2; };
    static ::System::Void RegisterConsoleVariable_2(::System::String* a1, ::System::Single a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterConsoleVariable_3 = ::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterConsoleVariable_3 { static constexpr ::std::uintptr_t rva = 0x21584C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterConsoleVariable"; using Fn = Fn_RegisterConsoleVariable_3; };
    static ::System::Void RegisterConsoleVariable_3(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterConsoleVariable_4 = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterConsoleVariable_4 { static constexpr ::std::uintptr_t rva = 0x21584C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterConsoleVariable"; using Fn = Fn_RegisterConsoleVariable_4; };
    static ::System::Void RegisterConsoleVariable_4(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARIABLE_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterConsoleVarChangedCallback = ::System::Void (*)(::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterConsoleVarChangedCallback { static constexpr ::std::uintptr_t rva = 0x21584CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterConsoleVarChangedCallback"; using Fn = Fn_RegisterConsoleVarChangedCallback; };
    static ::System::Void RegisterConsoleVarChangedCallback(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARCHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_REGISTERCONSOLEVARCHANGEDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnConsoleVariableChanged = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OnConsoleVariableChanged { static constexpr ::std::uintptr_t rva = 0x21584DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConsoleVariableChanged"; using Fn = Fn_OnConsoleVariableChanged; };
    static ::System::Void OnConsoleVariableChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_ONCONSOLEVARIABLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_ONCONSOLEVARIABLECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterManagedConsoleVariableWithBool = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterManagedConsoleVariableWithBool { static constexpr ::std::uintptr_t rva = 0x21584BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterManagedConsoleVariableWithBool"; using Fn = Fn_RegisterManagedConsoleVariableWithBool; };
    static ::System::Void RegisterManagedConsoleVariableWithBool(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHBOOL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterManagedConsoleVariableWithFloat = ::System::Void (*)(::System::String*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterManagedConsoleVariableWithFloat { static constexpr ::std::uintptr_t rva = 0x21584C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterManagedConsoleVariableWithFloat"; using Fn = Fn_RegisterManagedConsoleVariableWithFloat; };
    static ::System::Void RegisterManagedConsoleVariableWithFloat(::System::String* a1, ::System::Single a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHFLOAT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterManagedConsoleVariableWithInt = ::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterManagedConsoleVariableWithInt { static constexpr ::std::uintptr_t rva = 0x21584C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterManagedConsoleVariableWithInt"; using Fn = Fn_RegisterManagedConsoleVariableWithInt; };
    static ::System::Void RegisterManagedConsoleVariableWithInt(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHINT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterManagedConsoleVariableWithString = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterManagedConsoleVariableWithString { static constexpr ::std::uintptr_t rva = 0x21584CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterManagedConsoleVariableWithString"; using Fn = Fn_RegisterManagedConsoleVariableWithString; };
    static ::System::Void RegisterManagedConsoleVariableWithString(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCONSOLEVARIABLEWITHSTRING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterManagedCallbackNotification = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RegisterManagedCallbackNotification { static constexpr ::std::uintptr_t rva = 0x21584DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterManagedCallbackNotification"; using Fn = Fn_RegisterManagedCallbackNotification; };
    static ::System::Void RegisterManagedCallbackNotification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCALLBACKNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEMANAGER_REGISTERMANAGEDCALLBACKNOTIFICATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleManager) == 0x10, "ConsoleManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

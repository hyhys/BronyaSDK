#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_DEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0x21588A90)
#define UNITYENGINE_DEBUG_CCTOR_OFFSET UNITYSDK_OFFSET(0x21588AA0)
#define UNITYENGINE_DEBUG_GET_UNITYLOGGER_OFFSET UNITYSDK_OFFSET(0x21586A00)
#define UNITYENGINE_DEBUG_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x21586A30)
#define UNITYENGINE_DEBUG_DRAWLINE_OFFSET_2 UNITYSDK_OFFSET(0x21586B60)
#define UNITYENGINE_DEBUG_DRAWLINE_OFFSET_3 UNITYSDK_OFFSET(0x21586C20)
#define UNITYENGINE_DEBUG_DRAWLINE_OFFSET_4 UNITYSDK_OFFSET(0x21586B00)
#define UNITYENGINE_DEBUG_DRAWRAY_OFFSET UNITYSDK_OFFSET(0x21586CE0)
#define UNITYENGINE_DEBUG_DRAWRAY_OFFSET_2 UNITYSDK_OFFSET(0x21586F10)
#define UNITYENGINE_DEBUG_DRAWRAY_OFFSET_3 UNITYSDK_OFFSET(0x21587020)
#define UNITYENGINE_DEBUG_DRAWRAY_OFFSET_4 UNITYSDK_OFFSET(0x21586E10)
#define UNITYENGINE_DEBUG_BREAK_OFFSET UNITYSDK_OFFSET(0x21587120)
#define UNITYENGINE_DEBUG_DEBUGBREAK_OFFSET UNITYSDK_OFFSET(0x21587130)
#define UNITYENGINE_DEBUG_EXTRACTSTACKTRACENOALLOC_OFFSET UNITYSDK_OFFSET(0x21587140)
#define UNITYENGINE_DEBUG_LOG_OFFSET UNITYSDK_OFFSET(0x21587150)
#define UNITYENGINE_DEBUG_LOG_OFFSET_2 UNITYSDK_OFFSET(0x215871B0)
#define UNITYENGINE_DEBUG_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x21587220)
#define UNITYENGINE_DEBUG_LOGFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x21587290)
#define UNITYENGINE_DEBUG_LOGFORMAT_OFFSET_3 UNITYSDK_OFFSET(0x215873F0)
#define UNITYENGINE_DEBUG_LOGERROR_OFFSET UNITYSDK_OFFSET(0x21584F80)
#define UNITYENGINE_DEBUG_LOGERROR_OFFSET_2 UNITYSDK_OFFSET(0x215876A0)
#define UNITYENGINE_DEBUG_LOGERRORFORMAT_OFFSET UNITYSDK_OFFSET(0x21587710)
#define UNITYENGINE_DEBUG_LOGERRORFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x21587780)
#define UNITYENGINE_DEBUG_CLEARDEVELOPERCONSOLE_OFFSET UNITYSDK_OFFSET(0x215878D0)
#define UNITYENGINE_DEBUG_GET_DEVELOPERCONSOLEVISIBLE_OFFSET UNITYSDK_OFFSET(0x215878E0)
#define UNITYENGINE_DEBUG_SET_DEVELOPERCONSOLEVISIBLE_OFFSET UNITYSDK_OFFSET(0x215878F0)
#define UNITYENGINE_DEBUG_GET_DEVELOPERCONSOLEPOPUPIFERROR_OFFSET UNITYSDK_OFFSET(0x21587900)
#define UNITYENGINE_DEBUG_SET_DEVELOPERCONSOLEPOPUPIFERROR_OFFSET UNITYSDK_OFFSET(0x21587910)
#define UNITYENGINE_DEBUG_LOGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21587920)
#define UNITYENGINE_DEBUG_LOGEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x21587A70)
#define UNITYENGINE_DEBUG_LOGWARNING_OFFSET UNITYSDK_OFFSET(0x215833C0)
#define UNITYENGINE_DEBUG_LOGWARNING_OFFSET_2 UNITYSDK_OFFSET(0x21587BC0)
#define UNITYENGINE_DEBUG_LOGWARNINGFORMAT_OFFSET UNITYSDK_OFFSET(0x21587C30)
#define UNITYENGINE_DEBUG_LOGWARNINGFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x21587CA0)
#define UNITYENGINE_DEBUG_ASSERT_OFFSET UNITYSDK_OFFSET(0x21587E00)
#define UNITYENGINE_DEBUG_ASSERT_OFFSET_2 UNITYSDK_OFFSET(0x21587E70)
#define UNITYENGINE_DEBUG_ASSERT_OFFSET_3 UNITYSDK_OFFSET(0x21587EE0)
#define UNITYENGINE_DEBUG_ASSERT_OFFSET_4 UNITYSDK_OFFSET(0x21587F50)
#define UNITYENGINE_DEBUG_ASSERT_OFFSET_5 UNITYSDK_OFFSET(0x21587FC0)
#define UNITYENGINE_DEBUG_ASSERT_OFFSET_6 UNITYSDK_OFFSET(0x21588040)
#define UNITYENGINE_DEBUG_ASSERTFORMAT_OFFSET UNITYSDK_OFFSET(0x215880C0)
#define UNITYENGINE_DEBUG_ASSERTFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x21588140)
#define UNITYENGINE_DEBUG_LOGASSERTION_OFFSET UNITYSDK_OFFSET(0x215882B0)
#define UNITYENGINE_DEBUG_LOGASSERTION_OFFSET_2 UNITYSDK_OFFSET(0x21588310)
#define UNITYENGINE_DEBUG_LOGASSERTIONFORMAT_OFFSET UNITYSDK_OFFSET(0x21588380)
#define UNITYENGINE_DEBUG_LOGASSERTIONFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x215883F0)
#define UNITYENGINE_DEBUG_GET_ISDEBUGBUILD_OFFSET UNITYSDK_OFFSET(0x21588550)
#define UNITYENGINE_DEBUG_OPENCONSOLEFILE_OFFSET UNITYSDK_OFFSET(0x21588560)
#define UNITYENGINE_DEBUG_GETDIAGNOSTICSWITCHES_OFFSET UNITYSDK_OFFSET(0x21588570)
#define UNITYENGINE_DEBUG_GETDIAGNOSTICSWITCH_OFFSET UNITYSDK_OFFSET(0x21588580)
#define UNITYENGINE_DEBUG_SETDIAGNOSTICSWITCH_OFFSET UNITYSDK_OFFSET(0x21588590)
#define UNITYENGINE_DEBUG_CALLOVERRIDENDEBUGHANDLER_OFFSET UNITYSDK_OFFSET(0x215885A0)
#define UNITYENGINE_DEBUG_ISLOGGINGENABLED_OFFSET UNITYSDK_OFFSET(0x215888B0)
#define UNITYENGINE_DEBUG_SETLOGMASK_OFFSET UNITYSDK_OFFSET(0x215889B0)
#define UNITYENGINE_DEBUG_STARTRPGENGINELOG_OFFSET UNITYSDK_OFFSET(0x215889C0)
#define UNITYENGINE_DEBUG_STOPRPGENGINELOG_OFFSET UNITYSDK_OFFSET(0x215889D0)
#define UNITYENGINE_DEBUG_ASSERT_OFFSET_7 UNITYSDK_OFFSET(0x215889E0)
#define UNITYENGINE_DEBUG_GET_LOGGER_OFFSET UNITYSDK_OFFSET(0x21588A60)
#define UNITYENGINE_DEBUG_DRAWLINE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21586CD0)

namespace UnityEngine {
namespace offsets {
struct Debug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4070u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Logger = 0x2060u;
    static constexpr ::std::uint32_t kStatic_s_DefaultLogger = 0x2068u;
    static constexpr ::std::uint32_t kStatic_IgnoreAllFilters = 0xD40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21588A90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21588AA0u;
    static constexpr ::std::uintptr_t kRva_get_unityLogger = 0x21586A00u;
    static constexpr ::std::uintptr_t kRva_DrawLine = 0x21586A30u;
    static constexpr ::std::uintptr_t kRva_DrawLine_2 = 0x21586B60u;
    static constexpr ::std::uintptr_t kRva_DrawLine_3 = 0x21586C20u;
    static constexpr ::std::uintptr_t kRva_DrawLine_4 = 0x21586B00u;
    static constexpr ::std::uintptr_t kRva_DrawRay = 0x21586CE0u;
    static constexpr ::std::uintptr_t kRva_DrawRay_2 = 0x21586F10u;
    static constexpr ::std::uintptr_t kRva_DrawRay_3 = 0x21587020u;
    static constexpr ::std::uintptr_t kRva_DrawRay_4 = 0x21586E10u;
    static constexpr ::std::uintptr_t kRva_Break = 0x21587120u;
    static constexpr ::std::uintptr_t kRva_DebugBreak = 0x21587130u;
    static constexpr ::std::uintptr_t kRva_ExtractStackTraceNoAlloc = 0x21587140u;
    static constexpr ::std::uintptr_t kRva_Log = 0x21587150u;
    static constexpr ::std::uintptr_t kRva_Log_2 = 0x215871B0u;
    static constexpr ::std::uintptr_t kRva_LogFormat = 0x21587220u;
    static constexpr ::std::uintptr_t kRva_LogFormat_2 = 0x21587290u;
    static constexpr ::std::uintptr_t kRva_LogFormat_3 = 0x215873F0u;
    static constexpr ::std::uintptr_t kRva_LogError = 0x21584F80u;
    static constexpr ::std::uintptr_t kRva_LogError_2 = 0x215876A0u;
    static constexpr ::std::uintptr_t kRva_LogErrorFormat = 0x21587710u;
    static constexpr ::std::uintptr_t kRva_LogErrorFormat_2 = 0x21587780u;
    static constexpr ::std::uintptr_t kRva_ClearDeveloperConsole = 0x215878D0u;
    static constexpr ::std::uintptr_t kRva_get_developerConsoleVisible = 0x215878E0u;
    static constexpr ::std::uintptr_t kRva_set_developerConsoleVisible = 0x215878F0u;
    static constexpr ::std::uintptr_t kRva_get_developerConsolePopupIfError = 0x21587900u;
    static constexpr ::std::uintptr_t kRva_set_developerConsolePopupIfError = 0x21587910u;
    static constexpr ::std::uintptr_t kRva_LogException = 0x21587920u;
    static constexpr ::std::uintptr_t kRva_LogException_2 = 0x21587A70u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0x215833C0u;
    static constexpr ::std::uintptr_t kRva_LogWarning_2 = 0x21587BC0u;
    static constexpr ::std::uintptr_t kRva_LogWarningFormat = 0x21587C30u;
    static constexpr ::std::uintptr_t kRva_LogWarningFormat_2 = 0x21587CA0u;
    static constexpr ::std::uintptr_t kRva_Assert = 0x21587E00u;
    static constexpr ::std::uintptr_t kRva_Assert_2 = 0x21587E70u;
    static constexpr ::std::uintptr_t kRva_Assert_3 = 0x21587EE0u;
    static constexpr ::std::uintptr_t kRva_Assert_4 = 0x21587F50u;
    static constexpr ::std::uintptr_t kRva_Assert_5 = 0x21587FC0u;
    static constexpr ::std::uintptr_t kRva_Assert_6 = 0x21588040u;
    static constexpr ::std::uintptr_t kRva_AssertFormat = 0x215880C0u;
    static constexpr ::std::uintptr_t kRva_AssertFormat_2 = 0x21588140u;
    static constexpr ::std::uintptr_t kRva_LogAssertion = 0x215882B0u;
    static constexpr ::std::uintptr_t kRva_LogAssertion_2 = 0x21588310u;
    static constexpr ::std::uintptr_t kRva_LogAssertionFormat = 0x21588380u;
    static constexpr ::std::uintptr_t kRva_LogAssertionFormat_2 = 0x215883F0u;
    static constexpr ::std::uintptr_t kRva_get_isDebugBuild = 0x21588550u;
    static constexpr ::std::uintptr_t kRva_OpenConsoleFile = 0x21588560u;
    static constexpr ::std::uintptr_t kRva_GetDiagnosticSwitches = 0x21588570u;
    static constexpr ::std::uintptr_t kRva_GetDiagnosticSwitch = 0x21588580u;
    static constexpr ::std::uintptr_t kRva_SetDiagnosticSwitch = 0x21588590u;
    static constexpr ::std::uintptr_t kRva_CallOverridenDebugHandler = 0x215885A0u;
    static constexpr ::std::uintptr_t kRva_IsLoggingEnabled = 0x215888B0u;
    static constexpr ::std::uintptr_t kRva_SetLogMask = 0x215889B0u;
    static constexpr ::std::uintptr_t kRva_StartRpgEngineLog = 0x215889C0u;
    static constexpr ::std::uintptr_t kRva_StopRpgEngineLog = 0x215889D0u;
    static constexpr ::std::uintptr_t kRva_Assert_7 = 0x215889E0u;
    static constexpr ::std::uintptr_t kRva_get_logger = 0x21588A60u;
    static constexpr ::std::uintptr_t kRva_DrawLine_Injected = 0x21586CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Debug_TypeDefinitionIndex = 4070u;
#pragma pack(push, 1)
class Debug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ILogger** StaticGet_s_Logger() noexcept {
        return reinterpret_cast<::UnityEngine::ILogger**>(::Il2CppClass::GetStaticFieldFromIndex(Debug_TypeDefinitionIndex, 0x2060u));
    }
    [[nodiscard]] static ::UnityEngine::ILogger** StaticGet_s_DefaultLogger() noexcept {
        return reinterpret_cast<::UnityEngine::ILogger**>(::Il2CppClass::GetStaticFieldFromIndex(Debug_TypeDefinitionIndex, 0x2068u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IgnoreAllFilters() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Debug_TypeDefinitionIndex, 0xD40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21588A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21588AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_unityLogger = ::UnityEngine::ILogger* (*)(const ::MethodInfo*);
    struct Hook_get_unityLogger { static constexpr ::std::uintptr_t rva = 0x21586A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unityLogger"; using Fn = Fn_get_unityLogger; };
    static ::UnityEngine::ILogger* get_unityLogger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_GET_UNITYLOGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ILogger* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_GET_UNITYLOGGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DrawLine = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawLine { static constexpr ::std::uintptr_t rva = 0x21586A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawLine"; using Fn = Fn_DrawLine; };
    static ::System::Void DrawLine(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Color a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_DRAWLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_DRAWLINE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawLine_2 = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_DrawLine_2 { static constexpr ::std::uintptr_t rva = 0x21586B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawLine"; using Fn = Fn_DrawLine_2; };
    static ::System::Void DrawLine_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_DRAWLINE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_DRAWLINE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawLine_3 = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DrawLine_3 { static constexpr ::std::uintptr_t rva = 0x21586C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawLine"; using Fn = Fn_DrawLine_3; };
    static ::System::Void DrawLine_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_DRAWLINE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_DRAWLINE_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawLine_4 = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawLine_4 { static constexpr ::std::uintptr_t rva = 0x21586B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawLine"; using Fn = Fn_DrawLine_4; };
    static ::System::Void DrawLine_4(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Color a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_DRAWLINE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_DRAWLINE_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawRay = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawRay { static constexpr ::std::uintptr_t rva = 0x21586CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRay"; using Fn = Fn_DrawRay; };
    static ::System::Void DrawRay(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Color a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_DRAWRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_DRAWRAY_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawRay_2 = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_DrawRay_2 { static constexpr ::std::uintptr_t rva = 0x21586F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRay"; using Fn = Fn_DrawRay_2; };
    static ::System::Void DrawRay_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_DRAWRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_DRAWRAY_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawRay_3 = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DrawRay_3 { static constexpr ::std::uintptr_t rva = 0x21587020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRay"; using Fn = Fn_DrawRay_3; };
    static ::System::Void DrawRay_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_DRAWRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_DRAWRAY_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawRay_4 = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawRay_4 { static constexpr ::std::uintptr_t rva = 0x21586E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRay"; using Fn = Fn_DrawRay_4; };
    static ::System::Void DrawRay_4(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Color a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_DRAWRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_DRAWRAY_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Break = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Break { static constexpr ::std::uintptr_t rva = 0x21587120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Break"; using Fn = Fn_Break; };
    static ::System::Void Break(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_BREAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_BREAK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DebugBreak = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DebugBreak { static constexpr ::std::uintptr_t rva = 0x21587130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugBreak"; using Fn = Fn_DebugBreak; };
    static ::System::Void DebugBreak(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_DEBUGBREAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_DEBUGBREAK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ExtractStackTraceNoAlloc = ::System::Int32 (*)(::System::Byte*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ExtractStackTraceNoAlloc { static constexpr ::std::uintptr_t rva = 0x21587140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractStackTraceNoAlloc"; using Fn = Fn_ExtractStackTraceNoAlloc; };
    static ::System::Int32 ExtractStackTraceNoAlloc(::System::Byte* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_EXTRACTSTACKTRACENOALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_EXTRACTSTACKTRACENOALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x21587150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log_2 = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Log_2 { static constexpr ::std::uintptr_t rva = 0x215871B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_2; };
    static ::System::Void Log_2(::Il2CppObject* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOG_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat { static constexpr ::std::uintptr_t rva = 0x21587220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat; };
    static ::System::Void LogFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogFormat_2 = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat_2 { static constexpr ::std::uintptr_t rva = 0x21587290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat_2; };
    static ::System::Void LogFormat_2(::UnityEngine::Object* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGFORMAT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogFormat_3 = ::System::Void (*)(::UnityEngine::LogType, ::UnityEngine::LogOption, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat_3 { static constexpr ::std::uintptr_t rva = 0x215873F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat_3; };
    static ::System::Void LogFormat_3(::UnityEngine::LogType a1, ::UnityEngine::LogOption a2, ::UnityEngine::Object* a3, ::System::String* a4, ::Il2CppArray<::Il2CppObject*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGFORMAT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LogType, ::UnityEngine::LogOption, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGFORMAT_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LogError = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0x21584F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    static ::System::Void LogError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogError_2 = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_LogError_2 { static constexpr ::std::uintptr_t rva = 0x215876A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError_2; };
    static ::System::Void LogError_2(::Il2CppObject* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGERROR_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogErrorFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogErrorFormat { static constexpr ::std::uintptr_t rva = 0x21587710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogErrorFormat"; using Fn = Fn_LogErrorFormat; };
    static ::System::Void LogErrorFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGERRORFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGERRORFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogErrorFormat_2 = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogErrorFormat_2 { static constexpr ::std::uintptr_t rva = 0x21587780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogErrorFormat"; using Fn = Fn_LogErrorFormat_2; };
    static ::System::Void LogErrorFormat_2(::UnityEngine::Object* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGERRORFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGERRORFORMAT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearDeveloperConsole = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearDeveloperConsole { static constexpr ::std::uintptr_t rva = 0x215878D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDeveloperConsole"; using Fn = Fn_ClearDeveloperConsole; };
    static ::System::Void ClearDeveloperConsole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_CLEARDEVELOPERCONSOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_CLEARDEVELOPERCONSOLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_developerConsoleVisible = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_developerConsoleVisible { static constexpr ::std::uintptr_t rva = 0x215878E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_developerConsoleVisible"; using Fn = Fn_get_developerConsoleVisible; };
    static ::System::Boolean get_developerConsoleVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_GET_DEVELOPERCONSOLEVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_GET_DEVELOPERCONSOLEVISIBLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_developerConsoleVisible = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_developerConsoleVisible { static constexpr ::std::uintptr_t rva = 0x215878F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_developerConsoleVisible"; using Fn = Fn_set_developerConsoleVisible; };
    static ::System::Void set_developerConsoleVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_SET_DEVELOPERCONSOLEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_SET_DEVELOPERCONSOLEVISIBLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_developerConsolePopupIfError = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_developerConsolePopupIfError { static constexpr ::std::uintptr_t rva = 0x21587900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_developerConsolePopupIfError"; using Fn = Fn_get_developerConsolePopupIfError; };
    static ::System::Boolean get_developerConsolePopupIfError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_GET_DEVELOPERCONSOLEPOPUPIFERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_GET_DEVELOPERCONSOLEPOPUPIFERROR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_developerConsolePopupIfError = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_developerConsolePopupIfError { static constexpr ::std::uintptr_t rva = 0x21587910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_developerConsolePopupIfError"; using Fn = Fn_set_developerConsolePopupIfError; };
    static ::System::Void set_developerConsolePopupIfError(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_SET_DEVELOPERCONSOLEPOPUPIFERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_SET_DEVELOPERCONSOLEPOPUPIFERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogException = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_LogException { static constexpr ::std::uintptr_t rva = 0x21587920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogException"; using Fn = Fn_LogException; };
    static ::System::Void LogException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogException_2 = ::System::Void (*)(::System::Exception*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_LogException_2 { static constexpr ::std::uintptr_t rva = 0x21587A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogException"; using Fn = Fn_LogException_2; };
    static ::System::Void LogException_2(::System::Exception* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGEXCEPTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGEXCEPTION_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0x215833C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    static ::System::Void LogWarning(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGWARNING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogWarning_2 = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_LogWarning_2 { static constexpr ::std::uintptr_t rva = 0x21587BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning_2; };
    static ::System::Void LogWarning_2(::Il2CppObject* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGWARNING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGWARNING_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogWarningFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarningFormat { static constexpr ::std::uintptr_t rva = 0x21587C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarningFormat"; using Fn = Fn_LogWarningFormat; };
    static ::System::Void LogWarningFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGWARNINGFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGWARNINGFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogWarningFormat_2 = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarningFormat_2 { static constexpr ::std::uintptr_t rva = 0x21587CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarningFormat"; using Fn = Fn_LogWarningFormat_2; };
    static ::System::Void LogWarningFormat_2(::UnityEngine::Object* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGWARNINGFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGWARNINGFORMAT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0x21587E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_ASSERT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Assert_2 = ::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Assert_2 { static constexpr ::std::uintptr_t rva = 0x21587E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_2; };
    static ::System::Void Assert_2(::System::Boolean a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_ASSERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_ASSERT_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Assert_3 = ::System::Void (*)(::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Assert_3 { static constexpr ::std::uintptr_t rva = 0x21587EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_3; };
    static ::System::Void Assert_3(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_ASSERT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_ASSERT_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Assert_4 = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Assert_4 { static constexpr ::std::uintptr_t rva = 0x21587F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_4; };
    static ::System::Void Assert_4(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_ASSERT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_ASSERT_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Assert_5 = ::System::Void (*)(::System::Boolean, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Assert_5 { static constexpr ::std::uintptr_t rva = 0x21587FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_5; };
    static ::System::Void Assert_5(::System::Boolean a1, ::Il2CppObject* a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_ASSERT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_ASSERT_OFFSET_5);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Assert_6 = ::System::Void (*)(::System::Boolean, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Assert_6 { static constexpr ::std::uintptr_t rva = 0x21588040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_6; };
    static ::System::Void Assert_6(::System::Boolean a1, ::System::String* a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_ASSERT_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_ASSERT_OFFSET_6);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AssertFormat = ::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AssertFormat { static constexpr ::std::uintptr_t rva = 0x215880C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertFormat"; using Fn = Fn_AssertFormat; };
    static ::System::Void AssertFormat(::System::Boolean a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_ASSERTFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_ASSERTFORMAT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AssertFormat_2 = ::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AssertFormat_2 { static constexpr ::std::uintptr_t rva = 0x21588140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertFormat"; using Fn = Fn_AssertFormat_2; };
    static ::System::Void AssertFormat_2(::System::Boolean a1, ::UnityEngine::Object* a2, ::System::String* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_ASSERTFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_ASSERTFORMAT_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LogAssertion = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogAssertion { static constexpr ::std::uintptr_t rva = 0x215882B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogAssertion"; using Fn = Fn_LogAssertion; };
    static ::System::Void LogAssertion(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGASSERTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGASSERTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogAssertion_2 = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_LogAssertion_2 { static constexpr ::std::uintptr_t rva = 0x21588310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogAssertion"; using Fn = Fn_LogAssertion_2; };
    static ::System::Void LogAssertion_2(::Il2CppObject* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGASSERTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGASSERTION_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogAssertionFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogAssertionFormat { static constexpr ::std::uintptr_t rva = 0x21588380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogAssertionFormat"; using Fn = Fn_LogAssertionFormat; };
    static ::System::Void LogAssertionFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGASSERTIONFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGASSERTIONFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogAssertionFormat_2 = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogAssertionFormat_2 { static constexpr ::std::uintptr_t rva = 0x215883F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogAssertionFormat"; using Fn = Fn_LogAssertionFormat_2; };
    static ::System::Void LogAssertionFormat_2(::UnityEngine::Object* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_LOGASSERTIONFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_LOGASSERTIONFORMAT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_isDebugBuild = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isDebugBuild { static constexpr ::std::uintptr_t rva = 0x21588550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDebugBuild"; using Fn = Fn_get_isDebugBuild; };
    static ::System::Boolean get_isDebugBuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_GET_ISDEBUGBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_GET_ISDEBUGBUILD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OpenConsoleFile = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OpenConsoleFile { static constexpr ::std::uintptr_t rva = 0x21588560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenConsoleFile"; using Fn = Fn_OpenConsoleFile; };
    static ::System::Void OpenConsoleFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_OPENCONSOLEFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_OPENCONSOLEFILE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDiagnosticSwitches = ::System::Void (*)(::Il2CppList<::UnityEngine::DiagnosticSwitch>*, const ::MethodInfo*);
    struct Hook_GetDiagnosticSwitches { static constexpr ::std::uintptr_t rva = 0x21588570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiagnosticSwitches"; using Fn = Fn_GetDiagnosticSwitches; };
    static ::System::Void GetDiagnosticSwitches(::Il2CppList<::UnityEngine::DiagnosticSwitch>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_GETDIAGNOSTICSWITCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::DiagnosticSwitch>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_GETDIAGNOSTICSWITCHES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDiagnosticSwitch = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetDiagnosticSwitch { static constexpr ::std::uintptr_t rva = 0x21588580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiagnosticSwitch"; using Fn = Fn_GetDiagnosticSwitch; };
    static ::Il2CppObject* GetDiagnosticSwitch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_GETDIAGNOSTICSWITCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_GETDIAGNOSTICSWITCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDiagnosticSwitch = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDiagnosticSwitch { static constexpr ::std::uintptr_t rva = 0x21588590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDiagnosticSwitch"; using Fn = Fn_SetDiagnosticSwitch; };
    static ::System::Void SetDiagnosticSwitch(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_SETDIAGNOSTICSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_SETDIAGNOSTICSWITCH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallOverridenDebugHandler = ::System::Boolean (*)(::System::Exception*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_CallOverridenDebugHandler { static constexpr ::std::uintptr_t rva = 0x215885A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallOverridenDebugHandler"; using Fn = Fn_CallOverridenDebugHandler; };
    static ::System::Boolean CallOverridenDebugHandler(::System::Exception* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_CALLOVERRIDENDEBUGHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_CALLOVERRIDENDEBUGHANDLER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsLoggingEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLoggingEnabled { static constexpr ::std::uintptr_t rva = 0x215888B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoggingEnabled"; using Fn = Fn_IsLoggingEnabled; };
    static ::System::Boolean IsLoggingEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_ISLOGGINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_ISLOGGINGENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetLogMask = ::System::Void (*)(::UnityEngine::LogMaskType, const ::MethodInfo*);
    struct Hook_SetLogMask { static constexpr ::std::uintptr_t rva = 0x215889B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLogMask"; using Fn = Fn_SetLogMask; };
    static ::System::Void SetLogMask(::UnityEngine::LogMaskType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_SETLOGMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LogMaskType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_SETLOGMASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartRpgEngineLog = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_StartRpgEngineLog { static constexpr ::std::uintptr_t rva = 0x215889C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRpgEngineLog"; using Fn = Fn_StartRpgEngineLog; };
    static ::System::String* StartRpgEngineLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_STARTRPGENGINELOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_STARTRPGENGINELOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StopRpgEngineLog = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StopRpgEngineLog { static constexpr ::std::uintptr_t rva = 0x215889D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopRpgEngineLog"; using Fn = Fn_StopRpgEngineLog; };
    static ::System::Void StopRpgEngineLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_STOPRPGENGINELOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_STOPRPGENGINELOG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Assert_7 = ::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Assert_7 { static constexpr ::std::uintptr_t rva = 0x215889E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_7; };
    static ::System::Void Assert_7(::System::Boolean a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_ASSERT_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_ASSERT_OFFSET_7);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_logger = ::UnityEngine::ILogger* (*)(const ::MethodInfo*);
    struct Hook_get_logger { static constexpr ::std::uintptr_t rva = 0x21588A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_logger"; using Fn = Fn_get_logger; };
    static ::UnityEngine::ILogger* get_logger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_GET_LOGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ILogger* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_GET_LOGGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DrawLine_Injected = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Color*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawLine_Injected { static constexpr ::std::uintptr_t rva = 0x21586CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawLine_Injected"; using Fn = Fn_DrawLine_Injected; };
    static ::System::Void DrawLine_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Color* a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUG_DRAWLINE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Color*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUG_DRAWLINE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Debug) == 0x10, "Debug size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

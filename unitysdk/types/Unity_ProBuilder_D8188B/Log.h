#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_LOG_CCTOR_OFFSET UNITYSDK_OFFSET(0x21392330)
#define UNITYENGINE_PROBUILDER_LOG_PUSHLOGLEVEL_OFFSET UNITYSDK_OFFSET(0x213915D0)
#define UNITYENGINE_PROBUILDER_LOG_POPLOGLEVEL_OFFSET UNITYSDK_OFFSET(0x21391660)
#define UNITYENGINE_PROBUILDER_LOG_SETLOGLEVEL_OFFSET UNITYSDK_OFFSET(0x213916F0)
#define UNITYENGINE_PROBUILDER_LOG_SETOUTPUT_OFFSET UNITYSDK_OFFSET(0x21391750)
#define UNITYENGINE_PROBUILDER_LOG_SETLOGFILE_OFFSET UNITYSDK_OFFSET(0x213917B0)
#define UNITYENGINE_PROBUILDER_LOG_DEBUG_OFFSET_2 UNITYSDK_OFFSET(0x21391810)
#define UNITYENGINE_PROBUILDER_LOG_DEBUG_OFFSET_3 UNITYSDK_OFFSET(0x21391960)
#define UNITYENGINE_PROBUILDER_LOG_INFO_OFFSET UNITYSDK_OFFSET(0x21391970)
#define UNITYENGINE_PROBUILDER_LOG_INFO_OFFSET_2 UNITYSDK_OFFSET(0x21391A50)
#define UNITYENGINE_PROBUILDER_LOG_WARNING_OFFSET UNITYSDK_OFFSET(0x21391AE0)
#define UNITYENGINE_PROBUILDER_LOG_WARNING_OFFSET_2 UNITYSDK_OFFSET(0x21391BC0)
#define UNITYENGINE_PROBUILDER_LOG_ERROR_OFFSET UNITYSDK_OFFSET(0x21391C50)
#define UNITYENGINE_PROBUILDER_LOG_ERROR_OFFSET_2 UNITYSDK_OFFSET(0x213415B0)
#define UNITYENGINE_PROBUILDER_LOG_DOPRINT_OFFSET UNITYSDK_OFFSET(0x21391870)
#define UNITYENGINE_PROBUILDER_LOG_PRINTTOFILE_OFFSET UNITYSDK_OFFSET(0x21391F40)
#define UNITYENGINE_PROBUILDER_LOG_CLEARLOGFILE_OFFSET UNITYSDK_OFFSET(0x21392210)
#define UNITYENGINE_PROBUILDER_LOG_PRINTTOCONSOLE_OFFSET UNITYSDK_OFFSET(0x21391D30)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Log_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46274u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_LogFilePath = 0x3FC00u;
    static constexpr ::std::uint32_t kStatic_s_logStack = 0x3FC08u;
    static constexpr ::std::uint32_t kStatic_s_Output = 0xEC40u;
    static constexpr ::std::uint32_t kStatic_s_LogLevel = 0xEC44u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21392330u;
    static constexpr ::std::uintptr_t kRva_PushLogLevel = 0x213915D0u;
    static constexpr ::std::uintptr_t kRva_PopLogLevel = 0x21391660u;
    static constexpr ::std::uintptr_t kRva_SetLogLevel = 0x213916F0u;
    static constexpr ::std::uintptr_t kRva_SetOutput = 0x21391750u;
    static constexpr ::std::uintptr_t kRva_SetLogFile = 0x213917B0u;
    static constexpr ::std::uintptr_t kRva_Debug_2 = 0x21391810u;
    static constexpr ::std::uintptr_t kRva_Debug_3 = 0x21391960u;
    static constexpr ::std::uintptr_t kRva_Info = 0x21391970u;
    static constexpr ::std::uintptr_t kRva_Info_2 = 0x21391A50u;
    static constexpr ::std::uintptr_t kRva_Warning = 0x21391AE0u;
    static constexpr ::std::uintptr_t kRva_Warning_2 = 0x21391BC0u;
    static constexpr ::std::uintptr_t kRva_Error = 0x21391C50u;
    static constexpr ::std::uintptr_t kRva_Error_2 = 0x213415B0u;
    static constexpr ::std::uintptr_t kRva_DoPrint = 0x21391870u;
    static constexpr ::std::uintptr_t kRva_PrintToFile = 0x21391F40u;
    static constexpr ::std::uintptr_t kRva_ClearLogFile = 0x21392210u;
    static constexpr ::std::uintptr_t kRva_PrintToConsole = 0x21391D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Log_TypeDefinitionIndex = 46274u;
#pragma pack(push, 1)
class Log : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_s_LogFilePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Log_TypeDefinitionIndex, 0x3FC00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_logStack() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Log_TypeDefinitionIndex, 0x3FC08u));
    }
    [[nodiscard]] static ::UnityEngine::ProBuilder::LogOutput* StaticGet_s_Output() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::LogOutput*>(::Il2CppClass::GetStaticFieldFromIndex(Log_TypeDefinitionIndex, 0xEC40u));
    }
    [[nodiscard]] static ::UnityEngine::ProBuilder::LogLevel* StaticGet_s_LogLevel() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::LogLevel*>(::Il2CppClass::GetStaticFieldFromIndex(Log_TypeDefinitionIndex, 0xEC44u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21392330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PushLogLevel = ::System::Void (*)(::UnityEngine::ProBuilder::LogLevel, const ::MethodInfo*);
    struct Hook_PushLogLevel { static constexpr ::std::uintptr_t rva = 0x213915D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushLogLevel"; using Fn = Fn_PushLogLevel; };
    static ::System::Void PushLogLevel(::UnityEngine::ProBuilder::LogLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_PUSHLOGLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::LogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_PUSHLOGLEVEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PopLogLevel = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PopLogLevel { static constexpr ::std::uintptr_t rva = 0x21391660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopLogLevel"; using Fn = Fn_PopLogLevel; };
    static ::System::Void PopLogLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_POPLOGLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_POPLOGLEVEL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetLogLevel = ::System::Void (*)(::UnityEngine::ProBuilder::LogLevel, const ::MethodInfo*);
    struct Hook_SetLogLevel { static constexpr ::std::uintptr_t rva = 0x213916F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLogLevel"; using Fn = Fn_SetLogLevel; };
    static ::System::Void SetLogLevel(::UnityEngine::ProBuilder::LogLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_SETLOGLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::LogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_SETLOGLEVEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetOutput = ::System::Void (*)(::UnityEngine::ProBuilder::LogOutput, const ::MethodInfo*);
    struct Hook_SetOutput { static constexpr ::std::uintptr_t rva = 0x21391750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutput"; using Fn = Fn_SetOutput; };
    static ::System::Void SetOutput(::UnityEngine::ProBuilder::LogOutput a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_SETOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::LogOutput, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_SETOUTPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLogFile = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetLogFile { static constexpr ::std::uintptr_t rva = 0x213917B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLogFile"; using Fn = Fn_SetLogFile; };
    static ::System::Void SetLogFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_SETLOGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_SETLOGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Debug_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Debug_2 { static constexpr ::std::uintptr_t rva = 0x21391810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Debug"; using Fn = Fn_Debug_2; };
    static ::System::Void Debug_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_DEBUG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_DEBUG_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Debug_3 = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Debug_3 { static constexpr ::std::uintptr_t rva = 0x21391960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Debug"; using Fn = Fn_Debug_3; };
    static ::System::Void Debug_3(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_DEBUG_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_DEBUG_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Info = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Info { static constexpr ::std::uintptr_t rva = 0x21391970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Info"; using Fn = Fn_Info; };
    static ::System::Void Info(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_INFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Info_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Info_2 { static constexpr ::std::uintptr_t rva = 0x21391A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Info"; using Fn = Fn_Info_2; };
    static ::System::Void Info_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_INFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_INFO_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Warning = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Warning { static constexpr ::std::uintptr_t rva = 0x21391AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Warning"; using Fn = Fn_Warning; };
    static ::System::Void Warning(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_WARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_WARNING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Warning_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Warning_2 { static constexpr ::std::uintptr_t rva = 0x21391BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Warning"; using Fn = Fn_Warning_2; };
    static ::System::Void Warning_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_WARNING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_WARNING_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Error = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Error { static constexpr ::std::uintptr_t rva = 0x21391C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error; };
    static ::System::Void Error(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_ERROR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Error_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Error_2 { static constexpr ::std::uintptr_t rva = 0x213415B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error_2; };
    static ::System::Void Error_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_ERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_ERROR_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoPrint = ::System::Void (*)(::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_DoPrint { static constexpr ::std::uintptr_t rva = 0x21391870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPrint"; using Fn = Fn_DoPrint; };
    static ::System::Void DoPrint(::System::String* a1, ::UnityEngine::LogType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_DOPRINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_DOPRINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PrintToFile = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PrintToFile { static constexpr ::std::uintptr_t rva = 0x21391F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintToFile"; using Fn = Fn_PrintToFile; };
    static ::System::Void PrintToFile(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_PRINTTOFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_PRINTTOFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearLogFile = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearLogFile { static constexpr ::std::uintptr_t rva = 0x21392210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLogFile"; using Fn = Fn_ClearLogFile; };
    static ::System::Void ClearLogFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_CLEARLOGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_CLEARLOGFILE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PrintToConsole = ::System::Void (*)(::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_PrintToConsole { static constexpr ::std::uintptr_t rva = 0x21391D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintToConsole"; using Fn = Fn_PrintToConsole; };
    static ::System::Void PrintToConsole(::System::String* a1, ::UnityEngine::LogType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_LOG_PRINTTOCONSOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_LOG_PRINTTOCONSOLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Log) == 0x10, "Log size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder

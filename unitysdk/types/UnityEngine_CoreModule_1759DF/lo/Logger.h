#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/lo/LogType.h"

#define UNITYENGINE_LOGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x2159DC50)
#define UNITYENGINE_LOGGER_GET_LOGHANDLER_OFFSET UNITYSDK_OFFSET(0x2159DC60)
#define UNITYENGINE_LOGGER_SET_LOGHANDLER_OFFSET UNITYSDK_OFFSET(0x2159DC70)
#define UNITYENGINE_LOGGER_GET_LOGENABLED_OFFSET UNITYSDK_OFFSET(0x2159DC80)
#define UNITYENGINE_LOGGER_SET_LOGENABLED_OFFSET UNITYSDK_OFFSET(0x2159DC90)
#define UNITYENGINE_LOGGER_GET_FILTERLOGTYPE_OFFSET UNITYSDK_OFFSET(0x2159DCA0)
#define UNITYENGINE_LOGGER_SET_FILTERLOGTYPE_OFFSET UNITYSDK_OFFSET(0x2159DCB0)
#define UNITYENGINE_LOGGER_ISLOGTYPEALLOWED_OFFSET UNITYSDK_OFFSET(0x2159DCC0)
#define UNITYENGINE_LOGGER_GETSTRING_OFFSET UNITYSDK_OFFSET(0x2159DCF0)
#define UNITYENGINE_LOGGER_LOG_OFFSET UNITYSDK_OFFSET(0x2159DEB0)
#define UNITYENGINE_LOGGER_LOG_OFFSET_2 UNITYSDK_OFFSET(0x2159E070)
#define UNITYENGINE_LOGGER_LOGERROR_OFFSET UNITYSDK_OFFSET(0x2159E230)
#define UNITYENGINE_LOGGER_LOGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x2159E470)
#define UNITYENGINE_LOGGER_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x2159E580)
#define UNITYENGINE_LOGGER_LOGFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x2159E6C0)

namespace UnityEngine {
namespace offsets {
struct Logger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4216u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__logHandler_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__logEnabled_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__filterLogType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2159DC50u;
    static constexpr ::std::uintptr_t kRva_get_logHandler = 0x2159DC60u;
    static constexpr int kSlot_get_logHandler = 4;
    static constexpr ::std::uintptr_t kRva_set_logHandler = 0x2159DC70u;
    static constexpr int kSlot_set_logHandler = 14;
    static constexpr ::std::uintptr_t kRva_get_logEnabled = 0x2159DC80u;
    static constexpr int kSlot_get_logEnabled = 5;
    static constexpr ::std::uintptr_t kRva_set_logEnabled = 0x2159DC90u;
    static constexpr int kSlot_set_logEnabled = 6;
    static constexpr ::std::uintptr_t kRva_get_filterLogType = 0x2159DCA0u;
    static constexpr int kSlot_get_filterLogType = 15;
    static constexpr ::std::uintptr_t kRva_set_filterLogType = 0x2159DCB0u;
    static constexpr int kSlot_set_filterLogType = 16;
    static constexpr ::std::uintptr_t kRva_IsLogTypeAllowed = 0x2159DCC0u;
    static constexpr int kSlot_IsLogTypeAllowed = 7;
    static constexpr ::std::uintptr_t kRva_GetString = 0x2159DCF0u;
    static constexpr ::std::uintptr_t kRva_Log = 0x2159DEB0u;
    static constexpr int kSlot_Log = 8;
    static constexpr ::std::uintptr_t kRva_Log_2 = 0x2159E070u;
    static constexpr int kSlot_Log_2 = 9;
    static constexpr ::std::uintptr_t kRva_LogError = 0x2159E230u;
    static constexpr int kSlot_LogError = 10;
    static constexpr ::std::uintptr_t kRva_LogException = 0x2159E470u;
    static constexpr int kSlot_LogException = 13;
    static constexpr ::std::uintptr_t kRva_LogFormat = 0x2159E580u;
    static constexpr int kSlot_LogFormat = 11;
    static constexpr ::std::uintptr_t kRva_LogFormat_2 = 0x2159E6C0u;
    static constexpr int kSlot_LogFormat_2 = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Logger_TypeDefinitionIndex = 4216u;
#pragma pack(push, 1)
class Logger : public ::Il2CppObject {
public:
    ::UnityEngine::ILogHandler* _logHandler_k_u_BackingField; // 0x10
    ::System::Boolean _logEnabled_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::LogType _filterLogType_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ILogHandler*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2159DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ILogHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ILogHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_logHandler = ::UnityEngine::ILogHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_get_logHandler { static constexpr ::std::uintptr_t rva = 0x2159DC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_logHandler"; using Fn = Fn_get_logHandler; };
    ::UnityEngine::ILogHandler* get_logHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_GET_LOGHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ILogHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_GET_LOGHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::ILogHandler* CallVirtual_get_logHandler() {
        return ::unitysdk::invoke_virtual<::UnityEngine::ILogHandler*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_logHandler = ::System::Void (*)(void*, ::UnityEngine::ILogHandler*, const ::MethodInfo*);
    struct Hook_set_logHandler { static constexpr ::std::uintptr_t rva = 0x2159DC70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_logHandler"; using Fn = Fn_set_logHandler; };
    ::System::Void set_logHandler(::UnityEngine::ILogHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_SET_LOGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ILogHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_SET_LOGHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_logHandler(::UnityEngine::ILogHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_logEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_logEnabled { static constexpr ::std::uintptr_t rva = 0x2159DC80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_logEnabled"; using Fn = Fn_get_logEnabled; };
    ::System::Boolean get_logEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_GET_LOGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_GET_LOGENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_logEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_logEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_logEnabled { static constexpr ::std::uintptr_t rva = 0x2159DC90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_logEnabled"; using Fn = Fn_set_logEnabled; };
    ::System::Void set_logEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_SET_LOGENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_SET_LOGENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_logEnabled(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_filterLogType = ::UnityEngine::LogType (*)(void*, const ::MethodInfo*);
    struct Hook_get_filterLogType { static constexpr ::std::uintptr_t rva = 0x2159DCA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_filterLogType"; using Fn = Fn_get_filterLogType; };
    ::UnityEngine::LogType get_filterLogType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_GET_FILTERLOGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LogType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_GET_FILTERLOGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::LogType CallVirtual_get_filterLogType() {
        return ::unitysdk::invoke_virtual<::UnityEngine::LogType>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_filterLogType = ::System::Void (*)(void*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_set_filterLogType { static constexpr ::std::uintptr_t rva = 0x2159DCB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_filterLogType"; using Fn = Fn_set_filterLogType; };
    ::System::Void set_filterLogType(::UnityEngine::LogType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_SET_FILTERLOGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_SET_FILTERLOGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_filterLogType(::UnityEngine::LogType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_IsLogTypeAllowed = ::System::Boolean (*)(void*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_IsLogTypeAllowed { static constexpr ::std::uintptr_t rva = 0x2159DCC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsLogTypeAllowed"; using Fn = Fn_IsLogTypeAllowed; };
    ::System::Boolean IsLogTypeAllowed(::UnityEngine::LogType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_ISLOGTYPEALLOWED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_ISLOGTYPEALLOWED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLogTypeAllowed(::UnityEngine::LogType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetString = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x2159DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::String* GetString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_GETSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(void*, ::UnityEngine::LogType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x2159DEB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    ::System::Void Log(::UnityEngine::LogType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LogType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_LOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Log(::UnityEngine::LogType a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_Log_2 = ::System::Void (*)(void*, ::UnityEngine::LogType, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Log_2 { static constexpr ::std::uintptr_t rva = 0x2159E070u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_2; };
    ::System::Void Log_2(::UnityEngine::LogType a1, ::Il2CppObject* a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_LOG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LogType, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_LOG_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Log_2(::UnityEngine::LogType a1, ::Il2CppObject* a2, ::UnityEngine::Object* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_LogError = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0x2159E230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    ::System::Void LogError(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_LOGERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LogError(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_LogException = ::System::Void (*)(void*, ::System::Exception*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_LogException { static constexpr ::std::uintptr_t rva = 0x2159E470u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LogException"; using Fn = Fn_LogException; };
    ::System::Void LogException(::System::Exception* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_LOGEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_LOGEXCEPTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LogException(::System::Exception* a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_LogFormat = ::System::Void (*)(void*, ::UnityEngine::LogType, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat { static constexpr ::std::uintptr_t rva = 0x2159E580u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat; };
    ::System::Void LogFormat(::UnityEngine::LogType a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_LOGFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LogType, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_LOGFORMAT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LogFormat(::UnityEngine::LogType a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_LogFormat_2 = ::System::Void (*)(void*, ::UnityEngine::LogType, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat_2 { static constexpr ::std::uintptr_t rva = 0x2159E6C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat_2; };
    ::System::Void LogFormat_2(::UnityEngine::LogType a1, ::UnityEngine::Object* a2, ::System::String* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOGGER_LOGFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LogType, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOGGER_LOGFORMAT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_LogFormat_2(::UnityEngine::LogType a1, ::UnityEngine::Object* a2, ::System::String* a3, ::Il2CppArray<::Il2CppObject*>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Logger) == 0x20, "Logger size mismatch");
static_assert(offsetof(Logger, _logHandler_k_u_BackingField) == 0x10, "Logger._logHandler_k_u_BackingField offset mismatch");
static_assert(offsetof(Logger, _logEnabled_k_u_BackingField) == 0x18, "Logger._logEnabled_k_u_BackingField offset mismatch");
static_assert(offsetof(Logger, _filterLogType_k_u_BackingField) == 0x1C, "Logger._filterLogType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_DEBUGLOGHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x21588B30)
#define UNITYENGINE_DEBUGLOGHANDLER_INTERNAL_LOG_OFFSET UNITYSDK_OFFSET(0x21588B40)
#define UNITYENGINE_DEBUGLOGHANDLER_INTERNAL_LOGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21588B50)
#define UNITYENGINE_DEBUGLOGHANDLER_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x21588B60)
#define UNITYENGINE_DEBUGLOGHANDLER_LOGFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x21587660)
#define UNITYENGINE_DEBUGLOGHANDLER_LOGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21588BA0)

namespace UnityEngine {
namespace offsets {
struct DebugLogHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4069u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21588B30u;
    static constexpr ::std::uintptr_t kRva_Internal_Log = 0x21588B40u;
    static constexpr ::std::uintptr_t kRva_Internal_LogException = 0x21588B50u;
    static constexpr ::std::uintptr_t kRva_LogFormat = 0x21588B60u;
    static constexpr int kSlot_LogFormat = 4;
    static constexpr ::std::uintptr_t kRva_LogFormat_2 = 0x21587660u;
    static constexpr ::std::uintptr_t kRva_LogException = 0x21588BA0u;
    static constexpr int kSlot_LogException = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugLogHandler_TypeDefinitionIndex = 4069u;
#pragma pack(push, 1)
class DebugLogHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21588B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUGLOGHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUGLOGHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Log = ::System::Void (*)(::UnityEngine::LogType, ::UnityEngine::LogOption, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Internal_Log { static constexpr ::std::uintptr_t rva = 0x21588B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Log"; using Fn = Fn_Internal_Log; };
    static ::System::Void Internal_Log(::UnityEngine::LogType a1, ::UnityEngine::LogOption a2, ::System::String* a3, ::UnityEngine::Object* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUGLOGHANDLER_INTERNAL_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LogType, ::UnityEngine::LogOption, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUGLOGHANDLER_INTERNAL_LOG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_LogException = ::System::Void (*)(::System::Exception*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Internal_LogException { static constexpr ::std::uintptr_t rva = 0x21588B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_LogException"; using Fn = Fn_Internal_LogException; };
    static ::System::Void Internal_LogException(::System::Exception* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUGLOGHANDLER_INTERNAL_LOGEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUGLOGHANDLER_INTERNAL_LOGEXCEPTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogFormat = ::System::Void (*)(void*, ::UnityEngine::LogType, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat { static constexpr ::std::uintptr_t rva = 0x21588B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat; };
    ::System::Void LogFormat(::UnityEngine::LogType a1, ::UnityEngine::Object* a2, ::System::String* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUGLOGHANDLER_LOGFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LogType, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUGLOGHANDLER_LOGFORMAT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_LogFormat(::UnityEngine::LogType a1, ::UnityEngine::Object* a2, ::System::String* a3, ::Il2CppArray<::Il2CppObject*>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_LogFormat_2 = ::System::Void (*)(void*, ::UnityEngine::LogType, ::UnityEngine::LogOption, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat_2 { static constexpr ::std::uintptr_t rva = 0x21587660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat_2; };
    ::System::Void LogFormat_2(::UnityEngine::LogType a1, ::UnityEngine::LogOption a2, ::UnityEngine::Object* a3, ::System::String* a4, ::Il2CppArray<::Il2CppObject*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUGLOGHANDLER_LOGFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LogType, ::UnityEngine::LogOption, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUGLOGHANDLER_LOGFORMAT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LogException = ::System::Void (*)(void*, ::System::Exception*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_LogException { static constexpr ::std::uintptr_t rva = 0x21588BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LogException"; using Fn = Fn_LogException; };
    ::System::Void LogException(::System::Exception* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEBUGLOGHANDLER_LOGEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEBUGLOGHANDLER_LOGEXCEPTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LogException(::System::Exception* a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugLogHandler) == 0x10, "DebugLogHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOG_INTERNAL_OFFSET UNITYSDK_OFFSET(0x17E03370)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGIF_OFFSET UNITYSDK_OFFSET(0x17E03380)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOG_OFFSET UNITYSDK_OFFSET(0x17E03390)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGWARNING_OFFSET UNITYSDK_OFFSET(0x17E033A0)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGERROR_OFFSET UNITYSDK_OFFSET(0x17E033B0)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGMULTICAST_OFFSET UNITYSDK_OFFSET(0x17E03430)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDTAG_OFFSET UNITYSDK_OFFSET(0x17E03440)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDTYPE_OFFSET UNITYSDK_OFFSET(0x17E03450)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDREADABLECODE_OFFSET UNITYSDK_OFFSET(0x17E03460)

namespace Coffee::UIParticleInternal {
namespace offsets {
struct Logging_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Log_Internal = 0x17E03370u;
    static constexpr ::std::uintptr_t kRva_LogIf = 0x17E03380u;
    static constexpr ::std::uintptr_t kRva_Log = 0x17E03390u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0x17E033A0u;
    static constexpr ::std::uintptr_t kRva_LogError = 0x17E033B0u;
    static constexpr ::std::uintptr_t kRva_LogMulticast = 0x17E03430u;
    static constexpr ::std::uintptr_t kRva_AppendTag = 0x17E03440u;
    static constexpr ::std::uintptr_t kRva_AppendType = 0x17E03450u;
    static constexpr ::std::uintptr_t kRva_AppendReadableCode = 0x17E03460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Logging_TypeDefinitionIndex = 41505u;
#pragma pack(push, 1)
class Logging : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Log_Internal = ::System::Void (*)(::UnityEngine::LogType, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Log_Internal { static constexpr ::std::uintptr_t rva = 0x17E03370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log_Internal"; using Fn = Fn_Log_Internal; };
    static ::System::Void Log_Internal(::UnityEngine::LogType a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::UnityEngine::Object* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_LOGGING_LOG_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::LogType, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOG_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LogIf = ::System::Void (*)(::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_LogIf { static constexpr ::std::uintptr_t rva = 0x17E03380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogIf"; using Fn = Fn_LogIf; };
    static ::System::Void LogIf(::System::Boolean a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::UnityEngine::Object* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGIF_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x17E03390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::Il2CppObject* a1, ::Il2CppObject* a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_LOGGING_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0x17E033A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    static ::System::Void LogWarning(::Il2CppObject* a1, ::Il2CppObject* a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGWARNING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogError = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0x17E033B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    static ::System::Void LogError(::Il2CppObject* a1, ::Il2CppObject* a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGERROR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogMulticast = ::System::Void (*)(::System::Type*, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogMulticast { static constexpr ::std::uintptr_t rva = 0x17E03430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogMulticast"; using Fn = Fn_LogMulticast; };
    static ::System::Void LogMulticast(::System::Type* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGMULTICAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGMULTICAST_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AppendTag = ::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AppendTag { static constexpr ::std::uintptr_t rva = 0x17E03440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendTag"; using Fn = Fn_AppendTag; };
    static ::System::Void AppendTag(::System::Text::StringBuilder* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDTAG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AppendType = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Type*, const ::MethodInfo*);
    struct Hook_AppendType { static constexpr ::std::uintptr_t rva = 0x17E03450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendType"; using Fn = Fn_AppendType; };
    static ::System::Void AppendType(::System::Text::StringBuilder* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDTYPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AppendReadableCode = ::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AppendReadableCode { static constexpr ::std::uintptr_t rva = 0x17E03460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendReadableCode"; using Fn = Fn_AppendReadableCode; };
    static ::System::Void AppendReadableCode(::System::Text::StringBuilder* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDREADABLECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDREADABLECODE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Logging) == 0x10, "Logging size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal

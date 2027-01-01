#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_LOGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E9F30)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOG_OFFSET UNITYSDK_OFFSET(0x1D8E9990)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x1D8AC840)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOGWARNING_OFFSET UNITYSDK_OFFSET(0x1D8B8DB0)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOGWARNINGFORMAT_OFFSET UNITYSDK_OFFSET(0x1D8AE790)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOGERROR_OFFSET UNITYSDK_OFFSET(0x1D8B2020)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOGERRORFORMAT_OFFSET UNITYSDK_OFFSET(0x1D8ACC30)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOGERROR_OFFSET_2 UNITYSDK_OFFSET(0x1D8E9B80)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOGASSERTION_OFFSET UNITYSDK_OFFSET(0x1D8E9DC0)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOGASSERTIONFORMAT_OFFSET UNITYSDK_OFFSET(0x1D8E9E70)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOGTOCOOKLOGSIFON_OFFSET UNITYSDK_OFFSET(0x1D8E9A10)
#define HOUDINIENGINEUNITY_HEU_LOGGER_LOGTOCOOKLOGSIFONFORMAT_OFFSET UNITYSDK_OFFSET(0x1D8E9AC0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Logger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42288u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E9F30u;
    static constexpr ::std::uintptr_t kRva_Log = 0x1D8E9990u;
    static constexpr ::std::uintptr_t kRva_LogFormat = 0x1D8AC840u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0x1D8B8DB0u;
    static constexpr ::std::uintptr_t kRva_LogWarningFormat = 0x1D8AE790u;
    static constexpr ::std::uintptr_t kRva_LogError = 0x1D8B2020u;
    static constexpr ::std::uintptr_t kRva_LogErrorFormat = 0x1D8ACC30u;
    static constexpr ::std::uintptr_t kRva_LogError_2 = 0x1D8E9B80u;
    static constexpr ::std::uintptr_t kRva_LogAssertion = 0x1D8E9DC0u;
    static constexpr ::std::uintptr_t kRva_LogAssertionFormat = 0x1D8E9E70u;
    static constexpr ::std::uintptr_t kRva_LogToCookLogsIfOn = 0x1D8E9A10u;
    static constexpr ::std::uintptr_t kRva_LogToCookLogsIfOnFormat = 0x1D8E9AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Logger_TypeDefinitionIndex = 42288u;
#pragma pack(push, 1)
class HEU_Logger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x1D8E9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat { static constexpr ::std::uintptr_t rva = 0x1D8AC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat; };
    static ::System::Void LogFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOGFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOGFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0x1D8B8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    static ::System::Void LogWarning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOGWARNING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogWarningFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarningFormat { static constexpr ::std::uintptr_t rva = 0x1D8AE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarningFormat"; using Fn = Fn_LogWarningFormat; };
    static ::System::Void LogWarningFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOGWARNINGFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOGWARNINGFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogError = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0x1D8B2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    static ::System::Void LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOGERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogErrorFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogErrorFormat { static constexpr ::std::uintptr_t rva = 0x1D8ACC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogErrorFormat"; using Fn = Fn_LogErrorFormat; };
    static ::System::Void LogErrorFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOGERRORFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOGERRORFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogError_2 = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_LogError_2 { static constexpr ::std::uintptr_t rva = 0x1D8E9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError_2; };
    static ::System::Void LogError_2(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOGERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOGERROR_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogAssertion = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogAssertion { static constexpr ::std::uintptr_t rva = 0x1D8E9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogAssertion"; using Fn = Fn_LogAssertion; };
    static ::System::Void LogAssertion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOGASSERTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOGASSERTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogAssertionFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogAssertionFormat { static constexpr ::std::uintptr_t rva = 0x1D8E9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogAssertionFormat"; using Fn = Fn_LogAssertionFormat; };
    static ::System::Void LogAssertionFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOGASSERTIONFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOGASSERTIONFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogToCookLogsIfOn = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogToCookLogsIfOn { static constexpr ::std::uintptr_t rva = 0x1D8E9A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogToCookLogsIfOn"; using Fn = Fn_LogToCookLogsIfOn; };
    static ::System::Void LogToCookLogsIfOn(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOGTOCOOKLOGSIFON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOGTOCOOKLOGSIFON_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogToCookLogsIfOnFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogToCookLogsIfOnFormat { static constexpr ::std::uintptr_t rva = 0x1D8E9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogToCookLogsIfOnFormat"; using Fn = Fn_LogToCookLogsIfOnFormat; };
    static ::System::Void LogToCookLogsIfOnFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOGGER_LOGTOCOOKLOGSIFONFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOGGER_LOGTOCOOKLOGSIFONFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Logger) == 0x10, "HEU_Logger size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

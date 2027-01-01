#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_LOGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9A51B0)
#define INCONTROL_LOGGER_ADD_ONLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0x1D991910)
#define INCONTROL_LOGGER_REMOVE_ONLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0x1D991880)
#define INCONTROL_LOGGER_LOGINFO_OFFSET UNITYSDK_OFFSET(0x1D9919A0)
#define INCONTROL_LOGGER_LOGWARNING_OFFSET UNITYSDK_OFFSET(0x1D99CEC0)
#define INCONTROL_LOGGER_LOGERROR_OFFSET UNITYSDK_OFFSET(0x1D9A0BE0)

namespace InControl {
namespace offsets {
struct Logger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42467u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnLogMessage = 0x3B3B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9A51B0u;
    static constexpr ::std::uintptr_t kRva_add_OnLogMessage = 0x1D991910u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogMessage = 0x1D991880u;
    static constexpr ::std::uintptr_t kRva_LogInfo = 0x1D9919A0u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0x1D99CEC0u;
    static constexpr ::std::uintptr_t kRva_LogError = 0x1D9A0BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Logger_TypeDefinitionIndex = 42467u;
#pragma pack(push, 1)
class Logger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnLogMessage() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Logger_TypeDefinitionIndex, 0x3B3B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9A51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_LOGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_LOGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnLogMessage = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnLogMessage { static constexpr ::std::uintptr_t rva = 0x1D991910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogMessage"; using Fn = Fn_add_OnLogMessage; };
    static ::System::Void add_OnLogMessage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_LOGGER_ADD_ONLOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_LOGGER_ADD_ONLOGMESSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnLogMessage = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnLogMessage { static constexpr ::std::uintptr_t rva = 0x1D991880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogMessage"; using Fn = Fn_remove_OnLogMessage; };
    static ::System::Void remove_OnLogMessage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_LOGGER_REMOVE_ONLOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_LOGGER_REMOVE_ONLOGMESSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogInfo = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogInfo { static constexpr ::std::uintptr_t rva = 0x1D9919A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogInfo"; using Fn = Fn_LogInfo; };
    static ::System::Void LogInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_LOGGER_LOGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_LOGGER_LOGINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0x1D99CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    static ::System::Void LogWarning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_LOGGER_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_LOGGER_LOGWARNING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogError = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0x1D9A0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    static ::System::Void LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_LOGGER_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_LOGGER_LOGERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Logger) == 0x10, "Logger size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl

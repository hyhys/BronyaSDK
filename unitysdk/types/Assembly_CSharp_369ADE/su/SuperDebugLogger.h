#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE20D250)
#define RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_LOGINFO_OFFSET UNITYSDK_OFFSET(0xE20D260)
#define RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xE20D2B0)
#define RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_LOGERROR_OFFSET UNITYSDK_OFFSET(0xE20D300)
#define RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_ASSERT_OFFSET UNITYSDK_OFFSET(0xE20D430)
#define RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_ASSERT_OFFSET_2 UNITYSDK_OFFSET(0xE20D480)
#define RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_BUILDLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0xE20D3B0)

namespace RPG::Client::FateRin::Auxiliary {
namespace offsets {
struct SuperDebugLogger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85768u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20D250u;
    static constexpr ::std::uintptr_t kRva_LogInfo = 0xE20D260u;
    static constexpr int kSlot_LogInfo = 4;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0xE20D2B0u;
    static constexpr int kSlot_LogWarning = 5;
    static constexpr ::std::uintptr_t kRva_LogError = 0xE20D300u;
    static constexpr int kSlot_LogError = 6;
    static constexpr ::std::uintptr_t kRva_Assert = 0xE20D430u;
    static constexpr int kSlot_Assert = 7;
    static constexpr ::std::uintptr_t kRva_Assert_2 = 0xE20D480u;
    static constexpr int kSlot_Assert_2 = 8;
    static constexpr ::std::uintptr_t kRva_m_BuildLogMessage = 0xE20D3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SuperDebugLogger_TypeDefinitionIndex = 85768u;
#pragma pack(push, 1)
class SuperDebugLogger : public ::Il2CppObject {
public:
    ::System::String* m_Name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogInfo = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogInfo { static constexpr ::std::uintptr_t rva = 0xE20D260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LogInfo"; using Fn = Fn_LogInfo; };
    ::System::Void LogInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_LOGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_LOGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LogInfo(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LogWarning = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0xE20D2B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    ::System::Void LogWarning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_LOGWARNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LogWarning(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LogError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0xE20D300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    ::System::Void LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_LOGERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LogError(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Assert = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0xE20D430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    ::System::Void Assert(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_ASSERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Assert(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Assert_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Assert_2 { static constexpr ::std::uintptr_t rva = 0xE20D480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_2; };
    ::System::Void Assert_2(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_ASSERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_ASSERT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Assert_2(::System::Boolean a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_m_BuildLogMessage = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_BuildLogMessage { static constexpr ::std::uintptr_t rva = 0xE20D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildLogMessage"; using Fn = Fn_m_BuildLogMessage; };
    ::System::String* m_BuildLogMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_BUILDLOGMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGER_BUILDLOGMESSAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SuperDebugLogger) == 0x18, "SuperDebugLogger size mismatch");
static_assert(offsetof(SuperDebugLogger, m_Name) == 0x10, "SuperDebugLogger.m_Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Auxiliary

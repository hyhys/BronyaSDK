#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EF8430)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20EF8650)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_ERRORCOUNT_OFFSET UNITYSDK_OFFSET(0x20EF8720)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_ERRORCOUNT_OFFSET UNITYSDK_OFFSET(0x20EF8730)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_WARNINGCOUNT_OFFSET UNITYSDK_OFFSET(0x20EF8740)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_WARNINGCOUNT_OFFSET UNITYSDK_OFFSET(0x20EF8750)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_INFOCOUNT_OFFSET UNITYSDK_OFFSET(0x20EF8760)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_INFOCOUNT_OFFSET UNITYSDK_OFFSET(0x20EF8770)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADD_UPDATED_OFFSET UNITYSDK_OFFSET(0x20EF8780)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_REMOVE_UPDATED_OFFSET UNITYSDK_OFFSET(0x20EF8800)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADD_ERROR_OFFSET UNITYSDK_OFFSET(0x20EEE3D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_REMOVE_ERROR_OFFSET UNITYSDK_OFFSET(0x20EEE600)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_LOGGINGENABLED_OFFSET UNITYSDK_OFFSET(0x20EF8880)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_LOGGINGENABLED_OFFSET UNITYSDK_OFFSET(0x20EF88E0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_LOGHANDLERISOVERRIDEN_OFFSET UNITYSDK_OFFSET(0x20EF8940)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0x20EF89A0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_ALLENTRIES_OFFSET UNITYSDK_OFFSET(0x20EF89C0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EF89D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ONENTRYADDED_OFFSET UNITYSDK_OFFSET(0x20EF8BA0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ONENTRYDUPLICATED_OFFSET UNITYSDK_OFFSET(0x20EF8E40)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ONUPDATED_OFFSET UNITYSDK_OFFSET(0x20EF8B50)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADDENTRY_OFFSET UNITYSDK_OFFSET(0x20EF8F90)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_UNITYLOGCALLBACK_OFFSET UNITYSDK_OFFSET(0x20EF91C0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADJUSTCOUNTER_OFFSET UNITYSDK_OFFSET(0x20EF8DE0)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct StandardConsoleService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39676u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Updated = 0x10u;
    static constexpr ::std::size_t kField_Error = 0x18u;
    static constexpr ::std::size_t kField__consoleEntries = 0x20u;
    static constexpr ::std::size_t kField__expectedLogHandler = 0x28u;
    static constexpr ::std::size_t kField__allConsoleEntries = 0x30u;
    static constexpr ::std::size_t kField__threadLock = 0x38u;
    static constexpr ::std::size_t kField_m_WarningCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_InfoCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_ErrorCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField__collapseEnabled = 0x4Cu;
    static constexpr ::std::size_t kField__hasCleared = 0x4Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EF8430u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20EF8650u;
    static constexpr int kSlot_Dispose = 18;
    static constexpr ::std::uintptr_t kRva_get_ErrorCount = 0x20EF8720u;
    static constexpr int kSlot_get_ErrorCount = 4;
    static constexpr ::std::uintptr_t kRva_set_ErrorCount = 0x20EF8730u;
    static constexpr ::std::uintptr_t kRva_get_WarningCount = 0x20EF8740u;
    static constexpr int kSlot_get_WarningCount = 5;
    static constexpr ::std::uintptr_t kRva_set_WarningCount = 0x20EF8750u;
    static constexpr ::std::uintptr_t kRva_get_InfoCount = 0x20EF8760u;
    static constexpr int kSlot_get_InfoCount = 6;
    static constexpr ::std::uintptr_t kRva_set_InfoCount = 0x20EF8770u;
    static constexpr ::std::uintptr_t kRva_add_Updated = 0x20EF8780u;
    static constexpr int kSlot_add_Updated = 9;
    static constexpr ::std::uintptr_t kRva_remove_Updated = 0x20EF8800u;
    static constexpr int kSlot_remove_Updated = 10;
    static constexpr ::std::uintptr_t kRva_add_Error = 0x20EEE3D0u;
    static constexpr int kSlot_add_Error = 11;
    static constexpr ::std::uintptr_t kRva_remove_Error = 0x20EEE600u;
    static constexpr int kSlot_remove_Error = 12;
    static constexpr ::std::uintptr_t kRva_get_LoggingEnabled = 0x20EF8880u;
    static constexpr int kSlot_get_LoggingEnabled = 13;
    static constexpr ::std::uintptr_t kRva_set_LoggingEnabled = 0x20EF88E0u;
    static constexpr int kSlot_set_LoggingEnabled = 14;
    static constexpr ::std::uintptr_t kRva_get_LogHandlerIsOverriden = 0x20EF8940u;
    static constexpr int kSlot_get_LogHandlerIsOverriden = 15;
    static constexpr ::std::uintptr_t kRva_get_Entries = 0x20EF89A0u;
    static constexpr int kSlot_get_Entries = 7;
    static constexpr ::std::uintptr_t kRva_get_AllEntries = 0x20EF89C0u;
    static constexpr int kSlot_get_AllEntries = 8;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EF89D0u;
    static constexpr int kSlot_Clear = 16;
    static constexpr ::std::uintptr_t kRva_OnEntryAdded = 0x20EF8BA0u;
    static constexpr ::std::uintptr_t kRva_OnEntryDuplicated = 0x20EF8E40u;
    static constexpr ::std::uintptr_t kRva_OnUpdated = 0x20EF8B50u;
    static constexpr ::std::uintptr_t kRva_AddEntry = 0x20EF8F90u;
    static constexpr int kSlot_AddEntry = 17;
    static constexpr ::std::uintptr_t kRva_UnityLogCallback = 0x20EF91C0u;
    static constexpr ::std::uintptr_t kRva_AdjustCounter = 0x20EF8DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandardConsoleService_TypeDefinitionIndex = 39676u;
#pragma pack(push, 1)
class StandardConsoleService : public ::Il2CppObject {
public:
    ::SRDebugger::Services::ConsoleUpdatedEventHandler* Updated; // 0x10
    ::SRDebugger::Services::ConsoleUpdatedEventHandler* Error; // 0x18
    ::Il2CppObject* _consoleEntries; // 0x20
    ::UnityEngine::ILogHandler* _expectedLogHandler; // 0x28
    ::Il2CppObject* _allConsoleEntries; // 0x30
    ::Il2CppObject* _threadLock; // 0x38
    ::System::Int32 m_WarningCount_k_u_BackingField; // 0x40
    ::System::Int32 m_InfoCount_k_u_BackingField; // 0x44
    ::System::Int32 m_ErrorCount_k_u_BackingField; // 0x48
    ::System::Boolean _collapseEnabled; // 0x4C
    ::System::Boolean _hasCleared; // 0x4D
    ::std::uint8_t _tail_pad_0x4E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EF8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20EF8650u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_ErrorCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorCount { static constexpr ::std::uintptr_t rva = 0x20EF8720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ErrorCount"; using Fn = Fn_get_ErrorCount; };
    ::System::Int32 get_ErrorCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_ERRORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_ERRORCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ErrorCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ErrorCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ErrorCount { static constexpr ::std::uintptr_t rva = 0x20EF8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ErrorCount"; using Fn = Fn_set_ErrorCount; };
    ::System::Void set_ErrorCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_ERRORCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_ERRORCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WarningCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WarningCount { static constexpr ::std::uintptr_t rva = 0x20EF8740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_WarningCount"; using Fn = Fn_get_WarningCount; };
    ::System::Int32 get_WarningCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_WARNINGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_WARNINGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_WarningCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_WarningCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WarningCount { static constexpr ::std::uintptr_t rva = 0x20EF8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WarningCount"; using Fn = Fn_set_WarningCount; };
    ::System::Void set_WarningCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_WARNINGCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_WARNINGCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InfoCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InfoCount { static constexpr ::std::uintptr_t rva = 0x20EF8760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_InfoCount"; using Fn = Fn_get_InfoCount; };
    ::System::Int32 get_InfoCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_INFOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_INFOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_InfoCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_InfoCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_InfoCount { static constexpr ::std::uintptr_t rva = 0x20EF8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InfoCount"; using Fn = Fn_set_InfoCount; };
    ::System::Void set_InfoCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_INFOCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_INFOCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Updated = ::System::Void (*)(void*, ::SRDebugger::Services::ConsoleUpdatedEventHandler*, const ::MethodInfo*);
    struct Hook_add_Updated { static constexpr ::std::uintptr_t rva = 0x20EF8780u; static constexpr int slot = 9; static constexpr ::std::string_view name = "add_Updated"; using Fn = Fn_add_Updated; };
    ::System::Void add_Updated(::SRDebugger::Services::ConsoleUpdatedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADD_UPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::ConsoleUpdatedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADD_UPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_Updated(::SRDebugger::Services::ConsoleUpdatedEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_remove_Updated = ::System::Void (*)(void*, ::SRDebugger::Services::ConsoleUpdatedEventHandler*, const ::MethodInfo*);
    struct Hook_remove_Updated { static constexpr ::std::uintptr_t rva = 0x20EF8800u; static constexpr int slot = 10; static constexpr ::std::string_view name = "remove_Updated"; using Fn = Fn_remove_Updated; };
    ::System::Void remove_Updated(::SRDebugger::Services::ConsoleUpdatedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_REMOVE_UPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::ConsoleUpdatedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_REMOVE_UPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_Updated(::SRDebugger::Services::ConsoleUpdatedEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_add_Error = ::System::Void (*)(void*, ::SRDebugger::Services::ConsoleUpdatedEventHandler*, const ::MethodInfo*);
    struct Hook_add_Error { static constexpr ::std::uintptr_t rva = 0x20EEE3D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "add_Error"; using Fn = Fn_add_Error; };
    ::System::Void add_Error(::SRDebugger::Services::ConsoleUpdatedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADD_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::ConsoleUpdatedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADD_ERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_Error(::SRDebugger::Services::ConsoleUpdatedEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_remove_Error = ::System::Void (*)(void*, ::SRDebugger::Services::ConsoleUpdatedEventHandler*, const ::MethodInfo*);
    struct Hook_remove_Error { static constexpr ::std::uintptr_t rva = 0x20EEE600u; static constexpr int slot = 12; static constexpr ::std::string_view name = "remove_Error"; using Fn = Fn_remove_Error; };
    ::System::Void remove_Error(::SRDebugger::Services::ConsoleUpdatedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_REMOVE_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::ConsoleUpdatedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_REMOVE_ERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_Error(::SRDebugger::Services::ConsoleUpdatedEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_LoggingEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoggingEnabled { static constexpr ::std::uintptr_t rva = 0x20EF8880u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_LoggingEnabled"; using Fn = Fn_get_LoggingEnabled; };
    ::System::Boolean get_LoggingEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_LOGGINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_LOGGINGENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_LoggingEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_LoggingEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LoggingEnabled { static constexpr ::std::uintptr_t rva = 0x20EF88E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_LoggingEnabled"; using Fn = Fn_set_LoggingEnabled; };
    ::System::Void set_LoggingEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_LOGGINGENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_SET_LOGGINGENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LoggingEnabled(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_LogHandlerIsOverriden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogHandlerIsOverriden { static constexpr ::std::uintptr_t rva = 0x20EF8940u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_LogHandlerIsOverriden"; using Fn = Fn_get_LogHandlerIsOverriden; };
    ::System::Boolean get_LogHandlerIsOverriden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_LOGHANDLERISOVERRIDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_LOGHANDLERISOVERRIDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_LogHandlerIsOverriden() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Entries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entries { static constexpr ::std::uintptr_t rva = 0x20EF89A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Entries"; using Fn = Fn_get_Entries; };
    ::Il2CppObject* get_Entries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_ENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_ENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Entries() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_AllEntries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllEntries { static constexpr ::std::uintptr_t rva = 0x20EF89C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AllEntries"; using Fn = Fn_get_AllEntries; };
    ::Il2CppObject* get_AllEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_ALLENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_GET_ALLENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AllEntries() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EF89D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnEntryAdded = ::System::Void (*)(void*, ::SRDebugger::Services::ConsoleEntry*, const ::MethodInfo*);
    struct Hook_OnEntryAdded { static constexpr ::std::uintptr_t rva = 0x20EF8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEntryAdded"; using Fn = Fn_OnEntryAdded; };
    ::System::Void OnEntryAdded(::SRDebugger::Services::ConsoleEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ONENTRYADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::ConsoleEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ONENTRYADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEntryDuplicated = ::System::Void (*)(void*, ::SRDebugger::Services::ConsoleEntry*, const ::MethodInfo*);
    struct Hook_OnEntryDuplicated { static constexpr ::std::uintptr_t rva = 0x20EF8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEntryDuplicated"; using Fn = Fn_OnEntryDuplicated; };
    ::System::Void OnEntryDuplicated(::SRDebugger::Services::ConsoleEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ONENTRYDUPLICATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::ConsoleEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ONENTRYDUPLICATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpdated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUpdated { static constexpr ::std::uintptr_t rva = 0x20EF8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdated"; using Fn = Fn_OnUpdated; };
    ::System::Void OnUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ONUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ONUPDATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddEntry = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_AddEntry { static constexpr ::std::uintptr_t rva = 0x20EF8F90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "AddEntry"; using Fn = Fn_AddEntry; };
    ::System::Void AddEntry(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADDENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADDENTRY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AddEntry(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_UnityLogCallback = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_UnityLogCallback { static constexpr ::std::uintptr_t rva = 0x20EF91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnityLogCallback"; using Fn = Fn_UnityLogCallback; };
    ::System::Void UnityLogCallback(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_UNITYLOGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_UNITYLOGCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AdjustCounter = ::System::Void (*)(void*, ::UnityEngine::LogType, ::System::Int32, const ::MethodInfo*);
    struct Hook_AdjustCounter { static constexpr ::std::uintptr_t rva = 0x20EF8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustCounter"; using Fn = Fn_AdjustCounter; };
    ::System::Void AdjustCounter(::UnityEngine::LogType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADJUSTCOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LogType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_STANDARDCONSOLESERVICE_ADJUSTCOUNTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandardConsoleService) == 0x50, "StandardConsoleService size mismatch");
static_assert(offsetof(StandardConsoleService, Updated) == 0x10, "StandardConsoleService.Updated offset mismatch");
static_assert(offsetof(StandardConsoleService, Error) == 0x18, "StandardConsoleService.Error offset mismatch");
static_assert(offsetof(StandardConsoleService, _consoleEntries) == 0x20, "StandardConsoleService._consoleEntries offset mismatch");
static_assert(offsetof(StandardConsoleService, _expectedLogHandler) == 0x28, "StandardConsoleService._expectedLogHandler offset mismatch");
static_assert(offsetof(StandardConsoleService, _allConsoleEntries) == 0x30, "StandardConsoleService._allConsoleEntries offset mismatch");
static_assert(offsetof(StandardConsoleService, _threadLock) == 0x38, "StandardConsoleService._threadLock offset mismatch");
static_assert(offsetof(StandardConsoleService, m_WarningCount_k_u_BackingField) == 0x40, "StandardConsoleService.m_WarningCount_k_u_BackingField offset mismatch");
static_assert(offsetof(StandardConsoleService, m_InfoCount_k_u_BackingField) == 0x44, "StandardConsoleService.m_InfoCount_k_u_BackingField offset mismatch");
static_assert(offsetof(StandardConsoleService, m_ErrorCount_k_u_BackingField) == 0x48, "StandardConsoleService.m_ErrorCount_k_u_BackingField offset mismatch");
static_assert(offsetof(StandardConsoleService, _collapseEnabled) == 0x4C, "StandardConsoleService._collapseEnabled offset mismatch");
static_assert(offsetof(StandardConsoleService, _hasCleared) == 0x4D, "StandardConsoleService._hasCleared offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation

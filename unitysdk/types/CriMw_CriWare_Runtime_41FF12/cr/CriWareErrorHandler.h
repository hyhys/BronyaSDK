#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"

#define CRIWARE_CRIWAREERRORHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E73400)
#define CRIWARE_CRIWAREERRORHANDLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E73450)
#define CRIWARE_CRIWAREERRORHANDLER_GET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x17E71F10)
#define CRIWARE_CRIWAREERRORHANDLER_SET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x17E71F40)
#define CRIWARE_CRIWAREERRORHANDLER_ADD_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E71F80)
#define CRIWARE_CRIWAREERRORHANDLER_REMOVE_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E72060)
#define CRIWARE_CRIWAREERRORHANDLER_ADD_ONCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x17E72140)
#define CRIWARE_CRIWAREERRORHANDLER_REMOVE_ONCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x17E72720)
#define CRIWARE_CRIWAREERRORHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E72760)
#define CRIWARE_CRIWAREERRORHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E728D0)
#define CRIWARE_CRIWAREERRORHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17E72A10)
#define CRIWARE_CRIWAREERRORHANDLER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E72B20)
#define CRIWARE_CRIWAREERRORHANDLER_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E72D50)
#define CRIWARE_CRIWAREERRORHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E72D60)
#define CRIWARE_CRIWAREERRORHANDLER_ISENABLENATIVEPRINTMESSAGEFUNC_OFFSET UNITYSDK_OFFSET(0x17E722C0)
#define CRIWARE_CRIWAREERRORHANDLER_REGISTERERRORCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E72360)
#define CRIWARE_CRIWAREERRORHANDLER_DEQUEUEERRORMESSAGES_OFFSET UNITYSDK_OFFSET(0x17E72B30)
#define CRIWARE_CRIWAREERRORHANDLER_HANDLEMESSAGE_OFFSET UNITYSDK_OFFSET(0x17E72FC0)
#define CRIWARE_CRIWAREERRORHANDLER_OUTPUTDEFAULTLOG_OFFSET UNITYSDK_OFFSET(0x17E73110)

namespace CriWare {
namespace offsets {
struct CriWareErrorHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41776u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableDebugPrintOnTerminal = 0x28u;
    static constexpr ::std::size_t kField_enableForceCrashOnError = 0x29u;
    static constexpr ::std::size_t kField_dontDestroyOnLoad = 0x2Au;
    static constexpr ::std::size_t kField_messageBufferCounts = 0x2Cu;
    static constexpr ::std::size_t kField_unThreadSafeMessages = 0x30u;
    static constexpr ::std::uint32_t kStatic__onCallback = 0x2A8F0u;
    static constexpr ::std::uint32_t kStatic_logPrefix = 0x2A8F8u;
    static constexpr ::std::uint32_t kStatic__errorMessage_k_u_BackingField = 0x2A900u;
    static constexpr ::std::uint32_t kStatic_callback = 0x2A908u;
    static constexpr ::std::uint32_t kStatic__enableDebugPrintOnTerminal = 0x8D10u;
    static constexpr ::std::uint32_t kStatic_initializationCount = 0x8D14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E73400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E73450u;
    static constexpr ::std::uintptr_t kRva_get_errorMessage = 0x17E71F10u;
    static constexpr ::std::uintptr_t kRva_set_errorMessage = 0x17E71F40u;
    static constexpr ::std::uintptr_t kRva_add_u_onCallback = 0x17E71F80u;
    static constexpr ::std::uintptr_t kRva_remove_u_onCallback = 0x17E72060u;
    static constexpr ::std::uintptr_t kRva_add_OnCallback = 0x17E72140u;
    static constexpr ::std::uintptr_t kRva_remove_OnCallback = 0x17E72720u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E72760u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E728D0u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17E72A10u;
    static constexpr int kSlot_OnDisable = 5;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E72B20u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E72D50u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E72D60u;
    static constexpr ::std::uintptr_t kRva_IsEnableNativePrintMessageFunc = 0x17E722C0u;
    static constexpr ::std::uintptr_t kRva_RegisterErrorCallback = 0x17E72360u;
    static constexpr ::std::uintptr_t kRva_DequeueErrorMessages = 0x17E72B30u;
    static constexpr ::std::uintptr_t kRva_HandleMessage = 0x17E72FC0u;
    static constexpr ::std::uintptr_t kRva_OutputDefaultLog = 0x17E73110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriWareErrorHandler_TypeDefinitionIndex = 41776u;
#pragma pack(push, 1)
class CriWareErrorHandler : public ::CriWare::CriMonoBehaviour {
public:
    using Callback = ::CriWare::CriWareErrorHandler__Callback;
    using NativeMethod = ::CriWare::CriWareErrorHandler__NativeMethod;
    ::System::Boolean enableDebugPrintOnTerminal; // 0x28
    ::System::Boolean enableForceCrashOnError; // 0x29
    ::System::Boolean dontDestroyOnLoad; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 messageBufferCounts; // 0x2C
    ::Il2CppObject* unThreadSafeMessages; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriWareErrorHandler__Callback** StaticGet__onCallback() noexcept {
        return reinterpret_cast<::CriWare::CriWareErrorHandler__Callback**>(::Il2CppClass::GetStaticFieldFromIndex(CriWareErrorHandler_TypeDefinitionIndex, 0x2A8F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_logPrefix() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(CriWareErrorHandler_TypeDefinitionIndex, 0x2A8F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet__errorMessage_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(CriWareErrorHandler_TypeDefinitionIndex, 0x2A900u));
    }
    [[nodiscard]] static ::CriWare::CriWareErrorHandler__Callback** StaticGet_callback() noexcept {
        return reinterpret_cast<::CriWare::CriWareErrorHandler__Callback**>(::Il2CppClass::GetStaticFieldFromIndex(CriWareErrorHandler_TypeDefinitionIndex, 0x2A908u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__enableDebugPrintOnTerminal() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CriWareErrorHandler_TypeDefinitionIndex, 0x8D10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_initializationCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CriWareErrorHandler_TypeDefinitionIndex, 0x8D14u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E73400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E73450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_errorMessage = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_errorMessage { static constexpr ::std::uintptr_t rva = 0x17E71F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_errorMessage"; using Fn = Fn_get_errorMessage; };
    static ::System::String* get_errorMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_GET_ERRORMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_GET_ERRORMESSAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_errorMessage = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_errorMessage { static constexpr ::std::uintptr_t rva = 0x17E71F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_errorMessage"; using Fn = Fn_set_errorMessage; };
    static ::System::Void set_errorMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_SET_ERRORMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_SET_ERRORMESSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_u_onCallback = ::System::Void (*)(::CriWare::CriWareErrorHandler__Callback*, const ::MethodInfo*);
    struct Hook_add_u_onCallback { static constexpr ::std::uintptr_t rva = 0x17E71F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__onCallback"; using Fn = Fn_add_u_onCallback; };
    static ::System::Void add_u_onCallback(::CriWare::CriWareErrorHandler__Callback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_ADD_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriWareErrorHandler__Callback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_ADD_ONCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_u_onCallback = ::System::Void (*)(::CriWare::CriWareErrorHandler__Callback*, const ::MethodInfo*);
    struct Hook_remove_u_onCallback { static constexpr ::std::uintptr_t rva = 0x17E72060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__onCallback"; using Fn = Fn_remove_u_onCallback; };
    static ::System::Void remove_u_onCallback(::CriWare::CriWareErrorHandler__Callback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_REMOVE_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriWareErrorHandler__Callback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_REMOVE_ONCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnCallback = ::System::Void (*)(::CriWare::CriWareErrorHandler__Callback*, const ::MethodInfo*);
    struct Hook_add_OnCallback { static constexpr ::std::uintptr_t rva = 0x17E72140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnCallback"; using Fn = Fn_add_OnCallback; };
    static ::System::Void add_OnCallback(::CriWare::CriWareErrorHandler__Callback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_ADD_ONCALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriWareErrorHandler__Callback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_ADD_ONCALLBACK_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnCallback = ::System::Void (*)(::CriWare::CriWareErrorHandler__Callback*, const ::MethodInfo*);
    struct Hook_remove_OnCallback { static constexpr ::std::uintptr_t rva = 0x17E72720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnCallback"; using Fn = Fn_remove_OnCallback; };
    static ::System::Void remove_OnCallback(::CriWare::CriWareErrorHandler__Callback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_REMOVE_ONCALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriWareErrorHandler__Callback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_REMOVE_ONCALLBACK_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E72760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E728D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17E72A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E72B20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E72D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E72D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEnableNativePrintMessageFunc = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEnableNativePrintMessageFunc { static constexpr ::std::uintptr_t rva = 0x17E722C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableNativePrintMessageFunc"; using Fn = Fn_IsEnableNativePrintMessageFunc; };
    static ::System::Boolean IsEnableNativePrintMessageFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_ISENABLENATIVEPRINTMESSAGEFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_ISENABLENATIVEPRINTMESSAGEFUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterErrorCallback = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterErrorCallback { static constexpr ::std::uintptr_t rva = 0x17E72360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterErrorCallback"; using Fn = Fn_RegisterErrorCallback; };
    static ::System::Void RegisterErrorCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_REGISTERERRORCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_REGISTERERRORCALLBACK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DequeueErrorMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DequeueErrorMessages { static constexpr ::std::uintptr_t rva = 0x17E72B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DequeueErrorMessages"; using Fn = Fn_DequeueErrorMessages; };
    ::System::Void DequeueErrorMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_DEQUEUEERRORMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_DEQUEUEERRORMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleMessage { static constexpr ::std::uintptr_t rva = 0x17E72FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleMessage"; using Fn = Fn_HandleMessage; };
    ::System::Void HandleMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_HANDLEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_HANDLEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OutputDefaultLog = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OutputDefaultLog { static constexpr ::std::uintptr_t rva = 0x17E73110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutputDefaultLog"; using Fn = Fn_OutputDefaultLog; };
    static ::System::Void OutputDefaultLog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREERRORHANDLER_OUTPUTDEFAULTLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREERRORHANDLER_OUTPUTDEFAULTLOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriWareErrorHandler) == 0x38, "CriWareErrorHandler size mismatch");
static_assert(offsetof(CriWareErrorHandler, enableDebugPrintOnTerminal) == 0x28, "CriWareErrorHandler.enableDebugPrintOnTerminal offset mismatch");
static_assert(offsetof(CriWareErrorHandler, enableForceCrashOnError) == 0x29, "CriWareErrorHandler.enableForceCrashOnError offset mismatch");
static_assert(offsetof(CriWareErrorHandler, dontDestroyOnLoad) == 0x2A, "CriWareErrorHandler.dontDestroyOnLoad offset mismatch");
static_assert(offsetof(CriWareErrorHandler, messageBufferCounts) == 0x2C, "CriWareErrorHandler.messageBufferCounts offset mismatch");
static_assert(offsetof(CriWareErrorHandler, unThreadSafeMessages) == 0x30, "CriWareErrorHandler.unThreadSafeMessages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

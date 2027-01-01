#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCALLBACKMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21727890)
#define AKCALLBACKMANAGER_GET_ISLOGGINGENABLED_OFFSET UNITYSDK_OFFSET(0x217248B0)
#define AKCALLBACKMANAGER_SET_ISLOGGINGENABLED_OFFSET UNITYSDK_OFFSET(0x217248F0)
#define AKCALLBACKMANAGER_REMOVEEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x21724920)
#define AKCALLBACKMANAGER_REMOVEEVENTCALLBACKCOOKIE_OFFSET UNITYSDK_OFFSET(0x21724C10)
#define AKCALLBACKMANAGER_REMOVEBANKCALLBACK_OFFSET UNITYSDK_OFFSET(0x21724F40)
#define AKCALLBACKMANAGER_SETLASTADDEDPLAYINGID_OFFSET UNITYSDK_OFFSET(0x217252A0)
#define AKCALLBACKMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x21725530)
#define AKCALLBACKMANAGER_TERM_OFFSET UNITYSDK_OFFSET(0x21725790)
#define AKCALLBACKMANAGER_SETMONITORINGCALLBACK_OFFSET UNITYSDK_OFFSET(0x21725AD0)
#define AKCALLBACKMANAGER_SETBGMCALLBACK_OFFSET UNITYSDK_OFFSET(0x21725CA0)
#define AKCALLBACKMANAGER_POSTCALLBACKS_OFFSET UNITYSDK_OFFSET(0x21725D70)

namespace offsets {
struct AkCallbackManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46725u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_mapEventCallbacks = 0x50B30u;
    static constexpr ::std::uint32_t kStatic_ms_sourceChangeCallbackPkg = 0x50B38u;
    static constexpr ::std::uint32_t kStatic_AkMusicSyncCallbackInfo = 0x50B40u;
    static constexpr ::std::uint32_t kStatic_m_mapBankCallbacks = 0x50B48u;
    static constexpr ::std::uint32_t kStatic_AkMusicPlaylistCallbackInfo = 0x50B50u;
    static constexpr ::std::uint32_t kStatic_AkMIDIEventCallbackInfo = 0x50B58u;
    static constexpr ::std::uint32_t kStatic_AkAudioSourceChangeCallbackInfo = 0x50B60u;
    static constexpr ::std::uint32_t kStatic_AkDynamicSequenceItemCallbackInfo = 0x50B68u;
    static constexpr ::std::uint32_t kStatic_AkMonitoringCallbackInfo = 0x50B70u;
    static constexpr ::std::uint32_t kStatic_m_LastAddedEventPackage = 0x50B78u;
    static constexpr ::std::uint32_t kStatic_AkMarkerCallbackInfo = 0x50B80u;
    static constexpr ::std::uint32_t kStatic_AkEventCallbackInfo = 0x50B88u;
    static constexpr ::std::uint32_t kStatic_m_MonitoringCB = 0x50B90u;
    static constexpr ::std::uint32_t kStatic_AkBankCallbackInfo = 0x50B98u;
    static constexpr ::std::uint32_t kStatic_AkDurationCallbackInfo = 0x50BA0u;
    static constexpr ::std::uint32_t kStatic_m_IsLoggingEnabled_k_u_BackingField = 0x121B0u;
    static constexpr ::std::uint32_t kStatic_m_pNotifMem = 0x121B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21727890u;
    static constexpr ::std::uintptr_t kRva_get_IsLoggingEnabled = 0x217248B0u;
    static constexpr ::std::uintptr_t kRva_set_IsLoggingEnabled = 0x217248F0u;
    static constexpr ::std::uintptr_t kRva_RemoveEventCallback = 0x21724920u;
    static constexpr ::std::uintptr_t kRva_RemoveEventCallbackCookie = 0x21724C10u;
    static constexpr ::std::uintptr_t kRva_RemoveBankCallback = 0x21724F40u;
    static constexpr ::std::uintptr_t kRva_SetLastAddedPlayingID = 0x217252A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21725530u;
    static constexpr ::std::uintptr_t kRva_Term = 0x21725790u;
    static constexpr ::std::uintptr_t kRva_SetMonitoringCallback = 0x21725AD0u;
    static constexpr ::std::uintptr_t kRva_SetBGMCallback = 0x21725CA0u;
    static constexpr ::std::uintptr_t kRva_PostCallbacks = 0x21725D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCallbackManager_TypeDefinitionIndex = 46725u;
#pragma pack(push, 1)
class AkCallbackManager : public ::Il2CppObject {
public:
    using EventCallback = ::AkCallbackManager__EventCallback;
    using MonitoringCallback = ::AkCallbackManager__MonitoringCallback;
    using BankCallback = ::AkCallbackManager__BankCallback;
    using EventCallbackPackage = ::AkCallbackManager__EventCallbackPackage;
    using BankCallbackPackage = ::AkCallbackManager__BankCallbackPackage;
    using BGMCallback = ::AkCallbackManager__BGMCallback;
    using BGMCallbackPackage = ::AkCallbackManager__BGMCallbackPackage;
    using InitializationSettings = ::AkCallbackManager__InitializationSettings;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::AkCallbackManager__EventCallbackPackage*>** StaticGet_m_mapEventCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::AkCallbackManager__EventCallbackPackage*>**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B30u));
    }
    [[nodiscard]] static ::AkCallbackManager__BGMCallbackPackage** StaticGet_ms_sourceChangeCallbackPkg() noexcept {
        return reinterpret_cast<::AkCallbackManager__BGMCallbackPackage**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B38u));
    }
    [[nodiscard]] static ::AkMusicSyncCallbackInfo** StaticGet_AkMusicSyncCallbackInfo() noexcept {
        return reinterpret_cast<::AkMusicSyncCallbackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B40u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::AkCallbackManager__BankCallbackPackage*>** StaticGet_m_mapBankCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::AkCallbackManager__BankCallbackPackage*>**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B48u));
    }
    [[nodiscard]] static ::AkMusicPlaylistCallbackInfo** StaticGet_AkMusicPlaylistCallbackInfo() noexcept {
        return reinterpret_cast<::AkMusicPlaylistCallbackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B50u));
    }
    [[nodiscard]] static ::AkMIDIEventCallbackInfo** StaticGet_AkMIDIEventCallbackInfo() noexcept {
        return reinterpret_cast<::AkMIDIEventCallbackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B58u));
    }
    [[nodiscard]] static ::AkAudioSourceChangeCallbackInfo** StaticGet_AkAudioSourceChangeCallbackInfo() noexcept {
        return reinterpret_cast<::AkAudioSourceChangeCallbackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B60u));
    }
    [[nodiscard]] static ::AkDynamicSequenceItemCallbackInfo** StaticGet_AkDynamicSequenceItemCallbackInfo() noexcept {
        return reinterpret_cast<::AkDynamicSequenceItemCallbackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B68u));
    }
    [[nodiscard]] static ::AkMonitoringCallbackInfo** StaticGet_AkMonitoringCallbackInfo() noexcept {
        return reinterpret_cast<::AkMonitoringCallbackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B70u));
    }
    [[nodiscard]] static ::AkCallbackManager__EventCallbackPackage** StaticGet_m_LastAddedEventPackage() noexcept {
        return reinterpret_cast<::AkCallbackManager__EventCallbackPackage**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B78u));
    }
    [[nodiscard]] static ::AkMarkerCallbackInfo** StaticGet_AkMarkerCallbackInfo() noexcept {
        return reinterpret_cast<::AkMarkerCallbackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B80u));
    }
    [[nodiscard]] static ::AkEventCallbackInfo** StaticGet_AkEventCallbackInfo() noexcept {
        return reinterpret_cast<::AkEventCallbackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B88u));
    }
    [[nodiscard]] static ::AkCallbackManager__MonitoringCallback** StaticGet_m_MonitoringCB() noexcept {
        return reinterpret_cast<::AkCallbackManager__MonitoringCallback**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B90u));
    }
    [[nodiscard]] static ::AkBankCallbackInfo** StaticGet_AkBankCallbackInfo() noexcept {
        return reinterpret_cast<::AkBankCallbackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50B98u));
    }
    [[nodiscard]] static ::AkDurationCallbackInfo** StaticGet_AkDurationCallbackInfo() noexcept {
        return reinterpret_cast<::AkDurationCallbackInfo**>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x50BA0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsLoggingEnabled_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x121B0u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_m_pNotifMem() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager_TypeDefinitionIndex, 0x121B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21727890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsLoggingEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsLoggingEnabled { static constexpr ::std::uintptr_t rva = 0x217248B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoggingEnabled"; using Fn = Fn_get_IsLoggingEnabled; };
    static ::System::Boolean get_IsLoggingEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_GET_ISLOGGINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_GET_ISLOGGINGENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsLoggingEnabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLoggingEnabled { static constexpr ::std::uintptr_t rva = 0x217248F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLoggingEnabled"; using Fn = Fn_set_IsLoggingEnabled; };
    static ::System::Void set_IsLoggingEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_SET_ISLOGGINGENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_SET_ISLOGGINGENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveEventCallback = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveEventCallback { static constexpr ::std::uintptr_t rva = 0x21724920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEventCallback"; using Fn = Fn_RemoveEventCallback; };
    static ::System::Void RemoveEventCallback(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_REMOVEEVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_REMOVEEVENTCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveEventCallbackCookie = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveEventCallbackCookie { static constexpr ::std::uintptr_t rva = 0x21724C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEventCallbackCookie"; using Fn = Fn_RemoveEventCallbackCookie; };
    static ::System::Void RemoveEventCallbackCookie(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_REMOVEEVENTCALLBACKCOOKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_REMOVEEVENTCALLBACKCOOKIE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveBankCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveBankCallback { static constexpr ::std::uintptr_t rva = 0x21724F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBankCallback"; using Fn = Fn_RemoveBankCallback; };
    static ::System::Void RemoveBankCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_REMOVEBANKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_REMOVEBANKCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLastAddedPlayingID = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLastAddedPlayingID { static constexpr ::std::uintptr_t rva = 0x217252A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastAddedPlayingID"; using Fn = Fn_SetLastAddedPlayingID; };
    static ::System::Void SetLastAddedPlayingID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_SETLASTADDEDPLAYINGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_SETLASTADDEDPLAYINGID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::AKRESULT (*)(::AkCallbackManager__InitializationSettings*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21725530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::AKRESULT Init(::AkCallbackManager__InitializationSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(::AkCallbackManager__InitializationSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_INIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Term = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Term { static constexpr ::std::uintptr_t rva = 0x21725790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Term"; using Fn = Fn_Term; };
    static ::System::Void Term(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_TERM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_TERM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetMonitoringCallback = ::System::Void (*)(::AkMonitorErrorLevel, ::AkCallbackManager__MonitoringCallback*, const ::MethodInfo*);
    struct Hook_SetMonitoringCallback { static constexpr ::std::uintptr_t rva = 0x21725AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMonitoringCallback"; using Fn = Fn_SetMonitoringCallback; };
    static ::System::Void SetMonitoringCallback(::AkMonitorErrorLevel a1, ::AkCallbackManager__MonitoringCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_SETMONITORINGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkMonitorErrorLevel, ::AkCallbackManager__MonitoringCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_SETMONITORINGCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetBGMCallback = ::System::Void (*)(::AkCallbackManager__BGMCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetBGMCallback { static constexpr ::std::uintptr_t rva = 0x21725CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBGMCallback"; using Fn = Fn_SetBGMCallback; };
    static ::System::Void SetBGMCallback(::AkCallbackManager__BGMCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_SETBGMCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AkCallbackManager__BGMCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_SETBGMCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PostCallbacks = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_PostCallbacks { static constexpr ::std::uintptr_t rva = 0x21725D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostCallbacks"; using Fn = Fn_PostCallbacks; };
    static ::System::Int32 PostCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_POSTCALLBACKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_POSTCALLBACKS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCallbackManager) == 0x10, "AkCallbackManager size mismatch");
UNITYSDK_DIAG_POP

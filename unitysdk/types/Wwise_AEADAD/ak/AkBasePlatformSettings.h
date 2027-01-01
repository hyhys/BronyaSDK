#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define AKBASEPLATFORMSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21724250)
#define AKBASEPLATFORMSETTINGS_GET_AKINITIALIZATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x21723E50)
#define AKBASEPLATFORMSETTINGS_GET_AKSPATIALAUDIOINITSETTINGS_OFFSET UNITYSDK_OFFSET(0x21723F60)
#define AKBASEPLATFORMSETTINGS_GET_CALLBACKMANAGERINITIALIZATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x21723FF0)
#define AKBASEPLATFORMSETTINGS_GET_SOUNDBANKPERSISTENTDATAPATH_OFFSET UNITYSDK_OFFSET(0x21724080)
#define AKBASEPLATFORMSETTINGS_GET_INITIALLANGUAGE_OFFSET UNITYSDK_OFFSET(0x21724090)
#define AKBASEPLATFORMSETTINGS_GET_RENDERDURINGFOCUSLOSS_OFFSET UNITYSDK_OFFSET(0x217240A0)
#define AKBASEPLATFORMSETTINGS_GET_SOUNDBANKPATH_OFFSET UNITYSDK_OFFSET(0x217240B0)
#define AKBASEPLATFORMSETTINGS_GET_AKCOMMUNICATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x217240E0)
#define AKBASEPLATFORMSETTINGS_GET_USEASYNCOPEN_OFFSET UNITYSDK_OFFSET(0x217241F0)
#define AKBASEPLATFORMSETTINGS_SETNUMREFILLSINVOICE_OFFSET UNITYSDK_OFFSET(0x21724200)

namespace offsets {
struct AkBasePlatformSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46734u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21724250u;
    static constexpr ::std::uintptr_t kRva_get_AkInitializationSettings = 0x21723E50u;
    static constexpr int kSlot_get_AkInitializationSettings = 4;
    static constexpr ::std::uintptr_t kRva_get_AkSpatialAudioInitSettings = 0x21723F60u;
    static constexpr int kSlot_get_AkSpatialAudioInitSettings = 5;
    static constexpr ::std::uintptr_t kRva_get_CallbackManagerInitializationSettings = 0x21723FF0u;
    static constexpr int kSlot_get_CallbackManagerInitializationSettings = 6;
    static constexpr ::std::uintptr_t kRva_get_SoundBankPersistentDataPath = 0x21724080u;
    static constexpr int kSlot_get_SoundBankPersistentDataPath = 7;
    static constexpr ::std::uintptr_t kRva_get_InitialLanguage = 0x21724090u;
    static constexpr int kSlot_get_InitialLanguage = 8;
    static constexpr ::std::uintptr_t kRva_get_RenderDuringFocusLoss = 0x217240A0u;
    static constexpr int kSlot_get_RenderDuringFocusLoss = 9;
    static constexpr ::std::uintptr_t kRva_get_SoundbankPath = 0x217240B0u;
    static constexpr int kSlot_get_SoundbankPath = 10;
    static constexpr ::std::uintptr_t kRva_get_AkCommunicationSettings = 0x217240E0u;
    static constexpr int kSlot_get_AkCommunicationSettings = 11;
    static constexpr ::std::uintptr_t kRva_get_UseAsyncOpen = 0x217241F0u;
    static constexpr int kSlot_get_UseAsyncOpen = 12;
    static constexpr ::std::uintptr_t kRva_SetNumRefillsInVoice = 0x21724200u;
    static constexpr int kSlot_SetNumRefillsInVoice = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkBasePlatformSettings_TypeDefinitionIndex = 46734u;
#pragma pack(push, 1)
class AkBasePlatformSettings : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21724250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AkInitializationSettings = ::AkInitializationSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AkInitializationSettings { static constexpr ::std::uintptr_t rva = 0x21723E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AkInitializationSettings"; using Fn = Fn_get_AkInitializationSettings; };
    ::AkInitializationSettings* get_AkInitializationSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_GET_AKINITIALIZATIONSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkInitializationSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_GET_AKINITIALIZATIONSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkInitializationSettings* CallVirtual_get_AkInitializationSettings() {
        return ::unitysdk::invoke_virtual<::AkInitializationSettings*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AkSpatialAudioInitSettings = ::AkSpatialAudioInitSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AkSpatialAudioInitSettings { static constexpr ::std::uintptr_t rva = 0x21723F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AkSpatialAudioInitSettings"; using Fn = Fn_get_AkSpatialAudioInitSettings; };
    ::AkSpatialAudioInitSettings* get_AkSpatialAudioInitSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_GET_AKSPATIALAUDIOINITSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkSpatialAudioInitSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_GET_AKSPATIALAUDIOINITSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkSpatialAudioInitSettings* CallVirtual_get_AkSpatialAudioInitSettings() {
        return ::unitysdk::invoke_virtual<::AkSpatialAudioInitSettings*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CallbackManagerInitializationSettings = ::AkCallbackManager__InitializationSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallbackManagerInitializationSettings { static constexpr ::std::uintptr_t rva = 0x21723FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CallbackManagerInitializationSettings"; using Fn = Fn_get_CallbackManagerInitializationSettings; };
    ::AkCallbackManager__InitializationSettings* get_CallbackManagerInitializationSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_GET_CALLBACKMANAGERINITIALIZATIONSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCallbackManager__InitializationSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_GET_CALLBACKMANAGERINITIALIZATIONSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCallbackManager__InitializationSettings* CallVirtual_get_CallbackManagerInitializationSettings() {
        return ::unitysdk::invoke_virtual<::AkCallbackManager__InitializationSettings*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SoundBankPersistentDataPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoundBankPersistentDataPath { static constexpr ::std::uintptr_t rva = 0x21724080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SoundBankPersistentDataPath"; using Fn = Fn_get_SoundBankPersistentDataPath; };
    ::System::String* get_SoundBankPersistentDataPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_GET_SOUNDBANKPERSISTENTDATAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_GET_SOUNDBANKPERSISTENTDATAPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SoundBankPersistentDataPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_InitialLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialLanguage { static constexpr ::std::uintptr_t rva = 0x21724090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_InitialLanguage"; using Fn = Fn_get_InitialLanguage; };
    ::System::String* get_InitialLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_GET_INITIALLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_GET_INITIALLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InitialLanguage() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_RenderDuringFocusLoss = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderDuringFocusLoss { static constexpr ::std::uintptr_t rva = 0x217240A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RenderDuringFocusLoss"; using Fn = Fn_get_RenderDuringFocusLoss; };
    ::System::Boolean get_RenderDuringFocusLoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_GET_RENDERDURINGFOCUSLOSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_GET_RENDERDURINGFOCUSLOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_RenderDuringFocusLoss() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SoundbankPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoundbankPath { static constexpr ::std::uintptr_t rva = 0x217240B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SoundbankPath"; using Fn = Fn_get_SoundbankPath; };
    ::System::String* get_SoundbankPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_GET_SOUNDBANKPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_GET_SOUNDBANKPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SoundbankPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_AkCommunicationSettings = ::AkCommunicationSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AkCommunicationSettings { static constexpr ::std::uintptr_t rva = 0x217240E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_AkCommunicationSettings"; using Fn = Fn_get_AkCommunicationSettings; };
    ::AkCommunicationSettings* get_AkCommunicationSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_GET_AKCOMMUNICATIONSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommunicationSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_GET_AKCOMMUNICATIONSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommunicationSettings* CallVirtual_get_AkCommunicationSettings() {
        return ::unitysdk::invoke_virtual<::AkCommunicationSettings*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_UseAsyncOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseAsyncOpen { static constexpr ::std::uintptr_t rva = 0x217241F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_UseAsyncOpen"; using Fn = Fn_get_UseAsyncOpen; };
    ::System::Boolean get_UseAsyncOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_GET_USEASYNCOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_GET_USEASYNCOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseAsyncOpen() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetNumRefillsInVoice = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetNumRefillsInVoice { static constexpr ::std::uintptr_t rva = 0x21724200u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SetNumRefillsInVoice"; using Fn = Fn_SetNumRefillsInVoice; };
    ::System::Void SetNumRefillsInVoice(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBASEPLATFORMSETTINGS_SETNUMREFILLSINVOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBASEPLATFORMSETTINGS_SETNUMREFILLSINVOICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetNumRefillsInVoice(::System::UInt16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkBasePlatformSettings) == 0x18, "AkBasePlatformSettings size mismatch");
UNITYSDK_DIAG_POP

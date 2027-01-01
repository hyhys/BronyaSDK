#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIMANAPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0x17E70390)
#define CRIWARE_CRIMANAPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E703A0)
#define CRIWARE_CRIMANAPLUGIN_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E6D950)
#define CRIWARE_CRIMANAPLUGIN_GET_ISMULTITHREADEDRENDERINGENABLED_OFFSET UNITYSDK_OFFSET(0x17E6D980)
#define CRIWARE_CRIMANAPLUGIN_ADD_ONBEFOREINITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E6D9C0)
#define CRIWARE_CRIMANAPLUGIN_REMOVE_ONBEFOREINITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E6DA60)
#define CRIWARE_CRIMANAPLUGIN_ADD_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E6DB00)
#define CRIWARE_CRIMANAPLUGIN_REMOVE_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E6DBA0)
#define CRIWARE_CRIMANAPLUGIN_ADD_ONBEFOREFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E6DC40)
#define CRIWARE_CRIMANAPLUGIN_REMOVE_ONBEFOREFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E6DCE0)
#define CRIWARE_CRIMANAPLUGIN_ADD_ONFINALIZED_OFFSET UNITYSDK_OFFSET(0x17E6DD80)
#define CRIWARE_CRIMANAPLUGIN_REMOVE_ONFINALIZED_OFFSET UNITYSDK_OFFSET(0x17E6DE20)
#define CRIWARE_CRIMANAPLUGIN_SETCONFIGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E6DEC0)
#define CRIWARE_CRIMANAPLUGIN_SETUPVP9_OFFSET UNITYSDK_OFFSET(0x17E6E090)
#define CRIWARE_CRIMANAPLUGIN_SETUPAV1_OFFSET UNITYSDK_OFFSET(0x17E6E680)
#define CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_VITA_OFFSET UNITYSDK_OFFSET(0x17E6EC70)
#define CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_PC_OFFSET UNITYSDK_OFFSET(0x17E6EC80)
#define CRIWARE_CRIMANAPLUGIN_USELEGACYDECODER_PC_OFFSET UNITYSDK_OFFSET(0x17E6EDA0)
#define CRIWARE_CRIMANAPLUGIN_ISLEGACYDECODERUSED_PC_OFFSET UNITYSDK_OFFSET(0x17E6EEC0)
#define CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_ANDROID_OFFSET UNITYSDK_OFFSET(0x17E6EFE0)
#define CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_WEBGL_OFFSET UNITYSDK_OFFSET(0x17E6EFF0)
#define CRIWARE_CRIMANAPLUGIN_INITIALIZELIBRARY_OFFSET UNITYSDK_OFFSET(0x17E6F000)
#define CRIWARE_CRIMANAPLUGIN_ISLIBRARYINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E5CD10)
#define CRIWARE_CRIMANAPLUGIN_FINALIZELIBRARY_OFFSET UNITYSDK_OFFSET(0x17E6F380)
#define CRIWARE_CRIMANAPLUGIN_ISCODECSUPPORTED_OFFSET UNITYSDK_OFFSET(0x17E6F850)
#define CRIWARE_CRIMANAPLUGIN_GETVP9EXPANSIONCLASS_OFFSET UNITYSDK_OFFSET(0x17E6E360)
#define CRIWARE_CRIMANAPLUGIN_GETAV1EXPANSIONCLASS_OFFSET UNITYSDK_OFFSET(0x17E6E950)
#define CRIWARE_CRIMANAPLUGIN_ISAV1CODECSUPPORTED_OFFSET UNITYSDK_OFFSET(0x17E6E9E0)
#define CRIWARE_CRIMANAPLUGIN_ISVP9CODECSUPPORTED_OFFSET UNITYSDK_OFFSET(0x17E6E3F0)
#define CRIWARE_CRIMANAPLUGIN_ISH264CODECSUPPORTED_OFFSET UNITYSDK_OFFSET(0x17E6FA50)
#define CRIWARE_CRIMANAPLUGIN_SETDECODETHREADPRIORITYANDROIDEXPERIMENTAL_OFFSET UNITYSDK_OFFSET(0x17E6FA60)
#define CRIWARE_CRIMANAPLUGIN_SHOULDSAMPLERED_OFFSET UNITYSDK_OFFSET(0x17E6FA70)
#define CRIWARE_CRIMANAPLUGIN_USESTREAMERMANAGER_OFFSET UNITYSDK_OFFSET(0x17E6FA80)
#define CRIWARE_CRIMANAPLUGIN_ISSTREAMERMANAGERUSED_OFFSET UNITYSDK_OFFSET(0x17E6FBA0)
#define CRIWARE_CRIMANAPLUGIN_LOCK_OFFSET UNITYSDK_OFFSET(0x17E6FCC0)
#define CRIWARE_CRIMANAPLUGIN_UNLOCK_OFFSET UNITYSDK_OFFSET(0x17E6FDE0)
#define CRIWARE_CRIMANAPLUGIN_GETPRIMEBUFFERALIGNMENTSIZE_OFFSET UNITYSDK_OFFSET(0x17E5C330)
#define CRIWARE_CRIMANAPLUGIN_ANALYZEMOVIEHEADER_OFFSET UNITYSDK_OFFSET(0x17E6FF80)
#define CRIWARE_CRIMANAPLUGIN_CRIWARE63FB5F99_OFFSET UNITYSDK_OFFSET(0x17E6E000)
#define CRIWARE_CRIMANAPLUGIN_CRIWAREB42EAA2D_OFFSET UNITYSDK_OFFSET(0x17E6F6D0)
#define CRIWARE_CRIMANAPLUGIN_CRIWARE7AC3BD3F_OFFSET UNITYSDK_OFFSET(0x17E6F750)
#define CRIWARE_CRIMANAPLUGIN_CRIWARE7D957BD9_OFFSET UNITYSDK_OFFSET(0x17E6F7D0)
#define CRIWARE_CRIMANAPLUGIN_CRIWAREA366939A_OFFSET UNITYSDK_OFFSET(0x17E69440)
#define CRIWARE_CRIMANAPLUGIN_CRIWARE62D83A19_OFFSET UNITYSDK_OFFSET(0x17E6FD60)
#define CRIWARE_CRIMANAPLUGIN_CRIWAREB445CE28_OFFSET UNITYSDK_OFFSET(0x17E6FE80)
#define CRIWARE_CRIMANAPLUGIN_CRIWARE2FD61C09_OFFSET UNITYSDK_OFFSET(0x17E6FF00)
#define CRIWARE_CRIMANAPLUGIN_CRIMANA_USESTREAMERMANAGER_OFFSET UNITYSDK_OFFSET(0x17E6FB20)
#define CRIWARE_CRIMANAPLUGIN_CRIMANA_ISSTREAMERMANAGERUSED_OFFSET UNITYSDK_OFFSET(0x17E6FC40)
#define CRIWARE_CRIMANAPLUGIN_CRIWAREB8BBA02A_OFFSET UNITYSDK_OFFSET(0x17E6FFD0)
#define CRIWARE_CRIMANAPLUGIN_CRIWAREC42BE465_OFFSET UNITYSDK_OFFSET(0x17E70310)
#define CRIWARE_CRIMANAPLUGIN_CRIMANAUNITY_USELEGACYDECODER_PC_OFFSET UNITYSDK_OFFSET(0x17E6EE40)
#define CRIWARE_CRIMANAPLUGIN_CRIMANAUNITY_ISLEGACYDECODERUSED_PC_OFFSET UNITYSDK_OFFSET(0x17E6EF60)
#define CRIWARE_CRIMANAPLUGIN_CRIWAREE22F4332_OFFSET UNITYSDK_OFFSET(0x17E6ED20)

namespace CriWare {
namespace offsets {
struct CriManaPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41758u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnInitialized = 0x2A370u;
    static constexpr ::std::uint32_t kStatic_OnFinalized = 0x2A378u;
    static constexpr ::std::uint32_t kStatic_OnBeforeFinalize = 0x2A380u;
    static constexpr ::std::uint32_t kStatic_OnBeforeInitialize = 0x2A388u;
    static constexpr ::std::uint32_t kStatic_renderingEventOffset = 0x8C10u;
    static constexpr ::std::uint32_t kStatic_enabledMultithreadedRendering = 0x8C14u;
    static constexpr ::std::uint32_t kStatic_isConfigured = 0x8C15u;
    static constexpr ::std::uint32_t kStatic_initializationCount = 0x8C18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E70390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E703A0u;
    static constexpr ::std::uintptr_t kRva_get_isInitialized = 0x17E6D950u;
    static constexpr ::std::uintptr_t kRva_get_isMultithreadedRenderingEnabled = 0x17E6D980u;
    static constexpr ::std::uintptr_t kRva_add_OnBeforeInitialize = 0x17E6D9C0u;
    static constexpr ::std::uintptr_t kRva_remove_OnBeforeInitialize = 0x17E6DA60u;
    static constexpr ::std::uintptr_t kRva_add_OnInitialized = 0x17E6DB00u;
    static constexpr ::std::uintptr_t kRva_remove_OnInitialized = 0x17E6DBA0u;
    static constexpr ::std::uintptr_t kRva_add_OnBeforeFinalize = 0x17E6DC40u;
    static constexpr ::std::uintptr_t kRva_remove_OnBeforeFinalize = 0x17E6DCE0u;
    static constexpr ::std::uintptr_t kRva_add_OnFinalized = 0x17E6DD80u;
    static constexpr ::std::uintptr_t kRva_remove_OnFinalized = 0x17E6DE20u;
    static constexpr ::std::uintptr_t kRva_SetConfigParameters = 0x17E6DEC0u;
    static constexpr ::std::uintptr_t kRva_SetupVp9 = 0x17E6E090u;
    static constexpr ::std::uintptr_t kRva_SetupAV1 = 0x17E6E680u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditonalParameters_VITA = 0x17E6EC70u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditonalParameters_PC = 0x17E6EC80u;
    static constexpr ::std::uintptr_t kRva_UseLegacyDecoder_PC = 0x17E6EDA0u;
    static constexpr ::std::uintptr_t kRva_IsLegacyDecoderUsed_PC = 0x17E6EEC0u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditonalParameters_ANDROID = 0x17E6EFE0u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditonalParameters_WEBGL = 0x17E6EFF0u;
    static constexpr ::std::uintptr_t kRva_InitializeLibrary = 0x17E6F000u;
    static constexpr ::std::uintptr_t kRva_IsLibraryInitialized = 0x17E5CD10u;
    static constexpr ::std::uintptr_t kRva_FinalizeLibrary = 0x17E6F380u;
    static constexpr ::std::uintptr_t kRva_IsCodecSupported = 0x17E6F850u;
    static constexpr ::std::uintptr_t kRva_GetVp9ExpansionClass = 0x17E6E360u;
    static constexpr ::std::uintptr_t kRva_GetAV1ExpansionClass = 0x17E6E950u;
    static constexpr ::std::uintptr_t kRva_IsAV1CodecSupported = 0x17E6E9E0u;
    static constexpr ::std::uintptr_t kRva_IsVp9CodecSupported = 0x17E6E3F0u;
    static constexpr ::std::uintptr_t kRva_IsH264CodecSupported = 0x17E6FA50u;
    static constexpr ::std::uintptr_t kRva_SetDecodeThreadPriorityAndroidExperimental = 0x17E6FA60u;
    static constexpr ::std::uintptr_t kRva_ShouldSampleRed = 0x17E6FA70u;
    static constexpr ::std::uintptr_t kRva_UseStreamerManager = 0x17E6FA80u;
    static constexpr ::std::uintptr_t kRva_IsStreamerManagerUsed = 0x17E6FBA0u;
    static constexpr ::std::uintptr_t kRva_Lock = 0x17E6FCC0u;
    static constexpr ::std::uintptr_t kRva_Unlock = 0x17E6FDE0u;
    static constexpr ::std::uintptr_t kRva_GetPrimeBufferAlignmentSize = 0x17E5C330u;
    static constexpr ::std::uintptr_t kRva_AnalyzeMovieHeader = 0x17E6FF80u;
    static constexpr ::std::uintptr_t kRva_CRIWARE63FB5F99 = 0x17E6E000u;
    static constexpr ::std::uintptr_t kRva_CRIWAREB42EAA2D = 0x17E6F6D0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE7AC3BD3F = 0x17E6F750u;
    static constexpr ::std::uintptr_t kRva_CRIWARE7D957BD9 = 0x17E6F7D0u;
    static constexpr ::std::uintptr_t kRva_CRIWAREA366939A = 0x17E69440u;
    static constexpr ::std::uintptr_t kRva_CRIWARE62D83A19 = 0x17E6FD60u;
    static constexpr ::std::uintptr_t kRva_CRIWAREB445CE28 = 0x17E6FE80u;
    static constexpr ::std::uintptr_t kRva_CRIWARE2FD61C09 = 0x17E6FF00u;
    static constexpr ::std::uintptr_t kRva_criMana_UseStreamerManager = 0x17E6FB20u;
    static constexpr ::std::uintptr_t kRva_criMana_IsStreamerManagerUsed = 0x17E6FC40u;
    static constexpr ::std::uintptr_t kRva_CRIWAREB8BBA02A = 0x17E6FFD0u;
    static constexpr ::std::uintptr_t kRva_CRIWAREC42BE465 = 0x17E70310u;
    static constexpr ::std::uintptr_t kRva_criManaUnity_UseLegacyDecoder_PC = 0x17E6EE40u;
    static constexpr ::std::uintptr_t kRva_criManaUnity_IsLegacyDecoderUsed_PC = 0x17E6EF60u;
    static constexpr ::std::uintptr_t kRva_CRIWAREE22F4332 = 0x17E6ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaPlugin_TypeDefinitionIndex = 41758u;
#pragma pack(push, 1)
class CriManaPlugin : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_OnInitialized() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CriManaPlugin_TypeDefinitionIndex, 0x2A370u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_OnFinalized() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CriManaPlugin_TypeDefinitionIndex, 0x2A378u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_OnBeforeFinalize() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CriManaPlugin_TypeDefinitionIndex, 0x2A380u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_OnBeforeInitialize() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CriManaPlugin_TypeDefinitionIndex, 0x2A388u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_renderingEventOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CriManaPlugin_TypeDefinitionIndex, 0x8C10u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_enabledMultithreadedRendering() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CriManaPlugin_TypeDefinitionIndex, 0x8C14u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isConfigured() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CriManaPlugin_TypeDefinitionIndex, 0x8C15u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_initializationCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CriManaPlugin_TypeDefinitionIndex, 0x8C18u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E70390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E703A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_isInitialized = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isInitialized { static constexpr ::std::uintptr_t rva = 0x17E6D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInitialized"; using Fn = Fn_get_isInitialized; };
    static ::System::Boolean get_isInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_isMultithreadedRenderingEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isMultithreadedRenderingEnabled { static constexpr ::std::uintptr_t rva = 0x17E6D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isMultithreadedRenderingEnabled"; using Fn = Fn_get_isMultithreadedRenderingEnabled; };
    static ::System::Boolean get_isMultithreadedRenderingEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_GET_ISMULTITHREADEDRENDERINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_GET_ISMULTITHREADEDRENDERINGENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_add_OnBeforeInitialize = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnBeforeInitialize { static constexpr ::std::uintptr_t rva = 0x17E6D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBeforeInitialize"; using Fn = Fn_add_OnBeforeInitialize; };
    static ::System::Void add_OnBeforeInitialize(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ADD_ONBEFOREINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ADD_ONBEFOREINITIALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnBeforeInitialize = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnBeforeInitialize { static constexpr ::std::uintptr_t rva = 0x17E6DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBeforeInitialize"; using Fn = Fn_remove_OnBeforeInitialize; };
    static ::System::Void remove_OnBeforeInitialize(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_REMOVE_ONBEFOREINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_REMOVE_ONBEFOREINITIALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnInitialized = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnInitialized { static constexpr ::std::uintptr_t rva = 0x17E6DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnInitialized"; using Fn = Fn_add_OnInitialized; };
    static ::System::Void add_OnInitialized(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ADD_ONINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ADD_ONINITIALIZED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnInitialized = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnInitialized { static constexpr ::std::uintptr_t rva = 0x17E6DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnInitialized"; using Fn = Fn_remove_OnInitialized; };
    static ::System::Void remove_OnInitialized(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_REMOVE_ONINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_REMOVE_ONINITIALIZED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnBeforeFinalize = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnBeforeFinalize { static constexpr ::std::uintptr_t rva = 0x17E6DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBeforeFinalize"; using Fn = Fn_add_OnBeforeFinalize; };
    static ::System::Void add_OnBeforeFinalize(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ADD_ONBEFOREFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ADD_ONBEFOREFINALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnBeforeFinalize = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnBeforeFinalize { static constexpr ::std::uintptr_t rva = 0x17E6DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBeforeFinalize"; using Fn = Fn_remove_OnBeforeFinalize; };
    static ::System::Void remove_OnBeforeFinalize(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_REMOVE_ONBEFOREFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_REMOVE_ONBEFOREFINALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnFinalized = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnFinalized { static constexpr ::std::uintptr_t rva = 0x17E6DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnFinalized"; using Fn = Fn_add_OnFinalized; };
    static ::System::Void add_OnFinalized(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ADD_ONFINALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ADD_ONFINALIZED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnFinalized = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnFinalized { static constexpr ::std::uintptr_t rva = 0x17E6DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnFinalized"; using Fn = Fn_remove_OnFinalized; };
    static ::System::Void remove_OnFinalized(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_REMOVE_ONFINALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_REMOVE_ONFINALIZED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetConfigParameters = ::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigParameters { static constexpr ::std::uintptr_t rva = 0x17E6DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigParameters"; using Fn = Fn_SetConfigParameters; };
    static ::System::Void SetConfigParameters(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_SETCONFIGPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_SETCONFIGPARAMETERS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetupVp9 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetupVp9 { static constexpr ::std::uintptr_t rva = 0x17E6E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupVp9"; using Fn = Fn_SetupVp9; };
    static ::System::Void SetupVp9(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_SETUPVP9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_SETUPVP9_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetupAV1 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetupAV1 { static constexpr ::std::uintptr_t rva = 0x17E6E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupAV1"; using Fn = Fn_SetupAV1; };
    static ::System::Void SetupAV1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_SETUPAV1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_SETUPAV1_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetConfigAdditonalParameters_VITA = ::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigAdditonalParameters_VITA { static constexpr ::std::uintptr_t rva = 0x17E6EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditonalParameters_VITA"; using Fn = Fn_SetConfigAdditonalParameters_VITA; };
    static ::System::Void SetConfigAdditonalParameters_VITA(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_VITA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_VITA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetConfigAdditonalParameters_PC = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfigAdditonalParameters_PC { static constexpr ::std::uintptr_t rva = 0x17E6EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditonalParameters_PC"; using Fn = Fn_SetConfigAdditonalParameters_PC; };
    static ::System::Void SetConfigAdditonalParameters_PC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_PC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_PC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UseLegacyDecoder_PC = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_UseLegacyDecoder_PC { static constexpr ::std::uintptr_t rva = 0x17E6EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseLegacyDecoder_PC"; using Fn = Fn_UseLegacyDecoder_PC; };
    static ::System::Void UseLegacyDecoder_PC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_USELEGACYDECODER_PC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_USELEGACYDECODER_PC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLegacyDecoderUsed_PC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLegacyDecoderUsed_PC { static constexpr ::std::uintptr_t rva = 0x17E6EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLegacyDecoderUsed_PC"; using Fn = Fn_IsLegacyDecoderUsed_PC; };
    static ::System::Boolean IsLegacyDecoderUsed_PC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ISLEGACYDECODERUSED_PC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ISLEGACYDECODERUSED_PC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetConfigAdditonalParameters_ANDROID = ::System::Void (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfigAdditonalParameters_ANDROID { static constexpr ::std::uintptr_t rva = 0x17E6EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditonalParameters_ANDROID"; using Fn = Fn_SetConfigAdditonalParameters_ANDROID; };
    static ::System::Void SetConfigAdditonalParameters_ANDROID(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_ANDROID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_ANDROID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetConfigAdditonalParameters_WEBGL = ::System::Void (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetConfigAdditonalParameters_WEBGL { static constexpr ::std::uintptr_t rva = 0x17E6EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditonalParameters_WEBGL"; using Fn = Fn_SetConfigAdditonalParameters_WEBGL; };
    static ::System::Void SetConfigAdditonalParameters_WEBGL(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_WEBGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_SETCONFIGADDITONALPARAMETERS_WEBGL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InitializeLibrary = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeLibrary { static constexpr ::std::uintptr_t rva = 0x17E6F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeLibrary"; using Fn = Fn_InitializeLibrary; };
    static ::System::Void InitializeLibrary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_INITIALIZELIBRARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_INITIALIZELIBRARY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsLibraryInitialized = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLibraryInitialized { static constexpr ::std::uintptr_t rva = 0x17E5CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLibraryInitialized"; using Fn = Fn_IsLibraryInitialized; };
    static ::System::Boolean IsLibraryInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ISLIBRARYINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ISLIBRARYINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FinalizeLibrary = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FinalizeLibrary { static constexpr ::std::uintptr_t rva = 0x17E6F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinalizeLibrary"; using Fn = Fn_FinalizeLibrary; };
    static ::System::Void FinalizeLibrary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_FINALIZELIBRARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_FINALIZELIBRARY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsCodecSupported = ::System::Boolean (*)(::CriWare::CriMana::CodecType, const ::MethodInfo*);
    struct Hook_IsCodecSupported { static constexpr ::std::uintptr_t rva = 0x17E6F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCodecSupported"; using Fn = Fn_IsCodecSupported; };
    static ::System::Boolean IsCodecSupported(::CriWare::CriMana::CodecType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ISCODECSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriMana::CodecType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ISCODECSUPPORTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetVp9ExpansionClass = ::System::Type* (*)(const ::MethodInfo*);
    struct Hook_GetVp9ExpansionClass { static constexpr ::std::uintptr_t rva = 0x17E6E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVp9ExpansionClass"; using Fn = Fn_GetVp9ExpansionClass; };
    static ::System::Type* GetVp9ExpansionClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_GETVP9EXPANSIONCLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_GETVP9EXPANSIONCLASS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAV1ExpansionClass = ::System::Type* (*)(const ::MethodInfo*);
    struct Hook_GetAV1ExpansionClass { static constexpr ::std::uintptr_t rva = 0x17E6E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAV1ExpansionClass"; using Fn = Fn_GetAV1ExpansionClass; };
    static ::System::Type* GetAV1ExpansionClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_GETAV1EXPANSIONCLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_GETAV1EXPANSIONCLASS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAV1CodecSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAV1CodecSupported { static constexpr ::std::uintptr_t rva = 0x17E6E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAV1CodecSupported"; using Fn = Fn_IsAV1CodecSupported; };
    static ::System::Boolean IsAV1CodecSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ISAV1CODECSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ISAV1CODECSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsVp9CodecSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsVp9CodecSupported { static constexpr ::std::uintptr_t rva = 0x17E6E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVp9CodecSupported"; using Fn = Fn_IsVp9CodecSupported; };
    static ::System::Boolean IsVp9CodecSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ISVP9CODECSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ISVP9CODECSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsH264CodecSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsH264CodecSupported { static constexpr ::std::uintptr_t rva = 0x17E6FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsH264CodecSupported"; using Fn = Fn_IsH264CodecSupported; };
    static ::System::Boolean IsH264CodecSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ISH264CODECSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ISH264CODECSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetDecodeThreadPriorityAndroidExperimental = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetDecodeThreadPriorityAndroidExperimental { static constexpr ::std::uintptr_t rva = 0x17E6FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDecodeThreadPriorityAndroidExperimental"; using Fn = Fn_SetDecodeThreadPriorityAndroidExperimental; };
    static ::System::Void SetDecodeThreadPriorityAndroidExperimental(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_SETDECODETHREADPRIORITYANDROIDEXPERIMENTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_SETDECODETHREADPRIORITYANDROIDEXPERIMENTAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldSampleRed = ::System::Boolean (*)(::UnityEngine::Rendering::GraphicsDeviceType, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ShouldSampleRed { static constexpr ::std::uintptr_t rva = 0x17E6FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldSampleRed"; using Fn = Fn_ShouldSampleRed; };
    static ::System::Boolean ShouldSampleRed(::UnityEngine::Rendering::GraphicsDeviceType a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_SHOULDSAMPLERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::GraphicsDeviceType, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_SHOULDSAMPLERED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UseStreamerManager = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_UseStreamerManager { static constexpr ::std::uintptr_t rva = 0x17E6FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseStreamerManager"; using Fn = Fn_UseStreamerManager; };
    static ::System::Void UseStreamerManager(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_USESTREAMERMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_USESTREAMERMANAGER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsStreamerManagerUsed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsStreamerManagerUsed { static constexpr ::std::uintptr_t rva = 0x17E6FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStreamerManagerUsed"; using Fn = Fn_IsStreamerManagerUsed; };
    static ::System::Boolean IsStreamerManagerUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ISSTREAMERMANAGERUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ISSTREAMERMANAGERUSED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Lock = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0x17E6FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    static ::System::Void Lock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_LOCK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Unlock = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0x17E6FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    static ::System::Void Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_UNLOCK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetPrimeBufferAlignmentSize = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetPrimeBufferAlignmentSize { static constexpr ::std::uintptr_t rva = 0x17E5C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrimeBufferAlignmentSize"; using Fn = Fn_GetPrimeBufferAlignmentSize; };
    static ::System::UInt32 GetPrimeBufferAlignmentSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_GETPRIMEBUFFERALIGNMENTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_GETPRIMEBUFFERALIGNMENTSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AnalyzeMovieHeader = ::System::Boolean (*)(::System::IntPtr, ::CriWare::CriMana::MovieInfo**, const ::MethodInfo*);
    struct Hook_AnalyzeMovieHeader { static constexpr ::std::uintptr_t rva = 0x17E6FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnalyzeMovieHeader"; using Fn = Fn_AnalyzeMovieHeader; };
    static ::System::Boolean AnalyzeMovieHeader(::System::IntPtr a1, ::CriWare::CriMana::MovieInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_ANALYZEMOVIEHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::CriWare::CriMana::MovieInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_ANALYZEMOVIEHEADER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE63FB5F99 = ::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE63FB5F99 { static constexpr ::std::uintptr_t rva = 0x17E6E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE63FB5F99"; using Fn = Fn_CRIWARE63FB5F99; };
    static ::System::Void CRIWARE63FB5F99(::System::Int32 a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWARE63FB5F99_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWARE63FB5F99_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CRIWAREB42EAA2D = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWAREB42EAA2D { static constexpr ::std::uintptr_t rva = 0x17E6F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREB42EAA2D"; using Fn = Fn_CRIWAREB42EAA2D; };
    static ::System::Void CRIWAREB42EAA2D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWAREB42EAA2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWAREB42EAA2D_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE7AC3BD3F = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CRIWARE7AC3BD3F { static constexpr ::std::uintptr_t rva = 0x17E6F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE7AC3BD3F"; using Fn = Fn_CRIWARE7AC3BD3F; };
    static ::System::Boolean CRIWARE7AC3BD3F(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWARE7AC3BD3F_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWARE7AC3BD3F_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE7D957BD9 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWARE7D957BD9 { static constexpr ::std::uintptr_t rva = 0x17E6F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE7D957BD9"; using Fn = Fn_CRIWARE7D957BD9; };
    static ::System::Void CRIWARE7D957BD9(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWARE7D957BD9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWARE7D957BD9_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWAREA366939A = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWAREA366939A { static constexpr ::std::uintptr_t rva = 0x17E69440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREA366939A"; using Fn = Fn_CRIWAREA366939A; };
    static ::System::Void CRIWAREA366939A(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWAREA366939A_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWAREA366939A_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE62D83A19 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWARE62D83A19 { static constexpr ::std::uintptr_t rva = 0x17E6FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE62D83A19"; using Fn = Fn_CRIWARE62D83A19; };
    static ::System::Void CRIWARE62D83A19(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWARE62D83A19_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWARE62D83A19_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWAREB445CE28 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWAREB445CE28 { static constexpr ::std::uintptr_t rva = 0x17E6FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREB445CE28"; using Fn = Fn_CRIWAREB445CE28; };
    static ::System::Void CRIWAREB445CE28(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWAREB445CE28_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWAREB445CE28_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE2FD61C09 = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_CRIWARE2FD61C09 { static constexpr ::std::uintptr_t rva = 0x17E6FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE2FD61C09"; using Fn = Fn_CRIWARE2FD61C09; };
    static ::System::UInt32 CRIWARE2FD61C09(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWARE2FD61C09_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWARE2FD61C09_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criMana_UseStreamerManager = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_criMana_UseStreamerManager { static constexpr ::std::uintptr_t rva = 0x17E6FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criMana_UseStreamerManager"; using Fn = Fn_criMana_UseStreamerManager; };
    static ::System::Void criMana_UseStreamerManager(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIMANA_USESTREAMERMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIMANA_USESTREAMERMANAGER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criMana_IsStreamerManagerUsed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_criMana_IsStreamerManagerUsed { static constexpr ::std::uintptr_t rva = 0x17E6FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criMana_IsStreamerManagerUsed"; using Fn = Fn_criMana_IsStreamerManagerUsed; };
    static ::System::Boolean criMana_IsStreamerManagerUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIMANA_ISSTREAMERMANAGERUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIMANA_ISSTREAMERMANAGERUSED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWAREB8BBA02A = ::System::Boolean (*)(::System::IntPtr, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*);
    struct Hook_CRIWAREB8BBA02A { static constexpr ::std::uintptr_t rva = 0x17E6FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREB8BBA02A"; using Fn = Fn_CRIWAREB8BBA02A; };
    static ::System::Boolean CRIWAREB8BBA02A(::System::IntPtr a1, ::CriWare::CriMana::MovieInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWAREB8BBA02A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWAREB8BBA02A_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWAREC42BE465 = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_CRIWAREC42BE465 { static constexpr ::std::uintptr_t rva = 0x17E70310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREC42BE465"; using Fn = Fn_CRIWAREC42BE465; };
    static ::System::UInt32 CRIWAREC42BE465(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWAREC42BE465_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWAREC42BE465_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criManaUnity_UseLegacyDecoder_PC = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_criManaUnity_UseLegacyDecoder_PC { static constexpr ::std::uintptr_t rva = 0x17E6EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criManaUnity_UseLegacyDecoder_PC"; using Fn = Fn_criManaUnity_UseLegacyDecoder_PC; };
    static ::System::Void criManaUnity_UseLegacyDecoder_PC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIMANAUNITY_USELEGACYDECODER_PC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIMANAUNITY_USELEGACYDECODER_PC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criManaUnity_IsLegacyDecoderUsed_PC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_criManaUnity_IsLegacyDecoderUsed_PC { static constexpr ::std::uintptr_t rva = 0x17E6EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criManaUnity_IsLegacyDecoderUsed_PC"; using Fn = Fn_criManaUnity_IsLegacyDecoderUsed_PC; };
    static ::System::Boolean criManaUnity_IsLegacyDecoderUsed_PC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIMANAUNITY_ISLEGACYDECODERUSED_PC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIMANAUNITY_ISLEGACYDECODERUSED_PC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWAREE22F4332 = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWAREE22F4332 { static constexpr ::std::uintptr_t rva = 0x17E6ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREE22F4332"; using Fn = Fn_CRIWAREE22F4332; };
    static ::System::Void CRIWAREE22F4332(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAPLUGIN_CRIWAREE22F4332_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAPLUGIN_CRIWAREE22F4332_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaPlugin) == 0x10, "CriManaPlugin size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

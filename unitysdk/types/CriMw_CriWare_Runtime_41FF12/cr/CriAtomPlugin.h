#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/co/Common__CpuUsage.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomPlugin__FileOpenCondition.h"

#define CRIWARE_CRIATOMPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E45A50)
#define CRIWARE_CRIATOMPLUGIN_LOG_OFFSET UNITYSDK_OFFSET(0x17E41D00)
#define CRIWARE_CRIATOMPLUGIN_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E41D10)
#define CRIWARE_CRIATOMPLUGIN_GET_USESINGAMEPREVIEW_OFFSET UNITYSDK_OFFSET(0x17E41D40)
#define CRIWARE_CRIATOMPLUGIN_SET_USESINGAMEPREVIEW_OFFSET UNITYSDK_OFFSET(0x17E41D80)
#define CRIWARE_CRIATOMPLUGIN_PREPAREACBDATAFORLOAD_OFFSET UNITYSDK_OFFSET(0x17E41DB0)
#define CRIWARE_CRIATOMPLUGIN_ADD_ONBEFOREINITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E41EB0)
#define CRIWARE_CRIATOMPLUGIN_REMOVE_ONBEFOREINITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E41F50)
#define CRIWARE_CRIATOMPLUGIN_ADD_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E41FF0)
#define CRIWARE_CRIATOMPLUGIN_REMOVE_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E42090)
#define CRIWARE_CRIATOMPLUGIN_ADD_ONBEFOREFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E42130)
#define CRIWARE_CRIATOMPLUGIN_REMOVE_ONBEFOREFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E421D0)
#define CRIWARE_CRIATOMPLUGIN_ADD_ONFINALIZED_OFFSET UNITYSDK_OFFSET(0x17E42270)
#define CRIWARE_CRIATOMPLUGIN_REMOVE_ONFINALIZED_OFFSET UNITYSDK_OFFSET(0x17E42310)
#define CRIWARE_CRIATOMPLUGIN_EXECUTEQUEUEDCUELINKCALLBACKS_OFFSET UNITYSDK_OFFSET(0x17E423B0)
#define CRIWARE_CRIATOMPLUGIN_EXECUTEQUEUEDEVENTCALLBACKS_OFFSET UNITYSDK_OFFSET(0x17E424E0)
#define CRIWARE_CRIATOMPLUGIN_EXECUTEQUEUEDBEATSYNCCALLBACKS_OFFSET UNITYSDK_OFFSET(0x17E42610)
#define CRIWARE_CRIATOMPLUGIN_GETAUDIOEFFECTINTERFACELIST_OFFSET UNITYSDK_OFFSET(0x17E42740)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E428F0)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGMONITORPARAMETES_OFFSET UNITYSDK_OFFSET(0x17E42DA0)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_EDITOR_OFFSET UNITYSDK_OFFSET(0x17E42EE0)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_PC_OFFSET UNITYSDK_OFFSET(0x17E43000)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_LINUX_OFFSET UNITYSDK_OFFSET(0x17E43130)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_IOS_OFFSET UNITYSDK_OFFSET(0x17E43250)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_ANDROID_OFFSET UNITYSDK_OFFSET(0x17E433A0)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_VITA_OFFSET UNITYSDK_OFFSET(0x17E43560)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_PS4_OFFSET UNITYSDK_OFFSET(0x17E43570)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_PS5_OFFSET UNITYSDK_OFFSET(0x17E43580)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_SWITCH_OFFSET UNITYSDK_OFFSET(0x17E43590)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_SWITCH2_OFFSET UNITYSDK_OFFSET(0x17E435A0)
#define CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_WEBGL_OFFSET UNITYSDK_OFFSET(0x17E435B0)
#define CRIWARE_CRIATOMPLUGIN_SETMAXSAMPLINGRATEFORSTANDARDVOICEPOOL_OFFSET UNITYSDK_OFFSET(0x17E435C0)
#define CRIWARE_CRIATOMPLUGIN_GETREQUIREDMAXVIRTUALVOICES_OFFSET UNITYSDK_OFFSET(0x17E436E0)
#define CRIWARE_CRIATOMPLUGIN_INITIALIZELIBRARY_OFFSET UNITYSDK_OFFSET(0x17E43720)
#define CRIWARE_CRIATOMPLUGIN_ISLIBRARYINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E30780)
#define CRIWARE_CRIATOMPLUGIN_FINALIZELIBRARY_OFFSET UNITYSDK_OFFSET(0x17E43E30)
#define CRIWARE_CRIATOMPLUGIN_PAUSE_OFFSET UNITYSDK_OFFSET(0x17E44620)
#define CRIWARE_CRIATOMPLUGIN_GETCPUUSAGE_OFFSET UNITYSDK_OFFSET(0x17E44780)
#define CRIWARE_CRIATOMPLUGIN_GETOUTPUTSAMPLINGRATE_OFFSET UNITYSDK_OFFSET(0x17E44A00)
#define CRIWARE_CRIATOMPLUGIN_GETOUTPUTCHANNELS_OFFSET UNITYSDK_OFFSET(0x17E44B20)
#define CRIWARE_CRIATOMPLUGIN_ISINITIALIZEDFORPCMOUTPUT_OFFSET UNITYSDK_OFFSET(0x17E44C40)
#define CRIWARE_CRIATOMPLUGIN_GETLOOPCOUNTPARAMETERID_OFFSET UNITYSDK_OFFSET(0x17E3AB00)
#define CRIWARE_CRIATOMPLUGIN_GETWAVESAMPLES_OFFSET UNITYSDK_OFFSET(0x17E44CD0)
#define CRIWARE_CRIATOMPLUGIN_DECRYPTACB_OFFSET UNITYSDK_OFFSET(0x17E44F10)
#define CRIWARE_CRIATOMPLUGIN_GETFILEOPENCONDITION_OFFSET UNITYSDK_OFFSET(0x17E45160)
#define CRIWARE_CRIATOMPLUGIN_CALLBACKFROMNATIVE_OFFSET UNITYSDK_OFFSET(0x17E45570)
#define CRIWARE_CRIATOMPLUGIN_CRIWAREDCA2E8D4_OFFSET UNITYSDK_OFFSET(0x17E44E50)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE1E06F107_OFFSET UNITYSDK_OFFSET(0x17E42B70)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE0C534427_OFFSET UNITYSDK_OFFSET(0x17E42E50)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE503D6EC0_OFFSET UNITYSDK_OFFSET(0x17E42F80)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE0B886AF3_OFFSET UNITYSDK_OFFSET(0x17E430B0)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE80CA213E_OFFSET UNITYSDK_OFFSET(0x17E431D0)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE3B3A1489_OFFSET UNITYSDK_OFFSET(0x17E43310)
#define CRIWARE_CRIATOMPLUGIN_CRIWAREAB4E051A_OFFSET UNITYSDK_OFFSET(0x17E43490)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE874EDA5D_OFFSET UNITYSDK_OFFSET(0x17E442F0)
#define CRIWARE_CRIATOMPLUGIN_CRIWAREAEE98D7A_OFFSET UNITYSDK_OFFSET(0x17E44460)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE380D96FC_OFFSET UNITYSDK_OFFSET(0x17E445A0)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE43F8CB5E_OFFSET UNITYSDK_OFFSET(0x17E44700)
#define CRIWARE_CRIATOMPLUGIN_CRIWAREB2956D4E_OFFSET UNITYSDK_OFFSET(0x17E455B0)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE041B62AF_OFFSET UNITYSDK_OFFSET(0x17E45630)
#define CRIWARE_CRIATOMPLUGIN_CRIWAREB59406BB_OFFSET UNITYSDK_OFFSET(0x17E456B0)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE6C6D06F3_OFFSET UNITYSDK_OFFSET(0x17E45750)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE7ABCA0A2_OFFSET UNITYSDK_OFFSET(0x17E42590)
#define CRIWARE_CRIATOMPLUGIN_CRIWAREE4D1D1E7_OFFSET UNITYSDK_OFFSET(0x17E457D0)
#define CRIWARE_CRIATOMPLUGIN_CRIWAREF0082817_OFFSET UNITYSDK_OFFSET(0x17E426C0)
#define CRIWARE_CRIATOMPLUGIN_CRIWAREC5F8065D_OFFSET UNITYSDK_OFFSET(0x17E45850)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE6B9656CC_OFFSET UNITYSDK_OFFSET(0x17E42460)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE10ED6C77_OFFSET UNITYSDK_OFFSET(0x17E43660)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE813CFB49_OFFSET UNITYSDK_OFFSET(0x17E458D0)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE98DA093D_OFFSET UNITYSDK_OFFSET(0x17E45950)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE65F3B261_OFFSET UNITYSDK_OFFSET(0x17E450C0)
#define CRIWARE_CRIATOMPLUGIN_CRIWAREBA22AA6A_OFFSET UNITYSDK_OFFSET(0x17E44C50)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE36F4C206_OFFSET UNITYSDK_OFFSET(0x17E459D0)
#define CRIWARE_CRIATOMPLUGIN_CRIWARE01A2ECB0_OFFSET UNITYSDK_OFFSET(0x17E44AA0)
#define CRIWARE_CRIATOMPLUGIN_CRIWAREB05B3403_OFFSET UNITYSDK_OFFSET(0x17E44BC0)

namespace CriWare {
namespace offsets {
struct CriAtomPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41562u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnFinalized = 0x28F10u;
    static constexpr ::std::uint32_t kStatic_effectInterfaceList = 0x28F18u;
    static constexpr ::std::uint32_t kStatic_OnBeforeInitialize = 0x28F20u;
    static constexpr ::std::uint32_t kStatic_OnInitialized = 0x28F28u;
    static constexpr ::std::uint32_t kStatic_OnBeforeFinalize = 0x28F30u;
    static constexpr ::std::uint32_t kStatic_timeSinceStartup = 0x88E0u;
    static constexpr ::std::uint32_t kStatic_CRIATOMUNITY_PARAMETER_ID_LOOP_COUNT = 0x88E4u;
    static constexpr ::std::uint32_t kStatic_temporalStorage = 0x88E8u;
    static constexpr ::std::uint32_t kStatic_m_UsesInGamePreview_k_u_BackingField = 0x88F0u;
    static constexpr ::std::uint32_t kStatic_isConfigured = 0x88F1u;
    static constexpr ::std::uint32_t kStatic_CRIATOMPARAMETER2_ID_INVALID = 0x88F2u;
    static constexpr ::std::uint32_t kStatic_cpuUsage = 0x88F4u;
    static constexpr ::std::uint32_t kStatic_initializationCount = 0x8900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E45A50u;
    static constexpr ::std::uintptr_t kRva_Log = 0x17E41D00u;
    static constexpr ::std::uintptr_t kRva_get_isInitialized = 0x17E41D10u;
    static constexpr ::std::uintptr_t kRva_get_UsesInGamePreview = 0x17E41D40u;
    static constexpr ::std::uintptr_t kRva_set_UsesInGamePreview = 0x17E41D80u;
    static constexpr ::std::uintptr_t kRva_PrepareAcbDataForLoad = 0x17E41DB0u;
    static constexpr ::std::uintptr_t kRva_add_OnBeforeInitialize = 0x17E41EB0u;
    static constexpr ::std::uintptr_t kRva_remove_OnBeforeInitialize = 0x17E41F50u;
    static constexpr ::std::uintptr_t kRva_add_OnInitialized = 0x17E41FF0u;
    static constexpr ::std::uintptr_t kRva_remove_OnInitialized = 0x17E42090u;
    static constexpr ::std::uintptr_t kRva_add_OnBeforeFinalize = 0x17E42130u;
    static constexpr ::std::uintptr_t kRva_remove_OnBeforeFinalize = 0x17E421D0u;
    static constexpr ::std::uintptr_t kRva_add_OnFinalized = 0x17E42270u;
    static constexpr ::std::uintptr_t kRva_remove_OnFinalized = 0x17E42310u;
    static constexpr ::std::uintptr_t kRva_ExecuteQueuedCueLinkCallbacks = 0x17E423B0u;
    static constexpr ::std::uintptr_t kRva_ExecuteQueuedEventCallbacks = 0x17E424E0u;
    static constexpr ::std::uintptr_t kRva_ExecuteQueuedBeatSyncCallbacks = 0x17E42610u;
    static constexpr ::std::uintptr_t kRva_GetAudioEffectInterfaceList = 0x17E42740u;
    static constexpr ::std::uintptr_t kRva_SetConfigParameters = 0x17E428F0u;
    static constexpr ::std::uintptr_t kRva_SetConfigMonitorParametes = 0x17E42DA0u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_EDITOR = 0x17E42EE0u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_PC = 0x17E43000u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_LINUX = 0x17E43130u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_IOS = 0x17E43250u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_ANDROID = 0x17E433A0u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_VITA = 0x17E43560u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_PS4 = 0x17E43570u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_PS5 = 0x17E43580u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_SWITCH = 0x17E43590u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_SWITCH2 = 0x17E435A0u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_WEBGL = 0x17E435B0u;
    static constexpr ::std::uintptr_t kRva_SetMaxSamplingRateForStandardVoicePool = 0x17E435C0u;
    static constexpr ::std::uintptr_t kRva_GetRequiredMaxVirtualVoices = 0x17E436E0u;
    static constexpr ::std::uintptr_t kRva_InitializeLibrary = 0x17E43720u;
    static constexpr ::std::uintptr_t kRva_IsLibraryInitialized = 0x17E30780u;
    static constexpr ::std::uintptr_t kRva_FinalizeLibrary = 0x17E43E30u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x17E44620u;
    static constexpr ::std::uintptr_t kRva_GetCpuUsage = 0x17E44780u;
    static constexpr ::std::uintptr_t kRva_GetOutputSamplingRate = 0x17E44A00u;
    static constexpr ::std::uintptr_t kRva_GetOutputChannels = 0x17E44B20u;
    static constexpr ::std::uintptr_t kRva_IsInitializedForPcmOutput = 0x17E44C40u;
    static constexpr ::std::uintptr_t kRva_GetLoopCountParameterId = 0x17E3AB00u;
    static constexpr ::std::uintptr_t kRva_GetWaveSamples = 0x17E44CD0u;
    static constexpr ::std::uintptr_t kRva_DecryptAcb = 0x17E44F10u;
    static constexpr ::std::uintptr_t kRva_GetFileOpenCondition = 0x17E45160u;
    static constexpr ::std::uintptr_t kRva_CallbackFromNative = 0x17E45570u;
    static constexpr ::std::uintptr_t kRva_CRIWAREDCA2E8D4 = 0x17E44E50u;
    static constexpr ::std::uintptr_t kRva_CRIWARE1E06F107 = 0x17E42B70u;
    static constexpr ::std::uintptr_t kRva_CRIWARE0C534427 = 0x17E42E50u;
    static constexpr ::std::uintptr_t kRva_CRIWARE503D6EC0 = 0x17E42F80u;
    static constexpr ::std::uintptr_t kRva_CRIWARE0B886AF3 = 0x17E430B0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE80CA213E = 0x17E431D0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE3B3A1489 = 0x17E43310u;
    static constexpr ::std::uintptr_t kRva_CRIWAREAB4E051A = 0x17E43490u;
    static constexpr ::std::uintptr_t kRva_CRIWARE874EDA5D = 0x17E442F0u;
    static constexpr ::std::uintptr_t kRva_CRIWAREAEE98D7A = 0x17E44460u;
    static constexpr ::std::uintptr_t kRva_CRIWARE380D96FC = 0x17E445A0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE43F8CB5E = 0x17E44700u;
    static constexpr ::std::uintptr_t kRva_CRIWAREB2956D4E = 0x17E455B0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE041B62AF = 0x17E45630u;
    static constexpr ::std::uintptr_t kRva_CRIWAREB59406BB = 0x17E456B0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE6C6D06F3 = 0x17E45750u;
    static constexpr ::std::uintptr_t kRva_CRIWARE7ABCA0A2 = 0x17E42590u;
    static constexpr ::std::uintptr_t kRva_CRIWAREE4D1D1E7 = 0x17E457D0u;
    static constexpr ::std::uintptr_t kRva_CRIWAREF0082817 = 0x17E426C0u;
    static constexpr ::std::uintptr_t kRva_CRIWAREC5F8065D = 0x17E45850u;
    static constexpr ::std::uintptr_t kRva_CRIWARE6B9656CC = 0x17E42460u;
    static constexpr ::std::uintptr_t kRva_CRIWARE10ED6C77 = 0x17E43660u;
    static constexpr ::std::uintptr_t kRva_CRIWARE813CFB49 = 0x17E458D0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE98DA093D = 0x17E45950u;
    static constexpr ::std::uintptr_t kRva_CRIWARE65F3B261 = 0x17E450C0u;
    static constexpr ::std::uintptr_t kRva_CRIWAREBA22AA6A = 0x17E44C50u;
    static constexpr ::std::uintptr_t kRva_CRIWARE36F4C206 = 0x17E459D0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE01A2ECB0 = 0x17E44AA0u;
    static constexpr ::std::uintptr_t kRva_CRIWAREB05B3403 = 0x17E44BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomPlugin_TypeDefinitionIndex = 41562u;
#pragma pack(push, 1)
class CriAtomPlugin : public ::Il2CppObject {
public:
    using FileOpenCondition = ::CriWare::CriAtomPlugin__FileOpenCondition;
    using CallbackFromNativeDelegate = ::CriWare::CriAtomPlugin__CallbackFromNativeDelegate;
    using u_u_O = ::CriWare::CriAtomPlugin__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_OnFinalized() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x28F10u));
    }
    [[nodiscard]] static ::Il2CppList<::System::IntPtr>** StaticGet_effectInterfaceList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::IntPtr>**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x28F18u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_OnBeforeInitialize() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x28F20u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_OnInitialized() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x28F28u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_OnBeforeFinalize() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x28F30u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_timeSinceStartup() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x88E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CRIATOMUNITY_PARAMETER_ID_LOOP_COUNT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x88E4u));
    }
    [[nodiscard]] static ::System::UInt64* StaticGet_temporalStorage() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x88E8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_UsesInGamePreview_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x88F0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isConfigured() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x88F1u));
    }
    [[nodiscard]] static ::System::UInt16* StaticGet_CRIATOMPARAMETER2_ID_INVALID() noexcept {
        return reinterpret_cast<::System::UInt16*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x88F2u));
    }
    [[nodiscard]] static ::CriWare::Common__CpuUsage* StaticGet_cpuUsage() noexcept {
        return reinterpret_cast<::CriWare::Common__CpuUsage*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x88F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_initializationCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomPlugin_TypeDefinitionIndex, 0x8900u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E45A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x17E41D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_LOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_isInitialized = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isInitialized { static constexpr ::std::uintptr_t rva = 0x17E41D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInitialized"; using Fn = Fn_get_isInitialized; };
    static ::System::Boolean get_isInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UsesInGamePreview = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UsesInGamePreview { static constexpr ::std::uintptr_t rva = 0x17E41D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsesInGamePreview"; using Fn = Fn_get_UsesInGamePreview; };
    static ::System::Boolean get_UsesInGamePreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_GET_USESINGAMEPREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_GET_USESINGAMEPREVIEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UsesInGamePreview = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UsesInGamePreview { static constexpr ::std::uintptr_t rva = 0x17E41D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsesInGamePreview"; using Fn = Fn_set_UsesInGamePreview; };
    static ::System::Void set_UsesInGamePreview(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SET_USESINGAMEPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SET_USESINGAMEPREVIEW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PrepareAcbDataForLoad = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_PrepareAcbDataForLoad { static constexpr ::std::uintptr_t rva = 0x17E41DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareAcbDataForLoad"; using Fn = Fn_PrepareAcbDataForLoad; };
    static ::Il2CppArray<::System::Byte>* PrepareAcbDataForLoad(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_PREPAREACBDATAFORLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_PREPAREACBDATAFORLOAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnBeforeInitialize = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnBeforeInitialize { static constexpr ::std::uintptr_t rva = 0x17E41EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBeforeInitialize"; using Fn = Fn_add_OnBeforeInitialize; };
    static ::System::Void add_OnBeforeInitialize(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_ADD_ONBEFOREINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_ADD_ONBEFOREINITIALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnBeforeInitialize = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnBeforeInitialize { static constexpr ::std::uintptr_t rva = 0x17E41F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBeforeInitialize"; using Fn = Fn_remove_OnBeforeInitialize; };
    static ::System::Void remove_OnBeforeInitialize(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_REMOVE_ONBEFOREINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_REMOVE_ONBEFOREINITIALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnInitialized = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnInitialized { static constexpr ::std::uintptr_t rva = 0x17E41FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnInitialized"; using Fn = Fn_add_OnInitialized; };
    static ::System::Void add_OnInitialized(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_ADD_ONINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_ADD_ONINITIALIZED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnInitialized = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnInitialized { static constexpr ::std::uintptr_t rva = 0x17E42090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnInitialized"; using Fn = Fn_remove_OnInitialized; };
    static ::System::Void remove_OnInitialized(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_REMOVE_ONINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_REMOVE_ONINITIALIZED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnBeforeFinalize = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnBeforeFinalize { static constexpr ::std::uintptr_t rva = 0x17E42130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBeforeFinalize"; using Fn = Fn_add_OnBeforeFinalize; };
    static ::System::Void add_OnBeforeFinalize(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_ADD_ONBEFOREFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_ADD_ONBEFOREFINALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnBeforeFinalize = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnBeforeFinalize { static constexpr ::std::uintptr_t rva = 0x17E421D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBeforeFinalize"; using Fn = Fn_remove_OnBeforeFinalize; };
    static ::System::Void remove_OnBeforeFinalize(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_REMOVE_ONBEFOREFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_REMOVE_ONBEFOREFINALIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnFinalized = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnFinalized { static constexpr ::std::uintptr_t rva = 0x17E42270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnFinalized"; using Fn = Fn_add_OnFinalized; };
    static ::System::Void add_OnFinalized(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_ADD_ONFINALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_ADD_ONFINALIZED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnFinalized = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnFinalized { static constexpr ::std::uintptr_t rva = 0x17E42310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnFinalized"; using Fn = Fn_remove_OnFinalized; };
    static ::System::Void remove_OnFinalized(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_REMOVE_ONFINALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_REMOVE_ONFINALIZED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExecuteQueuedCueLinkCallbacks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExecuteQueuedCueLinkCallbacks { static constexpr ::std::uintptr_t rva = 0x17E423B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteQueuedCueLinkCallbacks"; using Fn = Fn_ExecuteQueuedCueLinkCallbacks; };
    static ::System::Void ExecuteQueuedCueLinkCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_EXECUTEQUEUEDCUELINKCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_EXECUTEQUEUEDCUELINKCALLBACKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ExecuteQueuedEventCallbacks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExecuteQueuedEventCallbacks { static constexpr ::std::uintptr_t rva = 0x17E424E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteQueuedEventCallbacks"; using Fn = Fn_ExecuteQueuedEventCallbacks; };
    static ::System::Void ExecuteQueuedEventCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_EXECUTEQUEUEDEVENTCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_EXECUTEQUEUEDEVENTCALLBACKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ExecuteQueuedBeatSyncCallbacks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExecuteQueuedBeatSyncCallbacks { static constexpr ::std::uintptr_t rva = 0x17E42610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteQueuedBeatSyncCallbacks"; using Fn = Fn_ExecuteQueuedBeatSyncCallbacks; };
    static ::System::Void ExecuteQueuedBeatSyncCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_EXECUTEQUEUEDBEATSYNCCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_EXECUTEQUEUEDBEATSYNCCALLBACKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAudioEffectInterfaceList = ::System::Boolean (*)(::Il2CppList<::System::IntPtr>**, const ::MethodInfo*);
    struct Hook_GetAudioEffectInterfaceList { static constexpr ::std::uintptr_t rva = 0x17E42740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAudioEffectInterfaceList"; using Fn = Fn_GetAudioEffectInterfaceList; };
    static ::System::Boolean GetAudioEffectInterfaceList(::Il2CppList<::System::IntPtr>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_GETAUDIOEFFECTINTERFACELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::System::IntPtr>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_GETAUDIOEFFECTINTERFACELIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetConfigParameters = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Byte, ::System::Byte, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::CriWare::CriAtom__SpeakerMapping, ::System::Boolean, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::CriWare::CriAtomEx__SoundRendererType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfigParameters { static constexpr ::std::uintptr_t rva = 0x17E428F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigParameters"; using Fn = Fn_SetConfigParameters; };
    static ::System::Void SetConfigParameters(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Byte a4, ::System::Byte a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::Int32 a12, ::System::Int32 a13, ::System::Int32 a14, ::CriWare::CriAtom__SpeakerMapping a15, ::System::Boolean a16, ::System::Single a17, ::System::Int32 a18, ::System::Int32 a19, ::System::Int32 a20, ::System::Int32 a21, ::System::Single a22, ::CriWare::CriAtomEx__SoundRendererType a23, ::System::Boolean a24, ::System::Boolean a25, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Byte, ::System::Byte, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::CriWare::CriAtom__SpeakerMapping, ::System::Boolean, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::CriWare::CriAtomEx__SoundRendererType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGPARAMETERS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, sdk_method_info);
    }
    using Fn_SetConfigMonitorParametes = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigMonitorParametes { static constexpr ::std::uintptr_t rva = 0x17E42DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigMonitorParametes"; using Fn = Fn_SetConfigMonitorParametes; };
    static ::System::Void SetConfigMonitorParametes(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGMONITORPARAMETES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGMONITORPARAMETES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_EDITOR = ::System::Void (*)(::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_EDITOR { static constexpr ::std::uintptr_t rva = 0x17E42EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_EDITOR"; using Fn = Fn_SetConfigAdditionalParameters_EDITOR; };
    static ::System::Void SetConfigAdditionalParameters_EDITOR(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_EDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_EDITOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_PC = ::System::Void (*)(::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_PC { static constexpr ::std::uintptr_t rva = 0x17E43000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_PC"; using Fn = Fn_SetConfigAdditionalParameters_PC; };
    static ::System::Void SetConfigAdditionalParameters_PC(::System::Int64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_PC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_PC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_LINUX = ::System::Void (*)(::CriWare::CriAtomConfig__LinuxOutput, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_LINUX { static constexpr ::std::uintptr_t rva = 0x17E43130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_LINUX"; using Fn = Fn_SetConfigAdditionalParameters_LINUX; };
    static ::System::Void SetConfigAdditionalParameters_LINUX(::CriWare::CriAtomConfig__LinuxOutput a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_LINUX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomConfig__LinuxOutput, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_LINUX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_IOS = ::System::Void (*)(::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_IOS { static constexpr ::std::uintptr_t rva = 0x17E43250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_IOS"; using Fn = Fn_SetConfigAdditionalParameters_IOS; };
    static ::System::Void SetConfigAdditionalParameters_IOS(::System::Boolean a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_IOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_IOS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_ANDROID = ::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_ANDROID { static constexpr ::std::uintptr_t rva = 0x17E433A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_ANDROID"; using Fn = Fn_SetConfigAdditionalParameters_ANDROID; };
    static ::System::Void SetConfigAdditionalParameters_ANDROID(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_ANDROID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_ANDROID_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_VITA = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_VITA { static constexpr ::std::uintptr_t rva = 0x17E43560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_VITA"; using Fn = Fn_SetConfigAdditionalParameters_VITA; };
    static ::System::Void SetConfigAdditionalParameters_VITA(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_VITA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_VITA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_PS4 = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_PS4 { static constexpr ::std::uintptr_t rva = 0x17E43570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_PS4"; using Fn = Fn_SetConfigAdditionalParameters_PS4; };
    static ::System::Void SetConfigAdditionalParameters_PS4(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_PS4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_PS4_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_PS5 = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_PS5 { static constexpr ::std::uintptr_t rva = 0x17E43580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_PS5"; using Fn = Fn_SetConfigAdditionalParameters_PS5; };
    static ::System::Void SetConfigAdditionalParameters_PS5(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_PS5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_PS5_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_SWITCH = ::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_SWITCH { static constexpr ::std::uintptr_t rva = 0x17E43590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_SWITCH"; using Fn = Fn_SetConfigAdditionalParameters_SWITCH; };
    static ::System::Void SetConfigAdditionalParameters_SWITCH(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_SWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_SWITCH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_SWITCH2 = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_SWITCH2 { static constexpr ::std::uintptr_t rva = 0x17E435A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_SWITCH2"; using Fn = Fn_SetConfigAdditionalParameters_SWITCH2; };
    static ::System::Void SetConfigAdditionalParameters_SWITCH2(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_SWITCH2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_SWITCH2_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_WEBGL = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_WEBGL { static constexpr ::std::uintptr_t rva = 0x17E435B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_WEBGL"; using Fn = Fn_SetConfigAdditionalParameters_WEBGL; };
    static ::System::Void SetConfigAdditionalParameters_WEBGL(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_WEBGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETCONFIGADDITIONALPARAMETERS_WEBGL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetMaxSamplingRateForStandardVoicePool = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMaxSamplingRateForStandardVoicePool { static constexpr ::std::uintptr_t rva = 0x17E435C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxSamplingRateForStandardVoicePool"; using Fn = Fn_SetMaxSamplingRateForStandardVoicePool; };
    static ::System::Void SetMaxSamplingRateForStandardVoicePool(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_SETMAXSAMPLINGRATEFORSTANDARDVOICEPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_SETMAXSAMPLINGRATEFORSTANDARDVOICEPOOL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRequiredMaxVirtualVoices = ::System::Int32 (*)(::CriWare::CriAtomConfig*, const ::MethodInfo*);
    struct Hook_GetRequiredMaxVirtualVoices { static constexpr ::std::uintptr_t rva = 0x17E436E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequiredMaxVirtualVoices"; using Fn = Fn_GetRequiredMaxVirtualVoices; };
    static ::System::Int32 GetRequiredMaxVirtualVoices(::CriWare::CriAtomConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_GETREQUIREDMAXVIRTUALVOICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CriWare::CriAtomConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_GETREQUIREDMAXVIRTUALVOICES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeLibrary = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeLibrary { static constexpr ::std::uintptr_t rva = 0x17E43720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeLibrary"; using Fn = Fn_InitializeLibrary; };
    static ::System::Void InitializeLibrary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_INITIALIZELIBRARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_INITIALIZELIBRARY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsLibraryInitialized = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLibraryInitialized { static constexpr ::std::uintptr_t rva = 0x17E30780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLibraryInitialized"; using Fn = Fn_IsLibraryInitialized; };
    static ::System::Boolean IsLibraryInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_ISLIBRARYINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_ISLIBRARYINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FinalizeLibrary = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FinalizeLibrary { static constexpr ::std::uintptr_t rva = 0x17E43E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinalizeLibrary"; using Fn = Fn_FinalizeLibrary; };
    static ::System::Void FinalizeLibrary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_FINALIZELIBRARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_FINALIZELIBRARY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x17E44620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    static ::System::Void Pause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_PAUSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCpuUsage = ::CriWare::Common__CpuUsage (*)(const ::MethodInfo*);
    struct Hook_GetCpuUsage { static constexpr ::std::uintptr_t rva = 0x17E44780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuUsage"; using Fn = Fn_GetCpuUsage; };
    static ::CriWare::Common__CpuUsage GetCpuUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_GETCPUUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::Common__CpuUsage (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_GETCPUUSAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOutputSamplingRate = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetOutputSamplingRate { static constexpr ::std::uintptr_t rva = 0x17E44A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputSamplingRate"; using Fn = Fn_GetOutputSamplingRate; };
    static ::System::Int32 GetOutputSamplingRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_GETOUTPUTSAMPLINGRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_GETOUTPUTSAMPLINGRATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOutputChannels = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetOutputChannels { static constexpr ::std::uintptr_t rva = 0x17E44B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputChannels"; using Fn = Fn_GetOutputChannels; };
    static ::System::Int32 GetOutputChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_GETOUTPUTCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_GETOUTPUTCHANNELS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInitializedForPcmOutput = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInitializedForPcmOutput { static constexpr ::std::uintptr_t rva = 0x17E44C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInitializedForPcmOutput"; using Fn = Fn_IsInitializedForPcmOutput; };
    static ::System::Boolean IsInitializedForPcmOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_ISINITIALIZEDFORPCMOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_ISINITIALIZEDFORPCMOUTPUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLoopCountParameterId = ::System::UInt16 (*)(const ::MethodInfo*);
    struct Hook_GetLoopCountParameterId { static constexpr ::std::uintptr_t rva = 0x17E3AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoopCountParameterId"; using Fn = Fn_GetLoopCountParameterId; };
    static ::System::UInt16 GetLoopCountParameterId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_GETLOOPCOUNTPARAMETERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_GETLOOPCOUNTPARAMETERID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetWaveSamples = ::System::Boolean (*)(::CriWare::CriAtomExAcb*, ::System::String*, ::Il2CppArray<::System::Int16>*, const ::MethodInfo*);
    struct Hook_GetWaveSamples { static constexpr ::std::uintptr_t rva = 0x17E44CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWaveSamples"; using Fn = Fn_GetWaveSamples; };
    static ::System::Boolean GetWaveSamples(::CriWare::CriAtomExAcb* a1, ::System::String* a2, ::Il2CppArray<::System::Int16>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_GETWAVESAMPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExAcb*, ::System::String*, ::Il2CppArray<::System::Int16>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_GETWAVESAMPLES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DecryptAcb = ::System::Void (*)(::System::IntPtr, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_DecryptAcb { static constexpr ::std::uintptr_t rva = 0x17E44F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecryptAcb"; using Fn = Fn_DecryptAcb; };
    static ::System::Void DecryptAcb(::System::IntPtr a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_DECRYPTACB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_DECRYPTACB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFileOpenCondition = ::CriWare::CriAtomPlugin__FileOpenCondition (*)(const ::MethodInfo*);
    struct Hook_GetFileOpenCondition { static constexpr ::std::uintptr_t rva = 0x17E45160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileOpenCondition"; using Fn = Fn_GetFileOpenCondition; };
    static ::CriWare::CriAtomPlugin__FileOpenCondition GetFileOpenCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_GETFILEOPENCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomPlugin__FileOpenCondition (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_GETFILEOPENCONDITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CallbackFromNative = ::System::UInt64 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CallbackFromNative { static constexpr ::std::uintptr_t rva = 0x17E45570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallbackFromNative"; using Fn = Fn_CallbackFromNative; };
    static ::System::UInt64 CallbackFromNative(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CALLBACKFROMNATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CALLBACKFROMNATIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWAREDCA2E8D4 = ::System::Boolean (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int64, const ::MethodInfo*);
    struct Hook_CRIWAREDCA2E8D4 { static constexpr ::std::uintptr_t rva = 0x17E44E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREDCA2E8D4"; using Fn = Fn_CRIWAREDCA2E8D4; };
    static ::System::Boolean CRIWAREDCA2E8D4(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWAREDCA2E8D4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWAREDCA2E8D4_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CRIWARE1E06F107 = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Byte, ::System::Byte, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::CriWare::CriAtom__SpeakerMapping, ::System::Boolean, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::CriWare::CriAtomEx__SoundRendererType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE1E06F107 { static constexpr ::std::uintptr_t rva = 0x17E42B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE1E06F107"; using Fn = Fn_CRIWARE1E06F107; };
    static ::System::Void CRIWARE1E06F107(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Byte a4, ::System::Byte a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Int32 a11, ::System::Int32 a12, ::System::Int32 a13, ::System::Int32 a14, ::CriWare::CriAtom__SpeakerMapping a15, ::System::Boolean a16, ::System::Single a17, ::System::Int32 a18, ::System::Int32 a19, ::System::Int32 a20, ::System::Int32 a21, ::System::Single a22, ::CriWare::CriAtomEx__SoundRendererType a23, ::System::Boolean a24, ::System::Boolean a25, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE1E06F107_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Byte, ::System::Byte, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::CriWare::CriAtom__SpeakerMapping, ::System::Boolean, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::CriWare::CriAtomEx__SoundRendererType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE1E06F107_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, sdk_method_info);
    }
    using Fn_CRIWARE0C534427 = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE0C534427 { static constexpr ::std::uintptr_t rva = 0x17E42E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE0C534427"; using Fn = Fn_CRIWARE0C534427; };
    static ::System::Void CRIWARE0C534427(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE0C534427_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE0C534427_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE503D6EC0 = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE503D6EC0 { static constexpr ::std::uintptr_t rva = 0x17E42F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE503D6EC0"; using Fn = Fn_CRIWARE503D6EC0; };
    static ::System::Void CRIWARE503D6EC0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE503D6EC0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE503D6EC0_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE0B886AF3 = ::System::Void (*)(::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE0B886AF3 { static constexpr ::std::uintptr_t rva = 0x17E430B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE0B886AF3"; using Fn = Fn_CRIWARE0B886AF3; };
    static ::System::Void CRIWARE0B886AF3(::System::Int64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE0B886AF3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE0B886AF3_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE80CA213E = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE80CA213E { static constexpr ::std::uintptr_t rva = 0x17E431D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE80CA213E"; using Fn = Fn_CRIWARE80CA213E; };
    static ::System::Void CRIWARE80CA213E(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE80CA213E_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE80CA213E_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE3B3A1489 = ::System::Void (*)(::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE3B3A1489 { static constexpr ::std::uintptr_t rva = 0x17E43310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE3B3A1489"; using Fn = Fn_CRIWARE3B3A1489; };
    static ::System::Void CRIWARE3B3A1489(::System::Boolean a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE3B3A1489_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE3B3A1489_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CRIWAREAB4E051A = ::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWAREAB4E051A { static constexpr ::std::uintptr_t rva = 0x17E43490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREAB4E051A"; using Fn = Fn_CRIWAREAB4E051A; };
    static ::System::Void CRIWAREAB4E051A(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWAREAB4E051A_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWAREAB4E051A_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CRIWARE874EDA5D = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWARE874EDA5D { static constexpr ::std::uintptr_t rva = 0x17E442F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE874EDA5D"; using Fn = Fn_CRIWARE874EDA5D; };
    static ::System::Void CRIWARE874EDA5D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE874EDA5D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE874EDA5D_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWAREAEE98D7A = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CRIWAREAEE98D7A { static constexpr ::std::uintptr_t rva = 0x17E44460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREAEE98D7A"; using Fn = Fn_CRIWAREAEE98D7A; };
    static ::System::Boolean CRIWAREAEE98D7A(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWAREAEE98D7A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWAREAEE98D7A_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE380D96FC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWARE380D96FC { static constexpr ::std::uintptr_t rva = 0x17E445A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE380D96FC"; using Fn = Fn_CRIWARE380D96FC; };
    static ::System::Void CRIWARE380D96FC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE380D96FC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE380D96FC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE43F8CB5E = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE43F8CB5E { static constexpr ::std::uintptr_t rva = 0x17E44700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE43F8CB5E"; using Fn = Fn_CRIWARE43F8CB5E; };
    static ::System::Void CRIWARE43F8CB5E(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE43F8CB5E_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE43F8CB5E_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWAREB2956D4E = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_CRIWAREB2956D4E { static constexpr ::std::uintptr_t rva = 0x17E455B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREB2956D4E"; using Fn = Fn_CRIWAREB2956D4E; };
    static ::System::UInt32 CRIWAREB2956D4E(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWAREB2956D4E_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWAREB2956D4E_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE041B62AF = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE041B62AF { static constexpr ::std::uintptr_t rva = 0x17E45630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE041B62AF"; using Fn = Fn_CRIWARE041B62AF; };
    static ::System::Void CRIWARE041B62AF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE041B62AF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE041B62AF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWAREB59406BB = ::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_CRIWAREB59406BB { static constexpr ::std::uintptr_t rva = 0x17E456B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREB59406BB"; using Fn = Fn_CRIWAREB59406BB; };
    static ::System::Void CRIWAREB59406BB(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWAREB59406BB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWAREB59406BB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE6C6D06F3 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CRIWARE6C6D06F3 { static constexpr ::std::uintptr_t rva = 0x17E45750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE6C6D06F3"; using Fn = Fn_CRIWARE6C6D06F3; };
    static ::System::Void CRIWARE6C6D06F3(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE6C6D06F3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE6C6D06F3_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE7ABCA0A2 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWARE7ABCA0A2 { static constexpr ::std::uintptr_t rva = 0x17E42590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE7ABCA0A2"; using Fn = Fn_CRIWARE7ABCA0A2; };
    static ::System::Void CRIWARE7ABCA0A2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE7ABCA0A2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE7ABCA0A2_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWAREE4D1D1E7 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CRIWAREE4D1D1E7 { static constexpr ::std::uintptr_t rva = 0x17E457D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREE4D1D1E7"; using Fn = Fn_CRIWAREE4D1D1E7; };
    static ::System::Void CRIWAREE4D1D1E7(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWAREE4D1D1E7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWAREE4D1D1E7_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWAREF0082817 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWAREF0082817 { static constexpr ::std::uintptr_t rva = 0x17E426C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREF0082817"; using Fn = Fn_CRIWAREF0082817; };
    static ::System::Void CRIWAREF0082817(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWAREF0082817_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWAREF0082817_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWAREC5F8065D = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CRIWAREC5F8065D { static constexpr ::std::uintptr_t rva = 0x17E45850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREC5F8065D"; using Fn = Fn_CRIWAREC5F8065D; };
    static ::System::Void CRIWAREC5F8065D(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWAREC5F8065D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWAREC5F8065D_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE6B9656CC = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWARE6B9656CC { static constexpr ::std::uintptr_t rva = 0x17E42460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE6B9656CC"; using Fn = Fn_CRIWARE6B9656CC; };
    static ::System::Void CRIWARE6B9656CC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE6B9656CC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE6B9656CC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE10ED6C77 = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE10ED6C77 { static constexpr ::std::uintptr_t rva = 0x17E43660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE10ED6C77"; using Fn = Fn_CRIWARE10ED6C77; };
    static ::System::Void CRIWARE10ED6C77(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE10ED6C77_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE10ED6C77_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE813CFB49 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWARE813CFB49 { static constexpr ::std::uintptr_t rva = 0x17E458D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE813CFB49"; using Fn = Fn_CRIWARE813CFB49; };
    static ::System::Void CRIWARE813CFB49(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE813CFB49_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE813CFB49_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE98DA093D = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWARE98DA093D { static constexpr ::std::uintptr_t rva = 0x17E45950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE98DA093D"; using Fn = Fn_CRIWARE98DA093D; };
    static ::System::Void CRIWARE98DA093D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE98DA093D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE98DA093D_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE65F3B261 = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomPlugin__CallbackFromNativeDelegate*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CRIWARE65F3B261 { static constexpr ::std::uintptr_t rva = 0x17E450C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE65F3B261"; using Fn = Fn_CRIWARE65F3B261; };
    static ::System::Void CRIWARE65F3B261(::System::IntPtr a1, ::CriWare::CriAtomPlugin__CallbackFromNativeDelegate* a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE65F3B261_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomPlugin__CallbackFromNativeDelegate*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE65F3B261_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWAREBA22AA6A = ::System::UInt16 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWAREBA22AA6A { static constexpr ::std::uintptr_t rva = 0x17E44C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREBA22AA6A"; using Fn = Fn_CRIWAREBA22AA6A; };
    static ::System::UInt16 CRIWAREBA22AA6A(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWAREBA22AA6A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWAREBA22AA6A_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE36F4C206 = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CRIWARE36F4C206 { static constexpr ::std::uintptr_t rva = 0x17E459D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE36F4C206"; using Fn = Fn_CRIWARE36F4C206; };
    static ::System::Boolean CRIWARE36F4C206(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE36F4C206_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE36F4C206_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE01A2ECB0 = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_CRIWARE01A2ECB0 { static constexpr ::std::uintptr_t rva = 0x17E44AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE01A2ECB0"; using Fn = Fn_CRIWARE01A2ECB0; };
    static ::System::Int32 CRIWARE01A2ECB0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWARE01A2ECB0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWARE01A2ECB0_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWAREB05B3403 = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_CRIWAREB05B3403 { static constexpr ::std::uintptr_t rva = 0x17E44BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREB05B3403"; using Fn = Fn_CRIWAREB05B3403; };
    static ::System::Int32 CRIWAREB05B3403(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMPLUGIN_CRIWAREB05B3403_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMPLUGIN_CRIWAREB05B3403_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomPlugin) == 0x10, "CriAtomPlugin size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

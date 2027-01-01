#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExMic__Config.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEXMIC_CTOR_OFFSET UNITYSDK_OFFSET(0x17E2B5E0)
#define CRIWARE_CRIATOMEXMIC_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E2A8C0)
#define CRIWARE_CRIATOMEXMIC_SET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E2A8D0)
#define CRIWARE_CRIATOMEXMIC_INITIALIZEMODULE_OFFSET UNITYSDK_OFFSET(0x17E2A8E0)
#define CRIWARE_CRIATOMEXMIC_FINALIZEMODULE_OFFSET UNITYSDK_OFFSET(0x17E2AAB0)
#define CRIWARE_CRIATOMEXMIC_SETUPOUTPUTCATEGORYFORMIC_IOS_OFFSET UNITYSDK_OFFSET(0x17E2ACC0)
#define CRIWARE_CRIATOMEXMIC_GETDEVICES_OFFSET UNITYSDK_OFFSET(0x17E2ACD0)
#define CRIWARE_CRIATOMEXMIC_GETNUMDEVICES_OFFSET UNITYSDK_OFFSET(0x17E2B0D0)
#define CRIWARE_CRIATOMEXMIC_GETDEFAULTDEVICE_OFFSET UNITYSDK_OFFSET(0x17E2B150)
#define CRIWARE_CRIATOMEXMIC_ISFORMATSUPPORTED_OFFSET UNITYSDK_OFFSET(0x17E2B270)
#define CRIWARE_CRIATOMEXMIC_CREATE_OFFSET UNITYSDK_OFFSET(0x17E2B320)
#define CRIWARE_CRIATOMEXMIC_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E2B770)
#define CRIWARE_CRIATOMEXMIC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E2B8D0)
#define CRIWARE_CRIATOMEXMIC_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E2B9E0)
#define CRIWARE_CRIATOMEXMIC_START_OFFSET UNITYSDK_OFFSET(0x17E2BA90)
#define CRIWARE_CRIATOMEXMIC_STOP_OFFSET UNITYSDK_OFFSET(0x17E2BB10)
#define CRIWARE_CRIATOMEXMIC_GETNUMCHANNELS_OFFSET UNITYSDK_OFFSET(0x17E2B6F0)
#define CRIWARE_CRIATOMEXMIC_GETSAMPLINGRATE_OFFSET UNITYSDK_OFFSET(0x17E2BB90)
#define CRIWARE_CRIATOMEXMIC_GETNUMBUFFEREDSAMPLES_OFFSET UNITYSDK_OFFSET(0x17E2BC10)
#define CRIWARE_CRIATOMEXMIC_GETNUMBUFFERREDSAMPLES_OFFSET UNITYSDK_OFFSET(0x17E2BC90)
#define CRIWARE_CRIATOMEXMIC_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0x17E2BD10)
#define CRIWARE_CRIATOMEXMIC_READDATA_OFFSET UNITYSDK_OFFSET(0x17E2BDA0)
#define CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_2 UNITYSDK_OFFSET(0x17E2BEB0)
#define CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_3 UNITYSDK_OFFSET(0x17E2C110)
#define CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_4 UNITYSDK_OFFSET(0x17E2C130)
#define CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_5 UNITYSDK_OFFSET(0x17E2C2F0)
#define CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_6 UNITYSDK_OFFSET(0x17E2C340)
#define CRIWARE_CRIATOMEXMIC_SETOUTPUTWRITESTREAM_OFFSET UNITYSDK_OFFSET(0x17E2C4C0)
#define CRIWARE_CRIATOMEXMIC_GETOUTPUTREADSTREAM_OFFSET UNITYSDK_OFFSET(0x17E2C5C0)
#define CRIWARE_CRIATOMEXMIC_ATTACHEFFECT_OFFSET UNITYSDK_OFFSET(0x17E2C690)
#define CRIWARE_CRIATOMEXMIC_DETACHEFFECT_OFFSET UNITYSDK_OFFSET(0x17E2C820)
#define CRIWARE_CRIATOMEXMIC_SETEFFECTPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E2C8B0)
#define CRIWARE_CRIATOMEXMIC_GETEFFECTPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E2C960)
#define CRIWARE_CRIATOMEXMIC_SETEFFECTBYPASS_OFFSET UNITYSDK_OFFSET(0x17E2CA00)
#define CRIWARE_CRIATOMEXMIC_UPDATEEFFECTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E2CAA0)
#define CRIWARE_CRIATOMEXMIC_INTERNALREADDATAFROMBUFFERPOINTERS_OFFSET UNITYSDK_OFFSET(0x17E2BFB0)
#define CRIWARE_CRIATOMEXMIC_INTERNALCLEARBUFFERS_OFFSET UNITYSDK_OFFSET(0x17E2C050)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMICUNITY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E2AA30)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMICUNITY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E2AC40)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETNUMDEVICES_OFFSET UNITYSDK_OFFSET(0x17E2AF50)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETDEVICE_OFFSET UNITYSDK_OFFSET(0x17E2AFD0)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETDEFAULTDEVICE_OFFSET UNITYSDK_OFFSET(0x17E2CB30)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_ISFORMATSUPPORTED_OFFSET UNITYSDK_OFFSET(0x17E2CC30)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_CREATE_OFFSET UNITYSDK_OFFSET(0x17E2CCE0)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E2CDA0)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_START_OFFSET UNITYSDK_OFFSET(0x17E2CE20)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_STOP_OFFSET UNITYSDK_OFFSET(0x17E2CEA0)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETNUMCHANNELS_OFFSET UNITYSDK_OFFSET(0x17E2CF20)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETSAMPLINGRATE_OFFSET UNITYSDK_OFFSET(0x17E2CFA0)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETNUMBUFFEREDSAMPLES_OFFSET UNITYSDK_OFFSET(0x17E2D020)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0x17E2D0A0)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_READDATA_OFFSET UNITYSDK_OFFSET(0x17E2D120)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_SETOUTPUTWRITESTREAM_OFFSET UNITYSDK_OFFSET(0x17E2D1C0)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETOUTPUTREADSTREAM_OFFSET UNITYSDK_OFFSET(0x17E2D250)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_CALCULATEWORKSIZEFOREFFECT_OFFSET UNITYSDK_OFFSET(0x17E2D2D0)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_ATTACHEFFECT_OFFSET UNITYSDK_OFFSET(0x17E2D370)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_DETACHEFFECT_OFFSET UNITYSDK_OFFSET(0x17E2D430)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETEFFECTINSTANCE_OFFSET UNITYSDK_OFFSET(0x17E2D4B0)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_SETEFFECTBYPASS_OFFSET UNITYSDK_OFFSET(0x17E2D540)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_SETEFFECTPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E2D5D0)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETEFFECTPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E2D670)
#define CRIWARE_CRIATOMEXMIC_CRIATOMMIC_UPDATEEFFECTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E2D700)

namespace CriWare {
namespace offsets {
struct CriAtomExMic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41674u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gcHandles = 0x20u;
    static constexpr ::std::size_t kField_outputWriteStream = 0x28u;
    static constexpr ::std::size_t kField_bufferPointers = 0x30u;
    static constexpr ::std::size_t kField_handle = 0x38u;
    static constexpr ::std::uint32_t kStatic__isInitialized_k_u_BackingField = 0x8620u;
    static constexpr ::std::uint32_t kStatic__initializationCount = 0x8624u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E2B5E0u;
    static constexpr ::std::uintptr_t kRva_get_isInitialized = 0x17E2A8C0u;
    static constexpr ::std::uintptr_t kRva_set_isInitialized = 0x17E2A8D0u;
    static constexpr ::std::uintptr_t kRva_InitializeModule = 0x17E2A8E0u;
    static constexpr ::std::uintptr_t kRva_FinalizeModule = 0x17E2AAB0u;
    static constexpr ::std::uintptr_t kRva_SetupOutputCategoryForMic_IOS = 0x17E2ACC0u;
    static constexpr ::std::uintptr_t kRva_GetDevices = 0x17E2ACD0u;
    static constexpr ::std::uintptr_t kRva_GetNumDevices = 0x17E2B0D0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultDevice = 0x17E2B150u;
    static constexpr ::std::uintptr_t kRva_IsFormatSupported = 0x17E2B270u;
    static constexpr ::std::uintptr_t kRva_Create = 0x17E2B320u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E2B770u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E2B8D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E2B9E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E2BA90u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E2BB10u;
    static constexpr ::std::uintptr_t kRva_GetNumChannels = 0x17E2B6F0u;
    static constexpr ::std::uintptr_t kRva_GetSamplingRate = 0x17E2BB90u;
    static constexpr ::std::uintptr_t kRva_GetNumBufferedSamples = 0x17E2BC10u;
    static constexpr ::std::uintptr_t kRva_GetNumBufferredSamples = 0x17E2BC90u;
    static constexpr ::std::uintptr_t kRva_IsAvailable = 0x17E2BD10u;
    static constexpr ::std::uintptr_t kRva_ReadData = 0x17E2BDA0u;
    static constexpr ::std::uintptr_t kRva_ReadData_2 = 0x17E2BEB0u;
    static constexpr ::std::uintptr_t kRva_ReadData_3 = 0x17E2C110u;
    static constexpr ::std::uintptr_t kRva_ReadData_4 = 0x17E2C130u;
    static constexpr ::std::uintptr_t kRva_ReadData_5 = 0x17E2C2F0u;
    static constexpr ::std::uintptr_t kRva_ReadData_6 = 0x17E2C340u;
    static constexpr ::std::uintptr_t kRva_SetOutputWriteStream = 0x17E2C4C0u;
    static constexpr ::std::uintptr_t kRva_GetOutputReadStream = 0x17E2C5C0u;
    static constexpr ::std::uintptr_t kRva_AttachEffect = 0x17E2C690u;
    static constexpr ::std::uintptr_t kRva_DetachEffect = 0x17E2C820u;
    static constexpr ::std::uintptr_t kRva_SetEffectParameter = 0x17E2C8B0u;
    static constexpr ::std::uintptr_t kRva_GetEffectParameter = 0x17E2C960u;
    static constexpr ::std::uintptr_t kRva_SetEffectBypass = 0x17E2CA00u;
    static constexpr ::std::uintptr_t kRva_UpdateEffectParameters = 0x17E2CAA0u;
    static constexpr ::std::uintptr_t kRva_InternalReadDataFromBufferPointers = 0x17E2BFB0u;
    static constexpr ::std::uintptr_t kRva_InternalClearBuffers = 0x17E2C050u;
    static constexpr ::std::uintptr_t kRva_criAtomMicUnity_Initialize = 0x17E2AA30u;
    static constexpr ::std::uintptr_t kRva_criAtomMicUnity_Finalize = 0x17E2AC40u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_GetNumDevices = 0x17E2AF50u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_GetDevice = 0x17E2AFD0u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_GetDefaultDevice = 0x17E2CB30u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_IsFormatSupported = 0x17E2CC30u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_Create = 0x17E2CCE0u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_Destroy = 0x17E2CDA0u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_Start = 0x17E2CE20u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_Stop = 0x17E2CEA0u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_GetNumChannels = 0x17E2CF20u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_GetSamplingRate = 0x17E2CFA0u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_GetNumBufferedSamples = 0x17E2D020u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_IsAvailable = 0x17E2D0A0u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_ReadData = 0x17E2D120u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_SetOutputWriteStream = 0x17E2D1C0u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_GetOutputReadStream = 0x17E2D250u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_CalculateWorkSizeForEffect = 0x17E2D2D0u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_AttachEffect = 0x17E2D370u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_DetachEffect = 0x17E2D430u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_GetEffectInstance = 0x17E2D4B0u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_SetEffectBypass = 0x17E2D540u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_SetEffectParameter = 0x17E2D5D0u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_GetEffectParameter = 0x17E2D670u;
    static constexpr ::std::uintptr_t kRva_criAtomMic_UpdateEffectParameters = 0x17E2D700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExMic_TypeDefinitionIndex = 41674u;
#pragma pack(push, 1)
class CriAtomExMic : public ::CriWare::CriDisposable {
public:
    using DeviceInfo = ::CriWare::CriAtomExMic__DeviceInfo;
    using Config = ::CriWare::CriAtomExMic__Config;
    using Effect = ::CriWare::CriAtomExMic__Effect;
    ::Il2CppArray<::System::Runtime::InteropServices::GCHandle>* gcHandles; // 0x20
    ::CriWare::CriAudioWriteStream* outputWriteStream; // 0x28
    ::Il2CppArray<::System::IntPtr>* bufferPointers; // 0x30
    ::System::IntPtr handle; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet__isInitialized_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomExMic_TypeDefinitionIndex, 0x8620u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__initializationCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomExMic_TypeDefinitionIndex, 0x8624u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E2B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isInitialized = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isInitialized { static constexpr ::std::uintptr_t rva = 0x17E2A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInitialized"; using Fn = Fn_get_isInitialized; };
    static ::System::Boolean get_isInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_isInitialized = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isInitialized { static constexpr ::std::uintptr_t rva = 0x17E2A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isInitialized"; using Fn = Fn_set_isInitialized; };
    static ::System::Void set_isInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_SET_ISINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_SET_ISINITIALIZED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeModule = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeModule { static constexpr ::std::uintptr_t rva = 0x17E2A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeModule"; using Fn = Fn_InitializeModule; };
    static ::System::Void InitializeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_INITIALIZEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_INITIALIZEMODULE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FinalizeModule = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FinalizeModule { static constexpr ::std::uintptr_t rva = 0x17E2AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinalizeModule"; using Fn = Fn_FinalizeModule; };
    static ::System::Void FinalizeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_FINALIZEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_FINALIZEMODULE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetupOutputCategoryForMic_IOS = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupOutputCategoryForMic_IOS { static constexpr ::std::uintptr_t rva = 0x17E2ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupOutputCategoryForMic_IOS"; using Fn = Fn_SetupOutputCategoryForMic_IOS; };
    static ::System::Void SetupOutputCategoryForMic_IOS(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_SETUPOUTPUTCATEGORYFORMIC_IOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_SETUPOUTPUTCATEGORYFORMIC_IOS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDevices = ::Il2CppArray<::CriWare::CriAtomExMic__DeviceInfo>* (*)(const ::MethodInfo*);
    struct Hook_GetDevices { static constexpr ::std::uintptr_t rva = 0x17E2ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDevices"; using Fn = Fn_GetDevices; };
    static ::Il2CppArray<::CriWare::CriAtomExMic__DeviceInfo>* GetDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_GETDEVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::CriWare::CriAtomExMic__DeviceInfo>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_GETDEVICES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNumDevices = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetNumDevices { static constexpr ::std::uintptr_t rva = 0x17E2B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumDevices"; using Fn = Fn_GetNumDevices; };
    static ::System::Int32 GetNumDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_GETNUMDEVICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_GETNUMDEVICES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultDevice = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultDevice { static constexpr ::std::uintptr_t rva = 0x17E2B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultDevice"; using Fn = Fn_GetDefaultDevice; };
    static ::Il2CppObject* GetDefaultDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_GETDEFAULTDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_GETDEFAULTDEVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFormatSupported = ::System::Boolean (*)(::CriWare::CriAtomExMic__Config, const ::MethodInfo*);
    struct Hook_IsFormatSupported { static constexpr ::std::uintptr_t rva = 0x17E2B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFormatSupported"; using Fn = Fn_IsFormatSupported; };
    static ::System::Boolean IsFormatSupported(::CriWare::CriAtomExMic__Config a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_ISFORMATSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExMic__Config, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_ISFORMATSUPPORTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::CriWare::CriAtomExMic* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x17E2B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::CriWare::CriAtomExMic* Create(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExMic* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E2B770u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E2B8D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E2B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E2BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E2BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumChannels = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumChannels { static constexpr ::std::uintptr_t rva = 0x17E2B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumChannels"; using Fn = Fn_GetNumChannels; };
    ::System::Int32 GetNumChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_GETNUMCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_GETNUMCHANNELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSamplingRate = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSamplingRate { static constexpr ::std::uintptr_t rva = 0x17E2BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSamplingRate"; using Fn = Fn_GetSamplingRate; };
    ::System::Int32 GetSamplingRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_GETSAMPLINGRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_GETSAMPLINGRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumBufferedSamples = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumBufferedSamples { static constexpr ::std::uintptr_t rva = 0x17E2BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumBufferedSamples"; using Fn = Fn_GetNumBufferedSamples; };
    ::System::UInt32 GetNumBufferedSamples(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_GETNUMBUFFEREDSAMPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_GETNUMBUFFEREDSAMPLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumBufferredSamples = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumBufferredSamples { static constexpr ::std::uintptr_t rva = 0x17E2BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumBufferredSamples"; using Fn = Fn_GetNumBufferredSamples; };
    ::System::UInt32 GetNumBufferredSamples(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_GETNUMBUFFERREDSAMPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_GETNUMBUFFERREDSAMPLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvailable { static constexpr ::std::uintptr_t rva = 0x17E2BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvailable"; using Fn = Fn_IsAvailable; };
    ::System::Boolean IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadData = ::System::UInt32 (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_ReadData { static constexpr ::std::uintptr_t rva = 0x17E2BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData; };
    ::System::UInt32 ReadData(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_READDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_READDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadData_2 = ::System::UInt32 (*)(void*, ::Il2CppArray<::System::Single>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReadData_2 { static constexpr ::std::uintptr_t rva = 0x17E2BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData_2; };
    ::System::UInt32 ReadData_2(::Il2CppArray<::System::Single>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::System::Single>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadData_3 = ::System::UInt32 (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_ReadData_3 { static constexpr ::std::uintptr_t rva = 0x17E2C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData_3; };
    ::System::UInt32 ReadData_3(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadData_4 = ::System::UInt32 (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReadData_4 { static constexpr ::std::uintptr_t rva = 0x17E2C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData_4; };
    ::System::UInt32 ReadData_4(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadData_5 = ::System::UInt32 (*)(void*, ::Il2CppArray<::Il2CppArray<::System::Single>*>*, const ::MethodInfo*);
    struct Hook_ReadData_5 { static constexpr ::std::uintptr_t rva = 0x17E2C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData_5; };
    ::System::UInt32 ReadData_5(::Il2CppArray<::Il2CppArray<::System::Single>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::Il2CppArray<::System::Single>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadData_6 = ::System::UInt32 (*)(void*, ::Il2CppArray<::Il2CppArray<::System::Single>*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReadData_6 { static constexpr ::std::uintptr_t rva = 0x17E2C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData_6; };
    ::System::UInt32 ReadData_6(::Il2CppArray<::Il2CppArray<::System::Single>*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::Il2CppArray<::System::Single>*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_READDATA_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOutputWriteStream = ::System::Void (*)(void*, ::CriWare::CriAudioWriteStream*, const ::MethodInfo*);
    struct Hook_SetOutputWriteStream { static constexpr ::std::uintptr_t rva = 0x17E2C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputWriteStream"; using Fn = Fn_SetOutputWriteStream; };
    ::System::Void SetOutputWriteStream(::CriWare::CriAudioWriteStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_SETOUTPUTWRITESTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAudioWriteStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_SETOUTPUTWRITESTREAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOutputReadStream = ::CriWare::CriAudioReadStream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOutputReadStream { static constexpr ::std::uintptr_t rva = 0x17E2C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputReadStream"; using Fn = Fn_GetOutputReadStream; };
    ::CriWare::CriAudioReadStream* GetOutputReadStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_GETOUTPUTREADSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAudioReadStream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_GETOUTPUTREADSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachEffect = ::CriWare::CriAtomExMic__Effect* (*)(void*, ::System::IntPtr, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_AttachEffect { static constexpr ::std::uintptr_t rva = 0x17E2C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachEffect"; using Fn = Fn_AttachEffect; };
    ::CriWare::CriAtomExMic__Effect* AttachEffect(::System::IntPtr a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_ATTACHEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExMic__Effect* (*)(void*, ::System::IntPtr, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_ATTACHEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DetachEffect = ::System::Void (*)(void*, ::CriWare::CriAtomExMic__Effect*, const ::MethodInfo*);
    struct Hook_DetachEffect { static constexpr ::std::uintptr_t rva = 0x17E2C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachEffect"; using Fn = Fn_DetachEffect; };
    ::System::Void DetachEffect(::CriWare::CriAtomExMic__Effect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_DETACHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExMic__Effect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_DETACHEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEffectParameter = ::System::Void (*)(void*, ::CriWare::CriAtomExMic__Effect*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEffectParameter { static constexpr ::std::uintptr_t rva = 0x17E2C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffectParameter"; using Fn = Fn_SetEffectParameter; };
    ::System::Void SetEffectParameter(::CriWare::CriAtomExMic__Effect* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_SETEFFECTPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExMic__Effect*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_SETEFFECTPARAMETER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEffectParameter = ::System::Single (*)(void*, ::CriWare::CriAtomExMic__Effect*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEffectParameter { static constexpr ::std::uintptr_t rva = 0x17E2C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectParameter"; using Fn = Fn_GetEffectParameter; };
    ::System::Single GetEffectParameter(::CriWare::CriAtomExMic__Effect* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_GETEFFECTPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::CriWare::CriAtomExMic__Effect*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_GETEFFECTPARAMETER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEffectBypass = ::System::Void (*)(void*, ::CriWare::CriAtomExMic__Effect*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEffectBypass { static constexpr ::std::uintptr_t rva = 0x17E2CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffectBypass"; using Fn = Fn_SetEffectBypass; };
    ::System::Void SetEffectBypass(::CriWare::CriAtomExMic__Effect* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_SETEFFECTBYPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExMic__Effect*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_SETEFFECTBYPASS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateEffectParameters = ::System::Void (*)(void*, ::CriWare::CriAtomExMic__Effect*, const ::MethodInfo*);
    struct Hook_UpdateEffectParameters { static constexpr ::std::uintptr_t rva = 0x17E2CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEffectParameters"; using Fn = Fn_UpdateEffectParameters; };
    ::System::Void UpdateEffectParameters(::CriWare::CriAtomExMic__Effect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_UPDATEEFFECTPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExMic__Effect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_UPDATEEFFECTPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalReadDataFromBufferPointers = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InternalReadDataFromBufferPointers { static constexpr ::std::uintptr_t rva = 0x17E2BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalReadDataFromBufferPointers"; using Fn = Fn_InternalReadDataFromBufferPointers; };
    ::System::UInt32 InternalReadDataFromBufferPointers(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_INTERNALREADDATAFROMBUFFERPOINTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_INTERNALREADDATAFROMBUFFERPOINTERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalClearBuffers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalClearBuffers { static constexpr ::std::uintptr_t rva = 0x17E2C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalClearBuffers"; using Fn = Fn_InternalClearBuffers; };
    ::System::Void InternalClearBuffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_INTERNALCLEARBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_INTERNALCLEARBUFFERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_criAtomMicUnity_Initialize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_criAtomMicUnity_Initialize { static constexpr ::std::uintptr_t rva = 0x17E2AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMicUnity_Initialize"; using Fn = Fn_criAtomMicUnity_Initialize; };
    static ::System::Void criAtomMicUnity_Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMICUNITY_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMICUNITY_INITIALIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_criAtomMicUnity_Finalize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_criAtomMicUnity_Finalize { static constexpr ::std::uintptr_t rva = 0x17E2AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMicUnity_Finalize"; using Fn = Fn_criAtomMicUnity_Finalize; };
    static ::System::Void criAtomMicUnity_Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMICUNITY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMICUNITY_FINALIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_criAtomMic_GetNumDevices = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomMic_GetNumDevices { static constexpr ::std::uintptr_t rva = 0x17E2AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_GetNumDevices"; using Fn = Fn_criAtomMic_GetNumDevices; };
    static ::System::Int32 criAtomMic_GetNumDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETNUMDEVICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETNUMDEVICES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomMic_GetDevice = ::System::Boolean (*)(::System::Int32, ::CriWare::CriAtomExMic__DeviceInfo*, const ::MethodInfo*);
    struct Hook_criAtomMic_GetDevice { static constexpr ::std::uintptr_t rva = 0x17E2AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_GetDevice"; using Fn = Fn_criAtomMic_GetDevice; };
    static ::System::Boolean criAtomMic_GetDevice(::System::Int32 a1, ::CriWare::CriAtomExMic__DeviceInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::CriWare::CriAtomExMic__DeviceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETDEVICE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomMic_GetDefaultDevice = ::System::Boolean (*)(::CriWare::CriAtomExMic__DeviceInfo*, const ::MethodInfo*);
    struct Hook_criAtomMic_GetDefaultDevice { static constexpr ::std::uintptr_t rva = 0x17E2CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_GetDefaultDevice"; using Fn = Fn_criAtomMic_GetDefaultDevice; };
    static ::System::Boolean criAtomMic_GetDefaultDevice(::CriWare::CriAtomExMic__DeviceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETDEFAULTDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExMic__DeviceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETDEFAULTDEVICE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomMic_IsFormatSupported = ::System::Boolean (*)(::CriWare::CriAtomExMic__Config*, const ::MethodInfo*);
    struct Hook_criAtomMic_IsFormatSupported { static constexpr ::std::uintptr_t rva = 0x17E2CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_IsFormatSupported"; using Fn = Fn_criAtomMic_IsFormatSupported; };
    static ::System::Boolean criAtomMic_IsFormatSupported(::CriWare::CriAtomExMic__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_ISFORMATSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriAtomExMic__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_ISFORMATSUPPORTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomMic_Create = ::System::IntPtr (*)(::CriWare::CriAtomExMic__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomMic_Create { static constexpr ::std::uintptr_t rva = 0x17E2CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_Create"; using Fn = Fn_criAtomMic_Create; };
    static ::System::IntPtr criAtomMic_Create(::CriWare::CriAtomExMic__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomExMic__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomMic_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_Destroy { static constexpr ::std::uintptr_t rva = 0x17E2CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_Destroy"; using Fn = Fn_criAtomMic_Destroy; };
    static ::System::Void criAtomMic_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomMic_Start = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_Start { static constexpr ::std::uintptr_t rva = 0x17E2CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_Start"; using Fn = Fn_criAtomMic_Start; };
    static ::System::Void criAtomMic_Start(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_START_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomMic_Stop = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_Stop { static constexpr ::std::uintptr_t rva = 0x17E2CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_Stop"; using Fn = Fn_criAtomMic_Stop; };
    static ::System::Void criAtomMic_Stop(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_STOP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomMic_GetNumChannels = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_GetNumChannels { static constexpr ::std::uintptr_t rva = 0x17E2CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_GetNumChannels"; using Fn = Fn_criAtomMic_GetNumChannels; };
    static ::System::Int32 criAtomMic_GetNumChannels(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETNUMCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETNUMCHANNELS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomMic_GetSamplingRate = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_GetSamplingRate { static constexpr ::std::uintptr_t rva = 0x17E2CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_GetSamplingRate"; using Fn = Fn_criAtomMic_GetSamplingRate; };
    static ::System::Int32 criAtomMic_GetSamplingRate(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETSAMPLINGRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETSAMPLINGRATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomMic_GetNumBufferedSamples = ::System::UInt32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_GetNumBufferedSamples { static constexpr ::std::uintptr_t rva = 0x17E2D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_GetNumBufferedSamples"; using Fn = Fn_criAtomMic_GetNumBufferedSamples; };
    static ::System::UInt32 criAtomMic_GetNumBufferedSamples(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETNUMBUFFEREDSAMPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETNUMBUFFEREDSAMPLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomMic_IsAvailable = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_IsAvailable { static constexpr ::std::uintptr_t rva = 0x17E2D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_IsAvailable"; using Fn = Fn_criAtomMic_IsAvailable; };
    static ::System::Boolean criAtomMic_IsAvailable(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_ISAVAILABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomMic_ReadData = ::System::UInt32 (*)(::System::IntPtr, ::Il2CppArray<::System::IntPtr>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomMic_ReadData { static constexpr ::std::uintptr_t rva = 0x17E2D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_ReadData"; using Fn = Fn_criAtomMic_ReadData; };
    static ::System::UInt32 criAtomMic_ReadData(::System::IntPtr a1, ::Il2CppArray<::System::IntPtr>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_READDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::Il2CppArray<::System::IntPtr>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_READDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomMic_SetOutputWriteStream = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_SetOutputWriteStream { static constexpr ::std::uintptr_t rva = 0x17E2D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_SetOutputWriteStream"; using Fn = Fn_criAtomMic_SetOutputWriteStream; };
    static ::System::Void criAtomMic_SetOutputWriteStream(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_SETOUTPUTWRITESTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_SETOUTPUTWRITESTREAM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomMic_GetOutputReadStream = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_criAtomMic_GetOutputReadStream { static constexpr ::std::uintptr_t rva = 0x17E2D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_GetOutputReadStream"; using Fn = Fn_criAtomMic_GetOutputReadStream; };
    static ::System::IntPtr criAtomMic_GetOutputReadStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETOUTPUTREADSTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETOUTPUTREADSTREAM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomMic_CalculateWorkSizeForEffect = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::System::Single>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomMic_CalculateWorkSizeForEffect { static constexpr ::std::uintptr_t rva = 0x17E2D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_CalculateWorkSizeForEffect"; using Fn = Fn_criAtomMic_CalculateWorkSizeForEffect; };
    static ::System::Int32 criAtomMic_CalculateWorkSizeForEffect(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::System::Single>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_CALCULATEWORKSIZEFOREFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::System::Single>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_CALCULATEWORKSIZEFOREFFECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomMic_AttachEffect = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::System::Single>*, ::System::UInt32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomMic_AttachEffect { static constexpr ::std::uintptr_t rva = 0x17E2D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_AttachEffect"; using Fn = Fn_criAtomMic_AttachEffect; };
    static ::System::IntPtr criAtomMic_AttachEffect(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::System::Single>* a3, ::System::UInt32 a4, ::System::IntPtr a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_ATTACHEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::System::Single>*, ::System::UInt32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_ATTACHEFFECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_criAtomMic_DetachEffect = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_DetachEffect { static constexpr ::std::uintptr_t rva = 0x17E2D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_DetachEffect"; using Fn = Fn_criAtomMic_DetachEffect; };
    static ::System::Void criAtomMic_DetachEffect(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_DETACHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_DETACHEFFECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomMic_GetEffectInstance = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_GetEffectInstance { static constexpr ::std::uintptr_t rva = 0x17E2D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_GetEffectInstance"; using Fn = Fn_criAtomMic_GetEffectInstance; };
    static ::System::IntPtr criAtomMic_GetEffectInstance(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETEFFECTINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETEFFECTINSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomMic_SetEffectBypass = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomMic_SetEffectBypass { static constexpr ::std::uintptr_t rva = 0x17E2D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_SetEffectBypass"; using Fn = Fn_criAtomMic_SetEffectBypass; };
    static ::System::Void criAtomMic_SetEffectBypass(::System::IntPtr a1, ::System::IntPtr a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_SETEFFECTBYPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_SETEFFECTBYPASS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomMic_SetEffectParameter = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomMic_SetEffectParameter { static constexpr ::std::uintptr_t rva = 0x17E2D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_SetEffectParameter"; using Fn = Fn_criAtomMic_SetEffectParameter; };
    static ::System::Void criAtomMic_SetEffectParameter(::System::IntPtr a1, ::System::IntPtr a2, ::System::UInt32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_SETEFFECTPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_SETEFFECTPARAMETER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomMic_GetEffectParameter = ::System::Single (*)(::System::IntPtr, ::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomMic_GetEffectParameter { static constexpr ::std::uintptr_t rva = 0x17E2D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_GetEffectParameter"; using Fn = Fn_criAtomMic_GetEffectParameter; };
    static ::System::Single criAtomMic_GetEffectParameter(::System::IntPtr a1, ::System::IntPtr a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETEFFECTPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, ::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_GETEFFECTPARAMETER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomMic_UpdateEffectParameters = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomMic_UpdateEffectParameters { static constexpr ::std::uintptr_t rva = 0x17E2D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomMic_UpdateEffectParameters"; using Fn = Fn_criAtomMic_UpdateEffectParameters; };
    static ::System::Void criAtomMic_UpdateEffectParameters(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXMIC_CRIATOMMIC_UPDATEEFFECTPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXMIC_CRIATOMMIC_UPDATEEFFECTPARAMETERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExMic) == 0x40, "CriAtomExMic size mismatch");
static_assert(offsetof(CriAtomExMic, gcHandles) == 0x20, "CriAtomExMic.gcHandles offset mismatch");
static_assert(offsetof(CriAtomExMic, outputWriteStream) == 0x28, "CriAtomExMic.outputWriteStream offset mismatch");
static_assert(offsetof(CriAtomExMic, bufferPointers) == 0x30, "CriAtomExMic.bufferPointers offset mismatch");
static_assert(offsetof(CriAtomExMic, handle) == 0x38, "CriAtomExMic.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

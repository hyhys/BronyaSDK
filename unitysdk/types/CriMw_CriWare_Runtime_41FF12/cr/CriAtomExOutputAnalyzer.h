#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExOutputAnalyzer__Config.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E2DA00)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E2F710)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E2F8B0)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E2D9F0)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E2DE80)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E2DE90)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_ATTACHEXPLAYER_OFFSET UNITYSDK_OFFSET(0x17E2E5F0)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_DETACHEXPLAYER_OFFSET UNITYSDK_OFFSET(0x17E2E350)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_ATTACHDSPBUS_OFFSET UNITYSDK_OFFSET(0x17E2E910)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_DETACHDSPBUS_OFFSET UNITYSDK_OFFSET(0x17E2E460)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_GETRMS_OFFSET UNITYSDK_OFFSET(0x17E2EC70)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_GETSPECTRUMLEVELS_OFFSET UNITYSDK_OFFSET(0x17E2F030)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_GETPCMDATA_OFFSET UNITYSDK_OFFSET(0x17E2F210)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_SETPCMCAPTURECALLBACK_OFFSET UNITYSDK_OFFSET(0x17E2F410)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_EXECUTEPCMCAPTURECALLBACK_OFFSET UNITYSDK_OFFSET(0x17E2F420)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_EXECUTEPCMCAPTURECALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x17E2F700)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E2F770)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_INITIALIZEWITHCONFIG_OFFSET UNITYSDK_OFFSET(0x17E2DAB0)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CALLBACK_OFFSET UNITYSDK_OFFSET(0x17E2D800)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_CREATE_OFFSET UNITYSDK_OFFSET(0x17E2F7E0)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E2E570)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_ATTACHEXPLAYER_OFFSET UNITYSDK_OFFSET(0x17E2E810)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_DETACHEXPLAYER_OFFSET UNITYSDK_OFFSET(0x17E2E890)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_ATTACHDSPBUSBYNAME_OFFSET UNITYSDK_OFFSET(0x17E2EB30)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_DETACHDSPBUSBYNAME_OFFSET UNITYSDK_OFFSET(0x17E2EBD0)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_GETRMS_OFFSET UNITYSDK_OFFSET(0x17E2EFB0)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_GETSPECTRUMLEVELS_OFFSET UNITYSDK_OFFSET(0x17E2F190)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_GETPCMDATA_OFFSET UNITYSDK_OFFSET(0x17E2F380)
#define CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_EXECUTEQUEUEDPCMCAPTURERCALLBACKS_OFFSET UNITYSDK_OFFSET(0x17E2F680)

namespace CriWare {
namespace offsets {
struct CriAtomExOutputAnalyzer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41678u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_busName = 0x20u;
    static constexpr ::std::size_t kField_userPcmCaptureCallback = 0x28u;
    static constexpr ::std::size_t kField_dataL = 0x30u;
    static constexpr ::std::size_t kField_player = 0x38u;
    static constexpr ::std::size_t kField_dataR = 0x40u;
    static constexpr ::std::size_t kField_numBands = 0x48u;
    static constexpr ::std::size_t kField_numCapturedPcmSamples = 0x4Cu;
    static constexpr ::std::size_t kField_handle = 0x50u;
    static constexpr ::std::uint32_t kStatic_DelegateObject = 0x282C0u;
    static constexpr ::std::uint32_t kStatic_DataL = 0x282C8u;
    static constexpr ::std::uint32_t kStatic_UserPcmCaptureCallback = 0x282D0u;
    static constexpr ::std::uint32_t kStatic_DataR = 0x282D8u;
    static constexpr ::std::uint32_t kStatic_InternalCallbackFunctionPointer = 0x8720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E2DA00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E2F710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E2F8B0u;
    static constexpr ::std::uintptr_t kRva_get_nativeHandle = 0x17E2D9F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E2DE80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E2DE90u;
    static constexpr ::std::uintptr_t kRva_AttachExPlayer = 0x17E2E5F0u;
    static constexpr ::std::uintptr_t kRva_DetachExPlayer = 0x17E2E350u;
    static constexpr ::std::uintptr_t kRva_AttachDspBus = 0x17E2E910u;
    static constexpr ::std::uintptr_t kRva_DetachDspBus = 0x17E2E460u;
    static constexpr ::std::uintptr_t kRva_GetRms = 0x17E2EC70u;
    static constexpr ::std::uintptr_t kRva_GetSpectrumLevels = 0x17E2F030u;
    static constexpr ::std::uintptr_t kRva_GetPcmData = 0x17E2F210u;
    static constexpr ::std::uintptr_t kRva_SetPcmCaptureCallback = 0x17E2F410u;
    static constexpr ::std::uintptr_t kRva_ExecutePcmCaptureCallback = 0x17E2F420u;
    static constexpr ::std::uintptr_t kRva_ExecutePcmCaptureCallback_2 = 0x17E2F700u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E2F770u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_InitializeWithConfig = 0x17E2DAB0u;
    static constexpr ::std::uintptr_t kRva_Callback = 0x17E2D800u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputAnalyzer_Create = 0x17E2F7E0u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputAnalyzer_Destroy = 0x17E2E570u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputAnalyzer_AttachExPlayer = 0x17E2E810u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputAnalyzer_DetachExPlayer = 0x17E2E890u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputAnalyzer_AttachDspBusByName = 0x17E2EB30u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputAnalyzer_DetachDspBusByName = 0x17E2EBD0u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputAnalyzer_GetRms = 0x17E2EFB0u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputAnalyzer_GetSpectrumLevels = 0x17E2F190u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputAnalyzer_GetPcmData = 0x17E2F380u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputAnalyzer_ExecuteQueuedPcmCapturerCallbacks = 0x17E2F680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExOutputAnalyzer_TypeDefinitionIndex = 41678u;
#pragma pack(push, 1)
class CriAtomExOutputAnalyzer : public ::CriWare::CriDisposable {
public:
    using PcmCaptureCallback = ::CriWare::CriAtomExOutputAnalyzer__PcmCaptureCallback;
    using Config = ::CriWare::CriAtomExOutputAnalyzer__Config;
    using InternalPcmCaptureCallback = ::CriWare::CriAtomExOutputAnalyzer__InternalPcmCaptureCallback;
    ::System::String* busName; // 0x20
    ::CriWare::CriAtomExOutputAnalyzer__PcmCaptureCallback* userPcmCaptureCallback; // 0x28
    ::Il2CppArray<::System::Single>* dataL; // 0x30
    ::CriWare::CriAtomExPlayer* player; // 0x38
    ::Il2CppArray<::System::Single>* dataR; // 0x40
    ::System::Int32 numBands; // 0x48
    ::System::Int32 numCapturedPcmSamples; // 0x4C
    ::System::IntPtr handle; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriAtomExOutputAnalyzer__InternalPcmCaptureCallback** StaticGet_DelegateObject() noexcept {
        return reinterpret_cast<::CriWare::CriAtomExOutputAnalyzer__InternalPcmCaptureCallback**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomExOutputAnalyzer_TypeDefinitionIndex, 0x282C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Single>** StaticGet_DataL() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomExOutputAnalyzer_TypeDefinitionIndex, 0x282C8u));
    }
    [[nodiscard]] static ::CriWare::CriAtomExOutputAnalyzer__PcmCaptureCallback** StaticGet_UserPcmCaptureCallback() noexcept {
        return reinterpret_cast<::CriWare::CriAtomExOutputAnalyzer__PcmCaptureCallback**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomExOutputAnalyzer_TypeDefinitionIndex, 0x282D0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Single>** StaticGet_DataR() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomExOutputAnalyzer_TypeDefinitionIndex, 0x282D8u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_InternalCallbackFunctionPointer() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomExOutputAnalyzer_TypeDefinitionIndex, 0x8720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer__Config, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E2DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CriWare::CriAtomExOutputAnalyzer__Config a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer__Config, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E2F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E2F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_nativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeHandle { static constexpr ::std::uintptr_t rva = 0x17E2D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeHandle"; using Fn = Fn_get_nativeHandle; };
    ::System::IntPtr get_nativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E2DE80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E2DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AttachExPlayer = ::System::Boolean (*)(void*, ::CriWare::CriAtomExPlayer*, const ::MethodInfo*);
    struct Hook_AttachExPlayer { static constexpr ::std::uintptr_t rva = 0x17E2E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachExPlayer"; using Fn = Fn_AttachExPlayer; };
    ::System::Boolean AttachExPlayer(::CriWare::CriAtomExPlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_ATTACHEXPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CriWare::CriAtomExPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_ATTACHEXPLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetachExPlayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DetachExPlayer { static constexpr ::std::uintptr_t rva = 0x17E2E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachExPlayer"; using Fn = Fn_DetachExPlayer; };
    ::System::Void DetachExPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_DETACHEXPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_DETACHEXPLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachDspBus = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AttachDspBus { static constexpr ::std::uintptr_t rva = 0x17E2E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachDspBus"; using Fn = Fn_AttachDspBus; };
    ::System::Boolean AttachDspBus(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_ATTACHDSPBUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_ATTACHDSPBUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetachDspBus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DetachDspBus { static constexpr ::std::uintptr_t rva = 0x17E2E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachDspBus"; using Fn = Fn_DetachDspBus; };
    ::System::Void DetachDspBus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_DETACHDSPBUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_DETACHDSPBUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRms = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRms { static constexpr ::std::uintptr_t rva = 0x17E2EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRms"; using Fn = Fn_GetRms; };
    ::System::Single GetRms(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_GETRMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_GETRMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpectrumLevels = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_GetSpectrumLevels { static constexpr ::std::uintptr_t rva = 0x17E2F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpectrumLevels"; using Fn = Fn_GetSpectrumLevels; };
    ::System::Void GetSpectrumLevels(::Il2CppArray<::System::Single>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_GETSPECTRUMLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_GETSPECTRUMLEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPcmData = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPcmData { static constexpr ::std::uintptr_t rva = 0x17E2F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPcmData"; using Fn = Fn_GetPcmData; };
    ::System::Void GetPcmData(::Il2CppArray<::System::Single>** a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_GETPCMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_GETPCMDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPcmCaptureCallback = ::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer__PcmCaptureCallback*, const ::MethodInfo*);
    struct Hook_SetPcmCaptureCallback { static constexpr ::std::uintptr_t rva = 0x17E2F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPcmCaptureCallback"; using Fn = Fn_SetPcmCaptureCallback; };
    ::System::Void SetPcmCaptureCallback(::CriWare::CriAtomExOutputAnalyzer__PcmCaptureCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_SETPCMCAPTURECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer__PcmCaptureCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_SETPCMCAPTURECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecutePcmCaptureCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecutePcmCaptureCallback { static constexpr ::std::uintptr_t rva = 0x17E2F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecutePcmCaptureCallback"; using Fn = Fn_ExecutePcmCaptureCallback; };
    ::System::Void ExecutePcmCaptureCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_EXECUTEPCMCAPTURECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_EXECUTEPCMCAPTURECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecutePcmCaptureCallback_2 = ::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer__PcmCaptureCallback*, const ::MethodInfo*);
    struct Hook_ExecutePcmCaptureCallback_2 { static constexpr ::std::uintptr_t rva = 0x17E2F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecutePcmCaptureCallback"; using Fn = Fn_ExecutePcmCaptureCallback_2; };
    ::System::Void ExecutePcmCaptureCallback_2(::CriWare::CriAtomExOutputAnalyzer__PcmCaptureCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_EXECUTEPCMCAPTURECALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer__PcmCaptureCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_EXECUTEPCMCAPTURECALLBACK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E2F770u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_InitializeWithConfig = ::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer__Config, const ::MethodInfo*);
    struct Hook_InitializeWithConfig { static constexpr ::std::uintptr_t rva = 0x17E2DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeWithConfig"; using Fn = Fn_InitializeWithConfig; };
    ::System::Void InitializeWithConfig(::CriWare::CriAtomExOutputAnalyzer__Config a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_INITIALIZEWITHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer__Config, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_INITIALIZEWITHCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Callback = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Callback { static constexpr ::std::uintptr_t rva = 0x17E2D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Callback"; using Fn = Fn_Callback; };
    static ::System::Void Callback(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomExOutputAnalyzer_Create = ::System::IntPtr (*)(::CriWare::CriAtomExOutputAnalyzer__Config*, const ::MethodInfo*);
    struct Hook_criAtomExOutputAnalyzer_Create { static constexpr ::std::uintptr_t rva = 0x17E2F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputAnalyzer_Create"; using Fn = Fn_criAtomExOutputAnalyzer_Create; };
    static ::System::IntPtr criAtomExOutputAnalyzer_Create(::CriWare::CriAtomExOutputAnalyzer__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomExOutputAnalyzer__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExOutputAnalyzer_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExOutputAnalyzer_Destroy { static constexpr ::std::uintptr_t rva = 0x17E2E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputAnalyzer_Destroy"; using Fn = Fn_criAtomExOutputAnalyzer_Destroy; };
    static ::System::Void criAtomExOutputAnalyzer_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExOutputAnalyzer_AttachExPlayer = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExOutputAnalyzer_AttachExPlayer { static constexpr ::std::uintptr_t rva = 0x17E2E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputAnalyzer_AttachExPlayer"; using Fn = Fn_criAtomExOutputAnalyzer_AttachExPlayer; };
    static ::System::Void criAtomExOutputAnalyzer_AttachExPlayer(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_ATTACHEXPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_ATTACHEXPLAYER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExOutputAnalyzer_DetachExPlayer = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExOutputAnalyzer_DetachExPlayer { static constexpr ::std::uintptr_t rva = 0x17E2E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputAnalyzer_DetachExPlayer"; using Fn = Fn_criAtomExOutputAnalyzer_DetachExPlayer; };
    static ::System::Void criAtomExOutputAnalyzer_DetachExPlayer(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_DETACHEXPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_DETACHEXPLAYER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExOutputAnalyzer_AttachDspBusByName = ::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExOutputAnalyzer_AttachDspBusByName { static constexpr ::std::uintptr_t rva = 0x17E2EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputAnalyzer_AttachDspBusByName"; using Fn = Fn_criAtomExOutputAnalyzer_AttachDspBusByName; };
    static ::System::Void criAtomExOutputAnalyzer_AttachDspBusByName(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_ATTACHDSPBUSBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_ATTACHDSPBUSBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExOutputAnalyzer_DetachDspBusByName = ::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExOutputAnalyzer_DetachDspBusByName { static constexpr ::std::uintptr_t rva = 0x17E2EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputAnalyzer_DetachDspBusByName"; using Fn = Fn_criAtomExOutputAnalyzer_DetachDspBusByName; };
    static ::System::Void criAtomExOutputAnalyzer_DetachDspBusByName(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_DETACHDSPBUSBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_DETACHDSPBUSBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExOutputAnalyzer_GetRms = ::System::Single (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExOutputAnalyzer_GetRms { static constexpr ::std::uintptr_t rva = 0x17E2EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputAnalyzer_GetRms"; using Fn = Fn_criAtomExOutputAnalyzer_GetRms; };
    static ::System::Single criAtomExOutputAnalyzer_GetRms(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_GETRMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_GETRMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExOutputAnalyzer_GetSpectrumLevels = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExOutputAnalyzer_GetSpectrumLevels { static constexpr ::std::uintptr_t rva = 0x17E2F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputAnalyzer_GetSpectrumLevels"; using Fn = Fn_criAtomExOutputAnalyzer_GetSpectrumLevels; };
    static ::System::IntPtr criAtomExOutputAnalyzer_GetSpectrumLevels(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_GETSPECTRUMLEVELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_GETSPECTRUMLEVELS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExOutputAnalyzer_GetPcmData = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExOutputAnalyzer_GetPcmData { static constexpr ::std::uintptr_t rva = 0x17E2F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputAnalyzer_GetPcmData"; using Fn = Fn_criAtomExOutputAnalyzer_GetPcmData; };
    static ::System::IntPtr criAtomExOutputAnalyzer_GetPcmData(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_GETPCMDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_GETPCMDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExOutputAnalyzer_ExecuteQueuedPcmCapturerCallbacks = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExOutputAnalyzer_ExecuteQueuedPcmCapturerCallbacks { static constexpr ::std::uintptr_t rva = 0x17E2F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputAnalyzer_ExecuteQueuedPcmCapturerCallbacks"; using Fn = Fn_criAtomExOutputAnalyzer_ExecuteQueuedPcmCapturerCallbacks; };
    static ::System::Void criAtomExOutputAnalyzer_ExecuteQueuedPcmCapturerCallbacks(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_EXECUTEQUEUEDPCMCAPTURERCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTANALYZER_CRIATOMEXOUTPUTANALYZER_EXECUTEQUEUEDPCMCAPTURERCALLBACKS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExOutputAnalyzer) == 0x58, "CriAtomExOutputAnalyzer size mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer, busName) == 0x20, "CriAtomExOutputAnalyzer.busName offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer, userPcmCaptureCallback) == 0x28, "CriAtomExOutputAnalyzer.userPcmCaptureCallback offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer, dataL) == 0x30, "CriAtomExOutputAnalyzer.dataL offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer, player) == 0x38, "CriAtomExOutputAnalyzer.player offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer, dataR) == 0x40, "CriAtomExOutputAnalyzer.dataR offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer, numBands) == 0x48, "CriAtomExOutputAnalyzer.numBands offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer, numCapturedPcmSamples) == 0x4C, "CriAtomExOutputAnalyzer.numCapturedPcmSamples offset mismatch");
static_assert(offsetof(CriAtomExOutputAnalyzer, handle) == 0x50, "CriAtomExOutputAnalyzer.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

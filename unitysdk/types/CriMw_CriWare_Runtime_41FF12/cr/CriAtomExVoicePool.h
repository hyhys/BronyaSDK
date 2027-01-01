#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExVoicePool__UsedVoicesInfo.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEXVOICEPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x17E3CE50)
#define CRIWARE_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET UNITYSDK_OFFSET(0x17E3E9B0)
#define CRIWARE_CRIATOMEXVOICEPOOL_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E3EAD0)
#define CRIWARE_CRIATOMEXVOICEPOOL_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x17E3EAE0)
#define CRIWARE_CRIATOMEXVOICEPOOL_GET_NUMVOICES_OFFSET UNITYSDK_OFFSET(0x17E3EAF0)
#define CRIWARE_CRIATOMEXVOICEPOOL_GET_MAXCHANNELS_OFFSET UNITYSDK_OFFSET(0x17E3EB00)
#define CRIWARE_CRIATOMEXVOICEPOOL_GET_MAXSAMPLINGRATE_OFFSET UNITYSDK_OFFSET(0x17E3EB10)
#define CRIWARE_CRIATOMEXVOICEPOOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E3EB20)
#define CRIWARE_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET_2 UNITYSDK_OFFSET(0x17E3ECB0)
#define CRIWARE_CRIATOMEXVOICEPOOL_ATTACHDSPTIMESTRETCH_OFFSET UNITYSDK_OFFSET(0x17E3EDE0)
#define CRIWARE_CRIATOMEXVOICEPOOL_ATTACHDSPPITCHSHIFTER_OFFSET UNITYSDK_OFFSET(0x17E3EF20)
#define CRIWARE_CRIATOMEXVOICEPOOL_DETACHDSP_OFFSET UNITYSDK_OFFSET(0x17E3F070)
#define CRIWARE_CRIATOMEXVOICEPOOL_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E3F170)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIWARE50F5A43B_OFFSET UNITYSDK_OFFSET(0x17E3EA40)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET UNITYSDK_OFFSET(0x17E3ED50)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_FREE_OFFSET UNITYSDK_OFFSET(0x17E3EC30)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_ATTACHDSPTIMESTRETCH_OFFSET UNITYSDK_OFFSET(0x17E3EE90)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_ATTACHDSPPITCHSHIFTER_OFFSET UNITYSDK_OFFSET(0x17E3EFE0)
#define CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_DETACHDSP_OFFSET UNITYSDK_OFFSET(0x17E3F0F0)

namespace CriWare {
namespace offsets {
struct CriAtomExVoicePool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41703u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__maxChannels = 0x20u;
    static constexpr ::std::size_t kField__numVoices = 0x24u;
    static constexpr ::std::size_t kField__maxSamplingRate = 0x28u;
    static constexpr ::std::size_t kField__identifier = 0x2Cu;
    static constexpr ::std::size_t kField__handle = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E3CE50u;
    static constexpr ::std::uintptr_t kRva_GetNumUsedVoices = 0x17E3E9B0u;
    static constexpr ::std::uintptr_t kRva_get_nativeHandle = 0x17E3EAD0u;
    static constexpr ::std::uintptr_t kRva_get_identifier = 0x17E3EAE0u;
    static constexpr ::std::uintptr_t kRva_get_numVoices = 0x17E3EAF0u;
    static constexpr ::std::uintptr_t kRva_get_maxChannels = 0x17E3EB00u;
    static constexpr ::std::uintptr_t kRva_get_maxSamplingRate = 0x17E3EB10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E3EB20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GetNumUsedVoices_2 = 0x17E3ECB0u;
    static constexpr ::std::uintptr_t kRva_AttachDspTimeStretch = 0x17E3EDE0u;
    static constexpr ::std::uintptr_t kRva_AttachDspPitchShifter = 0x17E3EF20u;
    static constexpr ::std::uintptr_t kRva_DetachDsp = 0x17E3F070u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E3F170u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_CRIWARE50F5A43B = 0x17E3EA40u;
    static constexpr ::std::uintptr_t kRva_criAtomExVoicePool_GetNumUsedVoices = 0x17E3ED50u;
    static constexpr ::std::uintptr_t kRva_criAtomExVoicePool_Free = 0x17E3EC30u;
    static constexpr ::std::uintptr_t kRva_criAtomExVoicePool_AttachDspTimeStretch = 0x17E3EE90u;
    static constexpr ::std::uintptr_t kRva_criAtomExVoicePool_AttachDspPitchShifter = 0x17E3EFE0u;
    static constexpr ::std::uintptr_t kRva_criAtomExVoicePool_DetachDsp = 0x17E3F0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExVoicePool_TypeDefinitionIndex = 41703u;
#pragma pack(push, 1)
class CriAtomExVoicePool : public ::CriWare::CriDisposable {
public:
    using VoicePoolId = ::CriWare::CriAtomExVoicePool__VoicePoolId;
    using PitchShifterMode = ::CriWare::CriAtomExVoicePool__PitchShifterMode;
    using UsedVoicesInfo = ::CriWare::CriAtomExVoicePool__UsedVoicesInfo;
    using PlayerConfig = ::CriWare::CriAtomExVoicePool__PlayerConfig;
    using PitchShifterConfig = ::CriWare::CriAtomExVoicePool__PitchShifterConfig;
    using ExPitchShifterConfig = ::CriWare::CriAtomExVoicePool__ExPitchShifterConfig;
    using TimeStretchConfig = ::CriWare::CriAtomExVoicePool__TimeStretchConfig;
    using ExTimeStretchConfig = ::CriWare::CriAtomExVoicePool__ExTimeStretchConfig;
    ::System::Int32 _maxChannels; // 0x20
    ::System::Int32 _numVoices; // 0x24
    ::System::Int32 _maxSamplingRate; // 0x28
    ::System::UInt32 _identifier; // 0x2C
    ::System::IntPtr _handle; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E3CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumUsedVoices = ::CriWare::CriAtomExVoicePool__UsedVoicesInfo (*)(::CriWare::CriAtomExVoicePool__VoicePoolId, const ::MethodInfo*);
    struct Hook_GetNumUsedVoices { static constexpr ::std::uintptr_t rva = 0x17E3E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumUsedVoices"; using Fn = Fn_GetNumUsedVoices; };
    static ::CriWare::CriAtomExVoicePool__UsedVoicesInfo GetNumUsedVoices(::CriWare::CriAtomExVoicePool__VoicePoolId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExVoicePool__UsedVoicesInfo (*)(::CriWare::CriAtomExVoicePool__VoicePoolId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_nativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeHandle { static constexpr ::std::uintptr_t rva = 0x17E3EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeHandle"; using Fn = Fn_get_nativeHandle; };
    ::System::IntPtr get_nativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_identifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_identifier { static constexpr ::std::uintptr_t rva = 0x17E3EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_identifier"; using Fn = Fn_get_identifier; };
    ::System::UInt32 get_identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_numVoices = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numVoices { static constexpr ::std::uintptr_t rva = 0x17E3EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numVoices"; using Fn = Fn_get_numVoices; };
    ::System::Int32 get_numVoices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_GET_NUMVOICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_GET_NUMVOICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxChannels = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxChannels { static constexpr ::std::uintptr_t rva = 0x17E3EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxChannels"; using Fn = Fn_get_maxChannels; };
    ::System::Int32 get_maxChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_GET_MAXCHANNELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_GET_MAXCHANNELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxSamplingRate = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxSamplingRate { static constexpr ::std::uintptr_t rva = 0x17E3EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxSamplingRate"; using Fn = Fn_get_maxSamplingRate; };
    ::System::Int32 get_maxSamplingRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_GET_MAXSAMPLINGRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_GET_MAXSAMPLINGRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E3EB20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetNumUsedVoices_2 = ::CriWare::CriAtomExVoicePool__UsedVoicesInfo (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumUsedVoices_2 { static constexpr ::std::uintptr_t rva = 0x17E3ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumUsedVoices"; using Fn = Fn_GetNumUsedVoices_2; };
    ::CriWare::CriAtomExVoicePool__UsedVoicesInfo GetNumUsedVoices_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExVoicePool__UsedVoicesInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachDspTimeStretch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AttachDspTimeStretch { static constexpr ::std::uintptr_t rva = 0x17E3EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachDspTimeStretch"; using Fn = Fn_AttachDspTimeStretch; };
    ::System::Void AttachDspTimeStretch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_ATTACHDSPTIMESTRETCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_ATTACHDSPTIMESTRETCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachDspPitchShifter = ::System::Void (*)(void*, ::CriWare::CriAtomExVoicePool__PitchShifterMode, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AttachDspPitchShifter { static constexpr ::std::uintptr_t rva = 0x17E3EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachDspPitchShifter"; using Fn = Fn_AttachDspPitchShifter; };
    ::System::Void AttachDspPitchShifter(::CriWare::CriAtomExVoicePool__PitchShifterMode a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_ATTACHDSPPITCHSHIFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExVoicePool__PitchShifterMode, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_ATTACHDSPPITCHSHIFTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DetachDsp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DetachDsp { static constexpr ::std::uintptr_t rva = 0x17E3F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachDsp"; using Fn = Fn_DetachDsp; };
    ::System::Void DetachDsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_DETACHDSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_DETACHDSP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E3F170u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_CRIWARE50F5A43B = ::System::Void (*)(::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CRIWARE50F5A43B { static constexpr ::std::uintptr_t rva = 0x17E3EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE50F5A43B"; using Fn = Fn_CRIWARE50F5A43B; };
    static ::System::Void CRIWARE50F5A43B(::System::Int32 a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_CRIWARE50F5A43B_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_CRIWARE50F5A43B_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExVoicePool_GetNumUsedVoices = ::System::Void (*)(::System::IntPtr, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criAtomExVoicePool_GetNumUsedVoices { static constexpr ::std::uintptr_t rva = 0x17E3ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExVoicePool_GetNumUsedVoices"; using Fn = Fn_criAtomExVoicePool_GetNumUsedVoices; };
    static ::System::Void criAtomExVoicePool_GetNumUsedVoices(::System::IntPtr a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_GETNUMUSEDVOICES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExVoicePool_Free = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExVoicePool_Free { static constexpr ::std::uintptr_t rva = 0x17E3EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExVoicePool_Free"; using Fn = Fn_criAtomExVoicePool_Free; };
    static ::System::Void criAtomExVoicePool_Free(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_FREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_FREE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExVoicePool_AttachDspTimeStretch = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomExVoicePool__ExTimeStretchConfig*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExVoicePool_AttachDspTimeStretch { static constexpr ::std::uintptr_t rva = 0x17E3EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExVoicePool_AttachDspTimeStretch"; using Fn = Fn_criAtomExVoicePool_AttachDspTimeStretch; };
    static ::System::Void criAtomExVoicePool_AttachDspTimeStretch(::System::IntPtr a1, ::CriWare::CriAtomExVoicePool__ExTimeStretchConfig* a2, ::System::IntPtr a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_ATTACHDSPTIMESTRETCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomExVoicePool__ExTimeStretchConfig*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_ATTACHDSPTIMESTRETCH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomExVoicePool_AttachDspPitchShifter = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomExVoicePool__ExPitchShifterConfig*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExVoicePool_AttachDspPitchShifter { static constexpr ::std::uintptr_t rva = 0x17E3EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExVoicePool_AttachDspPitchShifter"; using Fn = Fn_criAtomExVoicePool_AttachDspPitchShifter; };
    static ::System::Void criAtomExVoicePool_AttachDspPitchShifter(::System::IntPtr a1, ::CriWare::CriAtomExVoicePool__ExPitchShifterConfig* a2, ::System::IntPtr a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_ATTACHDSPPITCHSHIFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomExVoicePool__ExPitchShifterConfig*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_ATTACHDSPPITCHSHIFTER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomExVoicePool_DetachDsp = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExVoicePool_DetachDsp { static constexpr ::std::uintptr_t rva = 0x17E3F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExVoicePool_DetachDsp"; using Fn = Fn_criAtomExVoicePool_DetachDsp; };
    static ::System::Void criAtomExVoicePool_DetachDsp(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_DETACHDSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXVOICEPOOL_CRIATOMEXVOICEPOOL_DETACHDSP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExVoicePool) == 0x38, "CriAtomExVoicePool size mismatch");
static_assert(offsetof(CriAtomExVoicePool, _maxChannels) == 0x20, "CriAtomExVoicePool._maxChannels offset mismatch");
static_assert(offsetof(CriAtomExVoicePool, _numVoices) == 0x24, "CriAtomExVoicePool._numVoices offset mismatch");
static_assert(offsetof(CriAtomExVoicePool, _maxSamplingRate) == 0x28, "CriAtomExVoicePool._maxSamplingRate offset mismatch");
static_assert(offsetof(CriAtomExVoicePool, _identifier) == 0x2C, "CriAtomExVoicePool._identifier offset mismatch");
static_assert(offsetof(CriAtomExVoicePool, _handle) == 0x30, "CriAtomExVoicePool._handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKSPATIALAUDIOINITSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217ADE10)
#define AKSPATIALAUDIOINITSETTINGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217AE280)
#define AKSPATIALAUDIOINITSETTINGS_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217ADE20)
#define AKSPATIALAUDIOINITSETTINGS_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217ADE70)
#define AKSPATIALAUDIOINITSETTINGS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x217ADFE0)
#define AKSPATIALAUDIOINITSETTINGS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217ADED0)
#define AKSPATIALAUDIOINITSETTINGS_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217AE0B0)
#define AKSPATIALAUDIOINITSETTINGS_SET_UMAXSOUNDPROPAGATIONDEPTH_OFFSET UNITYSDK_OFFSET(0x217AE300)
#define AKSPATIALAUDIOINITSETTINGS_GET_UMAXSOUNDPROPAGATIONDEPTH_OFFSET UNITYSDK_OFFSET(0x217AE3C0)
#define AKSPATIALAUDIOINITSETTINGS_SET_UDIFFRACTIONFLAGS_OFFSET UNITYSDK_OFFSET(0x217AE470)
#define AKSPATIALAUDIOINITSETTINGS_GET_UDIFFRACTIONFLAGS_OFFSET UNITYSDK_OFFSET(0x217AE530)
#define AKSPATIALAUDIOINITSETTINGS_SET_FDIFFRACTIONSHADOWATTENFACTOR_OFFSET UNITYSDK_OFFSET(0x217AE5E0)
#define AKSPATIALAUDIOINITSETTINGS_GET_FDIFFRACTIONSHADOWATTENFACTOR_OFFSET UNITYSDK_OFFSET(0x217AE800)
#define AKSPATIALAUDIOINITSETTINGS_SET_FDIFFRACTIONSHADOWDEGREES_OFFSET UNITYSDK_OFFSET(0x217AEA00)
#define AKSPATIALAUDIOINITSETTINGS_GET_FDIFFRACTIONSHADOWDEGREES_OFFSET UNITYSDK_OFFSET(0x217AEAC0)
#define AKSPATIALAUDIOINITSETTINGS_SET_FMOVEMENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x217AEB70)
#define AKSPATIALAUDIOINITSETTINGS_GET_FMOVEMENTTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x217AEC30)
#define AKSPATIALAUDIOINITSETTINGS_SET_UNUMBEROFPRIMARYRAYS_OFFSET UNITYSDK_OFFSET(0x217AECE0)
#define AKSPATIALAUDIOINITSETTINGS_GET_UNUMBEROFPRIMARYRAYS_OFFSET UNITYSDK_OFFSET(0x217AEDA0)
#define AKSPATIALAUDIOINITSETTINGS_SET_UMAXREFLECTIONORDER_OFFSET UNITYSDK_OFFSET(0x217AEE50)
#define AKSPATIALAUDIOINITSETTINGS_GET_UMAXREFLECTIONORDER_OFFSET UNITYSDK_OFFSET(0x217AEF10)
#define AKSPATIALAUDIOINITSETTINGS_SET_FMAXPATHLENGTH_OFFSET UNITYSDK_OFFSET(0x217AEFC0)
#define AKSPATIALAUDIOINITSETTINGS_GET_FMAXPATHLENGTH_OFFSET UNITYSDK_OFFSET(0x217AF080)
#define AKSPATIALAUDIOINITSETTINGS_SET_BENABLEDIFFRACTIONONREFLECTION_OFFSET UNITYSDK_OFFSET(0x217AF130)
#define AKSPATIALAUDIOINITSETTINGS_GET_BENABLEDIFFRACTIONONREFLECTION_OFFSET UNITYSDK_OFFSET(0x217AF1F0)
#define AKSPATIALAUDIOINITSETTINGS_SET_BENABLEDIRECTPATHDIFFRACTION_OFFSET UNITYSDK_OFFSET(0x217AF3F0)
#define AKSPATIALAUDIOINITSETTINGS_GET_BENABLEDIRECTPATHDIFFRACTION_OFFSET UNITYSDK_OFFSET(0x217AF4B0)
#define AKSPATIALAUDIOINITSETTINGS_SET_BENABLETRANSMISSION_OFFSET UNITYSDK_OFFSET(0x217AF560)
#define AKSPATIALAUDIOINITSETTINGS_GET_BENABLETRANSMISSION_OFFSET UNITYSDK_OFFSET(0x217AF620)

namespace offsets {
struct AkSpatialAudioInitSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46692u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217ADE10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217AE280u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217ADE20u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217ADE70u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x217ADFE0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x217ADED0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217AE0B0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_uMaxSoundPropagationDepth = 0x217AE300u;
    static constexpr ::std::uintptr_t kRva_get_uMaxSoundPropagationDepth = 0x217AE3C0u;
    static constexpr ::std::uintptr_t kRva_set_uDiffractionFlags = 0x217AE470u;
    static constexpr ::std::uintptr_t kRva_get_uDiffractionFlags = 0x217AE530u;
    static constexpr ::std::uintptr_t kRva_set_fDiffractionShadowAttenFactor = 0x217AE5E0u;
    static constexpr ::std::uintptr_t kRva_get_fDiffractionShadowAttenFactor = 0x217AE800u;
    static constexpr ::std::uintptr_t kRva_set_fDiffractionShadowDegrees = 0x217AEA00u;
    static constexpr ::std::uintptr_t kRva_get_fDiffractionShadowDegrees = 0x217AEAC0u;
    static constexpr ::std::uintptr_t kRva_set_fMovementThreshold = 0x217AEB70u;
    static constexpr ::std::uintptr_t kRva_get_fMovementThreshold = 0x217AEC30u;
    static constexpr ::std::uintptr_t kRva_set_uNumberOfPrimaryRays = 0x217AECE0u;
    static constexpr ::std::uintptr_t kRva_get_uNumberOfPrimaryRays = 0x217AEDA0u;
    static constexpr ::std::uintptr_t kRva_set_uMaxReflectionOrder = 0x217AEE50u;
    static constexpr ::std::uintptr_t kRva_get_uMaxReflectionOrder = 0x217AEF10u;
    static constexpr ::std::uintptr_t kRva_set_fMaxPathLength = 0x217AEFC0u;
    static constexpr ::std::uintptr_t kRva_get_fMaxPathLength = 0x217AF080u;
    static constexpr ::std::uintptr_t kRva_set_bEnableDiffractionOnReflection = 0x217AF130u;
    static constexpr ::std::uintptr_t kRva_get_bEnableDiffractionOnReflection = 0x217AF1F0u;
    static constexpr ::std::uintptr_t kRva_set_bEnableDirectPathDiffraction = 0x217AF3F0u;
    static constexpr ::std::uintptr_t kRva_get_bEnableDirectPathDiffraction = 0x217AF4B0u;
    static constexpr ::std::uintptr_t kRva_set_bEnableTransmission = 0x217AF560u;
    static constexpr ::std::uintptr_t kRva_get_bEnableTransmission = 0x217AF620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSpatialAudioInitSettings_TypeDefinitionIndex = 46692u;
#pragma pack(push, 1)
class AkSpatialAudioInitSettings : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217ADE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217AE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkSpatialAudioInitSettings*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217ADE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkSpatialAudioInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkSpatialAudioInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217ADE70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x217ADFE0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x217ADED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217AE0B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_uMaxSoundPropagationDepth = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uMaxSoundPropagationDepth { static constexpr ::std::uintptr_t rva = 0x217AE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uMaxSoundPropagationDepth"; using Fn = Fn_set_uMaxSoundPropagationDepth; };
    ::System::Void set_uMaxSoundPropagationDepth(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_UMAXSOUNDPROPAGATIONDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_UMAXSOUNDPROPAGATIONDEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uMaxSoundPropagationDepth = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uMaxSoundPropagationDepth { static constexpr ::std::uintptr_t rva = 0x217AE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uMaxSoundPropagationDepth"; using Fn = Fn_get_uMaxSoundPropagationDepth; };
    ::System::UInt32 get_uMaxSoundPropagationDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_UMAXSOUNDPROPAGATIONDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_UMAXSOUNDPROPAGATIONDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uDiffractionFlags = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uDiffractionFlags { static constexpr ::std::uintptr_t rva = 0x217AE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uDiffractionFlags"; using Fn = Fn_set_uDiffractionFlags; };
    ::System::Void set_uDiffractionFlags(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_UDIFFRACTIONFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_UDIFFRACTIONFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uDiffractionFlags = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uDiffractionFlags { static constexpr ::std::uintptr_t rva = 0x217AE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uDiffractionFlags"; using Fn = Fn_get_uDiffractionFlags; };
    ::System::UInt32 get_uDiffractionFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_UDIFFRACTIONFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_UDIFFRACTIONFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fDiffractionShadowAttenFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fDiffractionShadowAttenFactor { static constexpr ::std::uintptr_t rva = 0x217AE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fDiffractionShadowAttenFactor"; using Fn = Fn_set_fDiffractionShadowAttenFactor; };
    ::System::Void set_fDiffractionShadowAttenFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_FDIFFRACTIONSHADOWATTENFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_FDIFFRACTIONSHADOWATTENFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fDiffractionShadowAttenFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fDiffractionShadowAttenFactor { static constexpr ::std::uintptr_t rva = 0x217AE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fDiffractionShadowAttenFactor"; using Fn = Fn_get_fDiffractionShadowAttenFactor; };
    ::System::Single get_fDiffractionShadowAttenFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_FDIFFRACTIONSHADOWATTENFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_FDIFFRACTIONSHADOWATTENFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fDiffractionShadowDegrees = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fDiffractionShadowDegrees { static constexpr ::std::uintptr_t rva = 0x217AEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fDiffractionShadowDegrees"; using Fn = Fn_set_fDiffractionShadowDegrees; };
    ::System::Void set_fDiffractionShadowDegrees(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_FDIFFRACTIONSHADOWDEGREES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_FDIFFRACTIONSHADOWDEGREES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fDiffractionShadowDegrees = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fDiffractionShadowDegrees { static constexpr ::std::uintptr_t rva = 0x217AEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fDiffractionShadowDegrees"; using Fn = Fn_get_fDiffractionShadowDegrees; };
    ::System::Single get_fDiffractionShadowDegrees(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_FDIFFRACTIONSHADOWDEGREES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_FDIFFRACTIONSHADOWDEGREES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fMovementThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fMovementThreshold { static constexpr ::std::uintptr_t rva = 0x217AEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fMovementThreshold"; using Fn = Fn_set_fMovementThreshold; };
    ::System::Void set_fMovementThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_FMOVEMENTTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_FMOVEMENTTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fMovementThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fMovementThreshold { static constexpr ::std::uintptr_t rva = 0x217AEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fMovementThreshold"; using Fn = Fn_get_fMovementThreshold; };
    ::System::Single get_fMovementThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_FMOVEMENTTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_FMOVEMENTTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uNumberOfPrimaryRays = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uNumberOfPrimaryRays { static constexpr ::std::uintptr_t rva = 0x217AECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uNumberOfPrimaryRays"; using Fn = Fn_set_uNumberOfPrimaryRays; };
    ::System::Void set_uNumberOfPrimaryRays(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_UNUMBEROFPRIMARYRAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_UNUMBEROFPRIMARYRAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uNumberOfPrimaryRays = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uNumberOfPrimaryRays { static constexpr ::std::uintptr_t rva = 0x217AEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uNumberOfPrimaryRays"; using Fn = Fn_get_uNumberOfPrimaryRays; };
    ::System::UInt32 get_uNumberOfPrimaryRays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_UNUMBEROFPRIMARYRAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_UNUMBEROFPRIMARYRAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uMaxReflectionOrder = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uMaxReflectionOrder { static constexpr ::std::uintptr_t rva = 0x217AEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uMaxReflectionOrder"; using Fn = Fn_set_uMaxReflectionOrder; };
    ::System::Void set_uMaxReflectionOrder(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_UMAXREFLECTIONORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_UMAXREFLECTIONORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uMaxReflectionOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uMaxReflectionOrder { static constexpr ::std::uintptr_t rva = 0x217AEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uMaxReflectionOrder"; using Fn = Fn_get_uMaxReflectionOrder; };
    ::System::UInt32 get_uMaxReflectionOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_UMAXREFLECTIONORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_UMAXREFLECTIONORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fMaxPathLength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fMaxPathLength { static constexpr ::std::uintptr_t rva = 0x217AEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fMaxPathLength"; using Fn = Fn_set_fMaxPathLength; };
    ::System::Void set_fMaxPathLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_FMAXPATHLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_FMAXPATHLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fMaxPathLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fMaxPathLength { static constexpr ::std::uintptr_t rva = 0x217AF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fMaxPathLength"; using Fn = Fn_get_fMaxPathLength; };
    ::System::Single get_fMaxPathLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_FMAXPATHLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_FMAXPATHLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bEnableDiffractionOnReflection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bEnableDiffractionOnReflection { static constexpr ::std::uintptr_t rva = 0x217AF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bEnableDiffractionOnReflection"; using Fn = Fn_set_bEnableDiffractionOnReflection; };
    ::System::Void set_bEnableDiffractionOnReflection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_BENABLEDIFFRACTIONONREFLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_BENABLEDIFFRACTIONONREFLECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bEnableDiffractionOnReflection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bEnableDiffractionOnReflection { static constexpr ::std::uintptr_t rva = 0x217AF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bEnableDiffractionOnReflection"; using Fn = Fn_get_bEnableDiffractionOnReflection; };
    ::System::Boolean get_bEnableDiffractionOnReflection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_BENABLEDIFFRACTIONONREFLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_BENABLEDIFFRACTIONONREFLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bEnableDirectPathDiffraction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bEnableDirectPathDiffraction { static constexpr ::std::uintptr_t rva = 0x217AF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bEnableDirectPathDiffraction"; using Fn = Fn_set_bEnableDirectPathDiffraction; };
    ::System::Void set_bEnableDirectPathDiffraction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_BENABLEDIRECTPATHDIFFRACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_BENABLEDIRECTPATHDIFFRACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bEnableDirectPathDiffraction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bEnableDirectPathDiffraction { static constexpr ::std::uintptr_t rva = 0x217AF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bEnableDirectPathDiffraction"; using Fn = Fn_get_bEnableDirectPathDiffraction; };
    ::System::Boolean get_bEnableDirectPathDiffraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_BENABLEDIRECTPATHDIFFRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_BENABLEDIRECTPATHDIFFRACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bEnableTransmission = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bEnableTransmission { static constexpr ::std::uintptr_t rva = 0x217AF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bEnableTransmission"; using Fn = Fn_set_bEnableTransmission; };
    ::System::Void set_bEnableTransmission(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_SET_BENABLETRANSMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_SET_BENABLETRANSMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bEnableTransmission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bEnableTransmission { static constexpr ::std::uintptr_t rva = 0x217AF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bEnableTransmission"; using Fn = Fn_get_bEnableTransmission; };
    ::System::Boolean get_bEnableTransmission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOINITSETTINGS_GET_BENABLETRANSMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOINITSETTINGS_GET_BENABLETRANSMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSpatialAudioInitSettings) == 0x20, "AkSpatialAudioInitSettings size mismatch");
static_assert(offsetof(AkSpatialAudioInitSettings, swigCPtr) == 0x10, "AkSpatialAudioInitSettings.swigCPtr offset mismatch");
static_assert(offsetof(AkSpatialAudioInitSettings, swigCMemOwn) == 0x18, "AkSpatialAudioInitSettings.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP

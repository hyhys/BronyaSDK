#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKPOSITIONINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x217585D0)
#define AKPOSITIONINGINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2175A420)
#define AKPOSITIONINGINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217585E0)
#define AKPOSITIONINGINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21758630)
#define AKPOSITIONINGINFO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x217587A0)
#define AKPOSITIONINGINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21758690)
#define AKPOSITIONINGINFO_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21758870)
#define AKPOSITIONINGINFO_SET_FCENTERPCT_OFFSET UNITYSDK_OFFSET(0x21758A40)
#define AKPOSITIONINGINFO_GET_FCENTERPCT_OFFSET UNITYSDK_OFFSET(0x21758B00)
#define AKPOSITIONINGINFO_SET_PANNERTYPE_OFFSET UNITYSDK_OFFSET(0x21758BB0)
#define AKPOSITIONINGINFO_GET_PANNERTYPE_OFFSET UNITYSDK_OFFSET(0x21758C70)
#define AKPOSITIONINGINFO_SET_E3DPOSITIONINGTYPE_OFFSET UNITYSDK_OFFSET(0x21758D20)
#define AKPOSITIONINGINFO_GET_E3DPOSITIONINGTYPE_OFFSET UNITYSDK_OFFSET(0x21758DE0)
#define AKPOSITIONINGINFO_SET_BHOLDEMITTERPOSANDORIENT_OFFSET UNITYSDK_OFFSET(0x21758E90)
#define AKPOSITIONINGINFO_GET_BHOLDEMITTERPOSANDORIENT_OFFSET UNITYSDK_OFFSET(0x21758F50)
#define AKPOSITIONINGINFO_SET_E3DSPATIALIZATIONMODE_OFFSET UNITYSDK_OFFSET(0x21759000)
#define AKPOSITIONINGINFO_GET_E3DSPATIALIZATIONMODE_OFFSET UNITYSDK_OFFSET(0x217590C0)
#define AKPOSITIONINGINFO_SET_BENABLEATTENUATION_OFFSET UNITYSDK_OFFSET(0x21759170)
#define AKPOSITIONINGINFO_GET_BENABLEATTENUATION_OFFSET UNITYSDK_OFFSET(0x21759230)
#define AKPOSITIONINGINFO_SET_BUSECONEATTENUATION_OFFSET UNITYSDK_OFFSET(0x217592E0)
#define AKPOSITIONINGINFO_GET_BUSECONEATTENUATION_OFFSET UNITYSDK_OFFSET(0x217593A0)
#define AKPOSITIONINGINFO_SET_FINNERANGLE_OFFSET UNITYSDK_OFFSET(0x21759450)
#define AKPOSITIONINGINFO_GET_FINNERANGLE_OFFSET UNITYSDK_OFFSET(0x21759510)
#define AKPOSITIONINGINFO_SET_FOUTERANGLE_OFFSET UNITYSDK_OFFSET(0x217595C0)
#define AKPOSITIONINGINFO_GET_FOUTERANGLE_OFFSET UNITYSDK_OFFSET(0x21759680)
#define AKPOSITIONINGINFO_SET_FCONEMAXATTENUATION_OFFSET UNITYSDK_OFFSET(0x21759730)
#define AKPOSITIONINGINFO_GET_FCONEMAXATTENUATION_OFFSET UNITYSDK_OFFSET(0x217597F0)
#define AKPOSITIONINGINFO_SET_LPFCONE_OFFSET UNITYSDK_OFFSET(0x217598A0)
#define AKPOSITIONINGINFO_GET_LPFCONE_OFFSET UNITYSDK_OFFSET(0x21759960)
#define AKPOSITIONINGINFO_SET_HPFCONE_OFFSET UNITYSDK_OFFSET(0x21759A10)
#define AKPOSITIONINGINFO_GET_HPFCONE_OFFSET UNITYSDK_OFFSET(0x21759AD0)
#define AKPOSITIONINGINFO_SET_FMAXDISTANCE_OFFSET UNITYSDK_OFFSET(0x21759B80)
#define AKPOSITIONINGINFO_GET_FMAXDISTANCE_OFFSET UNITYSDK_OFFSET(0x21759C40)
#define AKPOSITIONINGINFO_SET_FVOLDRYATMAXDIST_OFFSET UNITYSDK_OFFSET(0x21759CF0)
#define AKPOSITIONINGINFO_GET_FVOLDRYATMAXDIST_OFFSET UNITYSDK_OFFSET(0x21759DB0)
#define AKPOSITIONINGINFO_SET_FVOLAUXGAMEDEFATMAXDIST_OFFSET UNITYSDK_OFFSET(0x21759E60)
#define AKPOSITIONINGINFO_GET_FVOLAUXGAMEDEFATMAXDIST_OFFSET UNITYSDK_OFFSET(0x21759F20)
#define AKPOSITIONINGINFO_SET_FVOLAUXUSERDEFATMAXDIST_OFFSET UNITYSDK_OFFSET(0x21759FD0)
#define AKPOSITIONINGINFO_GET_FVOLAUXUSERDEFATMAXDIST_OFFSET UNITYSDK_OFFSET(0x2175A090)
#define AKPOSITIONINGINFO_SET_LPFVALUEATMAXDIST_OFFSET UNITYSDK_OFFSET(0x2175A140)
#define AKPOSITIONINGINFO_GET_LPFVALUEATMAXDIST_OFFSET UNITYSDK_OFFSET(0x2175A200)
#define AKPOSITIONINGINFO_SET_HPFVALUEATMAXDIST_OFFSET UNITYSDK_OFFSET(0x2175A2B0)
#define AKPOSITIONINGINFO_GET_HPFVALUEATMAXDIST_OFFSET UNITYSDK_OFFSET(0x2175A370)

namespace offsets {
struct AkPositioningInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46681u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217585D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2175A420u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217585E0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21758630u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x217587A0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21758690u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21758870u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_fCenterPct = 0x21758A40u;
    static constexpr ::std::uintptr_t kRva_get_fCenterPct = 0x21758B00u;
    static constexpr ::std::uintptr_t kRva_set_pannerType = 0x21758BB0u;
    static constexpr ::std::uintptr_t kRva_get_pannerType = 0x21758C70u;
    static constexpr ::std::uintptr_t kRva_set_e3dPositioningType = 0x21758D20u;
    static constexpr ::std::uintptr_t kRva_get_e3dPositioningType = 0x21758DE0u;
    static constexpr ::std::uintptr_t kRva_set_bHoldEmitterPosAndOrient = 0x21758E90u;
    static constexpr ::std::uintptr_t kRva_get_bHoldEmitterPosAndOrient = 0x21758F50u;
    static constexpr ::std::uintptr_t kRva_set_e3DSpatializationMode = 0x21759000u;
    static constexpr ::std::uintptr_t kRva_get_e3DSpatializationMode = 0x217590C0u;
    static constexpr ::std::uintptr_t kRva_set_bEnableAttenuation = 0x21759170u;
    static constexpr ::std::uintptr_t kRva_get_bEnableAttenuation = 0x21759230u;
    static constexpr ::std::uintptr_t kRva_set_bUseConeAttenuation = 0x217592E0u;
    static constexpr ::std::uintptr_t kRva_get_bUseConeAttenuation = 0x217593A0u;
    static constexpr ::std::uintptr_t kRva_set_fInnerAngle = 0x21759450u;
    static constexpr ::std::uintptr_t kRva_get_fInnerAngle = 0x21759510u;
    static constexpr ::std::uintptr_t kRva_set_fOuterAngle = 0x217595C0u;
    static constexpr ::std::uintptr_t kRva_get_fOuterAngle = 0x21759680u;
    static constexpr ::std::uintptr_t kRva_set_fConeMaxAttenuation = 0x21759730u;
    static constexpr ::std::uintptr_t kRva_get_fConeMaxAttenuation = 0x217597F0u;
    static constexpr ::std::uintptr_t kRva_set_LPFCone = 0x217598A0u;
    static constexpr ::std::uintptr_t kRva_get_LPFCone = 0x21759960u;
    static constexpr ::std::uintptr_t kRva_set_HPFCone = 0x21759A10u;
    static constexpr ::std::uintptr_t kRva_get_HPFCone = 0x21759AD0u;
    static constexpr ::std::uintptr_t kRva_set_fMaxDistance = 0x21759B80u;
    static constexpr ::std::uintptr_t kRva_get_fMaxDistance = 0x21759C40u;
    static constexpr ::std::uintptr_t kRva_set_fVolDryAtMaxDist = 0x21759CF0u;
    static constexpr ::std::uintptr_t kRva_get_fVolDryAtMaxDist = 0x21759DB0u;
    static constexpr ::std::uintptr_t kRva_set_fVolAuxGameDefAtMaxDist = 0x21759E60u;
    static constexpr ::std::uintptr_t kRva_get_fVolAuxGameDefAtMaxDist = 0x21759F20u;
    static constexpr ::std::uintptr_t kRva_set_fVolAuxUserDefAtMaxDist = 0x21759FD0u;
    static constexpr ::std::uintptr_t kRva_get_fVolAuxUserDefAtMaxDist = 0x2175A090u;
    static constexpr ::std::uintptr_t kRva_set_LPFValueAtMaxDist = 0x2175A140u;
    static constexpr ::std::uintptr_t kRva_get_LPFValueAtMaxDist = 0x2175A200u;
    static constexpr ::std::uintptr_t kRva_set_HPFValueAtMaxDist = 0x2175A2B0u;
    static constexpr ::std::uintptr_t kRva_get_HPFValueAtMaxDist = 0x2175A370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkPositioningInfo_TypeDefinitionIndex = 46681u;
#pragma pack(push, 1)
class AkPositioningInfo : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217585D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2175A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkPositioningInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217585E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkPositioningInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkPositioningInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21758630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x217587A0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21758690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21758870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_fCenterPct = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fCenterPct { static constexpr ::std::uintptr_t rva = 0x21758A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fCenterPct"; using Fn = Fn_set_fCenterPct; };
    ::System::Void set_fCenterPct(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_FCENTERPCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_FCENTERPCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fCenterPct = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fCenterPct { static constexpr ::std::uintptr_t rva = 0x21758B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fCenterPct"; using Fn = Fn_get_fCenterPct; };
    ::System::Single get_fCenterPct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_FCENTERPCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_FCENTERPCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pannerType = ::System::Void (*)(void*, ::AkSpeakerPanningType, const ::MethodInfo*);
    struct Hook_set_pannerType { static constexpr ::std::uintptr_t rva = 0x21758BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pannerType"; using Fn = Fn_set_pannerType; };
    ::System::Void set_pannerType(::AkSpeakerPanningType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_PANNERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkSpeakerPanningType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_PANNERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pannerType = ::AkSpeakerPanningType (*)(void*, const ::MethodInfo*);
    struct Hook_get_pannerType { static constexpr ::std::uintptr_t rva = 0x21758C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pannerType"; using Fn = Fn_get_pannerType; };
    ::AkSpeakerPanningType get_pannerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_PANNERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkSpeakerPanningType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_PANNERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_e3dPositioningType = ::System::Void (*)(void*, ::Ak3DPositionType, const ::MethodInfo*);
    struct Hook_set_e3dPositioningType { static constexpr ::std::uintptr_t rva = 0x21758D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_e3dPositioningType"; using Fn = Fn_set_e3dPositioningType; };
    ::System::Void set_e3dPositioningType(::Ak3DPositionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_E3DPOSITIONINGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Ak3DPositionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_E3DPOSITIONINGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_e3dPositioningType = ::Ak3DPositionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_e3dPositioningType { static constexpr ::std::uintptr_t rva = 0x21758DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_e3dPositioningType"; using Fn = Fn_get_e3dPositioningType; };
    ::Ak3DPositionType get_e3dPositioningType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_E3DPOSITIONINGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Ak3DPositionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_E3DPOSITIONINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bHoldEmitterPosAndOrient = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bHoldEmitterPosAndOrient { static constexpr ::std::uintptr_t rva = 0x21758E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bHoldEmitterPosAndOrient"; using Fn = Fn_set_bHoldEmitterPosAndOrient; };
    ::System::Void set_bHoldEmitterPosAndOrient(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_BHOLDEMITTERPOSANDORIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_BHOLDEMITTERPOSANDORIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bHoldEmitterPosAndOrient = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bHoldEmitterPosAndOrient { static constexpr ::std::uintptr_t rva = 0x21758F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bHoldEmitterPosAndOrient"; using Fn = Fn_get_bHoldEmitterPosAndOrient; };
    ::System::Boolean get_bHoldEmitterPosAndOrient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_BHOLDEMITTERPOSANDORIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_BHOLDEMITTERPOSANDORIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_e3DSpatializationMode = ::System::Void (*)(void*, ::Ak3DSpatializationMode, const ::MethodInfo*);
    struct Hook_set_e3DSpatializationMode { static constexpr ::std::uintptr_t rva = 0x21759000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_e3DSpatializationMode"; using Fn = Fn_set_e3DSpatializationMode; };
    ::System::Void set_e3DSpatializationMode(::Ak3DSpatializationMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_E3DSPATIALIZATIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Ak3DSpatializationMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_E3DSPATIALIZATIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_e3DSpatializationMode = ::Ak3DSpatializationMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_e3DSpatializationMode { static constexpr ::std::uintptr_t rva = 0x217590C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_e3DSpatializationMode"; using Fn = Fn_get_e3DSpatializationMode; };
    ::Ak3DSpatializationMode get_e3DSpatializationMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_E3DSPATIALIZATIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Ak3DSpatializationMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_E3DSPATIALIZATIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bEnableAttenuation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bEnableAttenuation { static constexpr ::std::uintptr_t rva = 0x21759170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bEnableAttenuation"; using Fn = Fn_set_bEnableAttenuation; };
    ::System::Void set_bEnableAttenuation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_BENABLEATTENUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_BENABLEATTENUATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bEnableAttenuation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bEnableAttenuation { static constexpr ::std::uintptr_t rva = 0x21759230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bEnableAttenuation"; using Fn = Fn_get_bEnableAttenuation; };
    ::System::Boolean get_bEnableAttenuation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_BENABLEATTENUATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_BENABLEATTENUATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bUseConeAttenuation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bUseConeAttenuation { static constexpr ::std::uintptr_t rva = 0x217592E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bUseConeAttenuation"; using Fn = Fn_set_bUseConeAttenuation; };
    ::System::Void set_bUseConeAttenuation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_BUSECONEATTENUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_BUSECONEATTENUATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bUseConeAttenuation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bUseConeAttenuation { static constexpr ::std::uintptr_t rva = 0x217593A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bUseConeAttenuation"; using Fn = Fn_get_bUseConeAttenuation; };
    ::System::Boolean get_bUseConeAttenuation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_BUSECONEATTENUATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_BUSECONEATTENUATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fInnerAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fInnerAngle { static constexpr ::std::uintptr_t rva = 0x21759450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fInnerAngle"; using Fn = Fn_set_fInnerAngle; };
    ::System::Void set_fInnerAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_FINNERANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_FINNERANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fInnerAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fInnerAngle { static constexpr ::std::uintptr_t rva = 0x21759510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fInnerAngle"; using Fn = Fn_get_fInnerAngle; };
    ::System::Single get_fInnerAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_FINNERANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_FINNERANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fOuterAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fOuterAngle { static constexpr ::std::uintptr_t rva = 0x217595C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fOuterAngle"; using Fn = Fn_set_fOuterAngle; };
    ::System::Void set_fOuterAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_FOUTERANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_FOUTERANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fOuterAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fOuterAngle { static constexpr ::std::uintptr_t rva = 0x21759680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fOuterAngle"; using Fn = Fn_get_fOuterAngle; };
    ::System::Single get_fOuterAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_FOUTERANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_FOUTERANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fConeMaxAttenuation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fConeMaxAttenuation { static constexpr ::std::uintptr_t rva = 0x21759730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fConeMaxAttenuation"; using Fn = Fn_set_fConeMaxAttenuation; };
    ::System::Void set_fConeMaxAttenuation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_FCONEMAXATTENUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_FCONEMAXATTENUATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fConeMaxAttenuation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fConeMaxAttenuation { static constexpr ::std::uintptr_t rva = 0x217597F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fConeMaxAttenuation"; using Fn = Fn_get_fConeMaxAttenuation; };
    ::System::Single get_fConeMaxAttenuation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_FCONEMAXATTENUATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_FCONEMAXATTENUATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LPFCone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LPFCone { static constexpr ::std::uintptr_t rva = 0x217598A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LPFCone"; using Fn = Fn_set_LPFCone; };
    ::System::Void set_LPFCone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_LPFCONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_LPFCONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LPFCone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LPFCone { static constexpr ::std::uintptr_t rva = 0x21759960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LPFCone"; using Fn = Fn_get_LPFCone; };
    ::System::Single get_LPFCone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_LPFCONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_LPFCONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPFCone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_HPFCone { static constexpr ::std::uintptr_t rva = 0x21759A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPFCone"; using Fn = Fn_set_HPFCone; };
    ::System::Void set_HPFCone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_HPFCONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_HPFCONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPFCone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPFCone { static constexpr ::std::uintptr_t rva = 0x21759AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPFCone"; using Fn = Fn_get_HPFCone; };
    ::System::Single get_HPFCone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_HPFCONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_HPFCONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fMaxDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fMaxDistance { static constexpr ::std::uintptr_t rva = 0x21759B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fMaxDistance"; using Fn = Fn_set_fMaxDistance; };
    ::System::Void set_fMaxDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_FMAXDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_FMAXDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fMaxDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fMaxDistance { static constexpr ::std::uintptr_t rva = 0x21759C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fMaxDistance"; using Fn = Fn_get_fMaxDistance; };
    ::System::Single get_fMaxDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_FMAXDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_FMAXDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fVolDryAtMaxDist = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fVolDryAtMaxDist { static constexpr ::std::uintptr_t rva = 0x21759CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fVolDryAtMaxDist"; using Fn = Fn_set_fVolDryAtMaxDist; };
    ::System::Void set_fVolDryAtMaxDist(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_FVOLDRYATMAXDIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_FVOLDRYATMAXDIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fVolDryAtMaxDist = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fVolDryAtMaxDist { static constexpr ::std::uintptr_t rva = 0x21759DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fVolDryAtMaxDist"; using Fn = Fn_get_fVolDryAtMaxDist; };
    ::System::Single get_fVolDryAtMaxDist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_FVOLDRYATMAXDIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_FVOLDRYATMAXDIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fVolAuxGameDefAtMaxDist = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fVolAuxGameDefAtMaxDist { static constexpr ::std::uintptr_t rva = 0x21759E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fVolAuxGameDefAtMaxDist"; using Fn = Fn_set_fVolAuxGameDefAtMaxDist; };
    ::System::Void set_fVolAuxGameDefAtMaxDist(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_FVOLAUXGAMEDEFATMAXDIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_FVOLAUXGAMEDEFATMAXDIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fVolAuxGameDefAtMaxDist = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fVolAuxGameDefAtMaxDist { static constexpr ::std::uintptr_t rva = 0x21759F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fVolAuxGameDefAtMaxDist"; using Fn = Fn_get_fVolAuxGameDefAtMaxDist; };
    ::System::Single get_fVolAuxGameDefAtMaxDist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_FVOLAUXGAMEDEFATMAXDIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_FVOLAUXGAMEDEFATMAXDIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fVolAuxUserDefAtMaxDist = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fVolAuxUserDefAtMaxDist { static constexpr ::std::uintptr_t rva = 0x21759FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fVolAuxUserDefAtMaxDist"; using Fn = Fn_set_fVolAuxUserDefAtMaxDist; };
    ::System::Void set_fVolAuxUserDefAtMaxDist(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_FVOLAUXUSERDEFATMAXDIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_FVOLAUXUSERDEFATMAXDIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fVolAuxUserDefAtMaxDist = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fVolAuxUserDefAtMaxDist { static constexpr ::std::uintptr_t rva = 0x2175A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fVolAuxUserDefAtMaxDist"; using Fn = Fn_get_fVolAuxUserDefAtMaxDist; };
    ::System::Single get_fVolAuxUserDefAtMaxDist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_FVOLAUXUSERDEFATMAXDIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_FVOLAUXUSERDEFATMAXDIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LPFValueAtMaxDist = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LPFValueAtMaxDist { static constexpr ::std::uintptr_t rva = 0x2175A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LPFValueAtMaxDist"; using Fn = Fn_set_LPFValueAtMaxDist; };
    ::System::Void set_LPFValueAtMaxDist(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_LPFVALUEATMAXDIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_LPFVALUEATMAXDIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LPFValueAtMaxDist = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LPFValueAtMaxDist { static constexpr ::std::uintptr_t rva = 0x2175A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LPFValueAtMaxDist"; using Fn = Fn_get_LPFValueAtMaxDist; };
    ::System::Single get_LPFValueAtMaxDist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_LPFVALUEATMAXDIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_LPFVALUEATMAXDIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPFValueAtMaxDist = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_HPFValueAtMaxDist { static constexpr ::std::uintptr_t rva = 0x2175A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPFValueAtMaxDist"; using Fn = Fn_set_HPFValueAtMaxDist; };
    ::System::Void set_HPFValueAtMaxDist(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_SET_HPFVALUEATMAXDIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_SET_HPFVALUEATMAXDIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPFValueAtMaxDist = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPFValueAtMaxDist { static constexpr ::std::uintptr_t rva = 0x2175A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPFValueAtMaxDist"; using Fn = Fn_get_HPFValueAtMaxDist; };
    ::System::Single get_HPFValueAtMaxDist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONINGINFO_GET_HPFVALUEATMAXDIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONINGINFO_GET_HPFVALUEATMAXDIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkPositioningInfo) == 0x20, "AkPositioningInfo size mismatch");
static_assert(offsetof(AkPositioningInfo, swigCMemOwn) == 0x10, "AkPositioningInfo.swigCMemOwn offset mismatch");
static_assert(offsetof(AkPositioningInfo, swigCPtr) == 0x18, "AkPositioningInfo.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP

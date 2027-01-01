#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_CREATE_OFFSET UNITYSDK_OFFSET(0x17E14B00)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E14CB0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E14DC0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETINPUTPOSITION_OFFSET UNITYSDK_OFFSET(0x17E14EE0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTPOSITION_OFFSET UNITYSDK_OFFSET(0x17E15000)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETINPUTORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E15130)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E15270)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTCONEPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E153C0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTMINMAXATTENUATIONDISTANCE_OFFSET UNITYSDK_OFFSET(0x17E15510)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTINTERIORPANFIELD_OFFSET UNITYSDK_OFFSET(0x17E15650)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETINPUTCROSSFADEFIELD_OFFSET UNITYSDK_OFFSET(0x17E15790)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTVOLUME_OFFSET UNITYSDK_OFFSET(0x17E158C0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_ATTACHAISAC_OFFSET UNITYSDK_OFFSET(0x17E159F0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_DETACHAISAC_OFFSET UNITYSDK_OFFSET(0x17E15B30)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETMAXANGLEAISACDELTA_OFFSET UNITYSDK_OFFSET(0x17E15C60)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETDISTANCEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E15D70)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E15E70)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E15F70)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E16070)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDELEVATIONANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E16170)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SET3DREGIONHN_OFFSET UNITYSDK_OFFSET(0x17E16290)

namespace CriWare {
namespace offsets {
struct CriAtomEx3dTransceiver__UnsafeNativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41648u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_Create = 0x17E14B00u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_Destroy = 0x17E14CB0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_Update = 0x17E14DC0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetInputPosition = 0x17E14EE0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetOutputPosition = 0x17E15000u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetInputOrientation = 0x17E15130u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetOutputOrientation = 0x17E15270u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetOutputConeParameter = 0x17E153C0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetOutputMinMaxAttenuationDistance = 0x17E15510u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetOutputInteriorPanField = 0x17E15650u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetInputCrossFadeField = 0x17E15790u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetOutputVolume = 0x17E158C0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_AttachAisac = 0x17E159F0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_DetachAisac = 0x17E15B30u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetMaxAngleAisacDelta = 0x17E15C60u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetDistanceAisacControlId = 0x17E15D70u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetListenerBasedAzimuthAngleAisacControlId = 0x17E15E70u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetListenerBasedElevationAngleAisacControlId = 0x17E15F70u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetTransceiverOutputBasedAzimuthAngleAisacControlId = 0x17E16070u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_SetTransceiverOutputBasedElevationAngleAisacControlId = 0x17E16170u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dTransceiver_Set3dRegionHn = 0x17E16290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx3dTransceiver__UnsafeNativeMethods_TypeDefinitionIndex = 41648u;
#pragma pack(push, 1)
class CriAtomEx3dTransceiver__UnsafeNativeMethods : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_criAtomEx3dTransceiver_Create = ::System::IntPtr (*)(::CriWare::CriAtomEx3dTransceiver__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_Create { static constexpr ::std::uintptr_t rva = 0x17E14B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_Create"; using Fn = Fn_criAtomEx3dTransceiver_Create; };
    static ::System::IntPtr criAtomEx3dTransceiver_Create(::CriWare::CriAtomEx3dTransceiver__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomEx3dTransceiver__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_Destroy { static constexpr ::std::uintptr_t rva = 0x17E14CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_Destroy"; using Fn = Fn_criAtomEx3dTransceiver_Destroy; };
    static ::System::Void criAtomEx3dTransceiver_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_Update = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_Update { static constexpr ::std::uintptr_t rva = 0x17E14DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_Update"; using Fn = Fn_criAtomEx3dTransceiver_Update; };
    static ::System::Void criAtomEx3dTransceiver_Update(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_UPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetInputPosition = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetInputPosition { static constexpr ::std::uintptr_t rva = 0x17E14EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetInputPosition"; using Fn = Fn_criAtomEx3dTransceiver_SetInputPosition; };
    static ::System::Void criAtomEx3dTransceiver_SetInputPosition(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETINPUTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETINPUTPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetOutputPosition = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetOutputPosition { static constexpr ::std::uintptr_t rva = 0x17E15000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetOutputPosition"; using Fn = Fn_criAtomEx3dTransceiver_SetOutputPosition; };
    static ::System::Void criAtomEx3dTransceiver_SetOutputPosition(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetInputOrientation = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetInputOrientation { static constexpr ::std::uintptr_t rva = 0x17E15130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetInputOrientation"; using Fn = Fn_criAtomEx3dTransceiver_SetInputOrientation; };
    static ::System::Void criAtomEx3dTransceiver_SetInputOrientation(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, ::CriWare::CriAtomEx__NativeVector* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETINPUTORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETINPUTORIENTATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetOutputOrientation = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetOutputOrientation { static constexpr ::std::uintptr_t rva = 0x17E15270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetOutputOrientation"; using Fn = Fn_criAtomEx3dTransceiver_SetOutputOrientation; };
    static ::System::Void criAtomEx3dTransceiver_SetOutputOrientation(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, ::CriWare::CriAtomEx__NativeVector* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTORIENTATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetOutputConeParameter = ::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetOutputConeParameter { static constexpr ::std::uintptr_t rva = 0x17E153C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetOutputConeParameter"; using Fn = Fn_criAtomEx3dTransceiver_SetOutputConeParameter; };
    static ::System::Void criAtomEx3dTransceiver_SetOutputConeParameter(::System::IntPtr a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTCONEPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTCONEPARAMETER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetOutputMinMaxAttenuationDistance = ::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetOutputMinMaxAttenuationDistance { static constexpr ::std::uintptr_t rva = 0x17E15510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetOutputMinMaxAttenuationDistance"; using Fn = Fn_criAtomEx3dTransceiver_SetOutputMinMaxAttenuationDistance; };
    static ::System::Void criAtomEx3dTransceiver_SetOutputMinMaxAttenuationDistance(::System::IntPtr a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTMINMAXATTENUATIONDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTMINMAXATTENUATIONDISTANCE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetOutputInteriorPanField = ::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetOutputInteriorPanField { static constexpr ::std::uintptr_t rva = 0x17E15650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetOutputInteriorPanField"; using Fn = Fn_criAtomEx3dTransceiver_SetOutputInteriorPanField; };
    static ::System::Void criAtomEx3dTransceiver_SetOutputInteriorPanField(::System::IntPtr a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTINTERIORPANFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTINTERIORPANFIELD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetInputCrossFadeField = ::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetInputCrossFadeField { static constexpr ::std::uintptr_t rva = 0x17E15790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetInputCrossFadeField"; using Fn = Fn_criAtomEx3dTransceiver_SetInputCrossFadeField; };
    static ::System::Void criAtomEx3dTransceiver_SetInputCrossFadeField(::System::IntPtr a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETINPUTCROSSFADEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETINPUTCROSSFADEFIELD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetOutputVolume = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetOutputVolume { static constexpr ::std::uintptr_t rva = 0x17E158C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetOutputVolume"; using Fn = Fn_criAtomEx3dTransceiver_SetOutputVolume; };
    static ::System::Void criAtomEx3dTransceiver_SetOutputVolume(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETOUTPUTVOLUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_AttachAisac = ::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_AttachAisac { static constexpr ::std::uintptr_t rva = 0x17E159F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_AttachAisac"; using Fn = Fn_criAtomEx3dTransceiver_AttachAisac; };
    static ::System::Void criAtomEx3dTransceiver_AttachAisac(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_ATTACHAISAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_ATTACHAISAC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_DetachAisac = ::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_DetachAisac { static constexpr ::std::uintptr_t rva = 0x17E15B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_DetachAisac"; using Fn = Fn_criAtomEx3dTransceiver_DetachAisac; };
    static ::System::Void criAtomEx3dTransceiver_DetachAisac(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_DETACHAISAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_DETACHAISAC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetMaxAngleAisacDelta = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetMaxAngleAisacDelta { static constexpr ::std::uintptr_t rva = 0x17E15C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetMaxAngleAisacDelta"; using Fn = Fn_criAtomEx3dTransceiver_SetMaxAngleAisacDelta; };
    static ::System::Void criAtomEx3dTransceiver_SetMaxAngleAisacDelta(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETMAXANGLEAISACDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETMAXANGLEAISACDELTA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetDistanceAisacControlId = ::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetDistanceAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E15D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetDistanceAisacControlId"; using Fn = Fn_criAtomEx3dTransceiver_SetDistanceAisacControlId; };
    static ::System::Void criAtomEx3dTransceiver_SetDistanceAisacControlId(::System::IntPtr a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETDISTANCEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETDISTANCEAISACCONTROLID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetListenerBasedAzimuthAngleAisacControlId = ::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetListenerBasedAzimuthAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E15E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetListenerBasedAzimuthAngleAisacControlId"; using Fn = Fn_criAtomEx3dTransceiver_SetListenerBasedAzimuthAngleAisacControlId; };
    static ::System::Void criAtomEx3dTransceiver_SetListenerBasedAzimuthAngleAisacControlId(::System::IntPtr a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetListenerBasedElevationAngleAisacControlId = ::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetListenerBasedElevationAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E15F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetListenerBasedElevationAngleAisacControlId"; using Fn = Fn_criAtomEx3dTransceiver_SetListenerBasedElevationAngleAisacControlId; };
    static ::System::Void criAtomEx3dTransceiver_SetListenerBasedElevationAngleAisacControlId(::System::IntPtr a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetTransceiverOutputBasedAzimuthAngleAisacControlId = ::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetTransceiverOutputBasedAzimuthAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E16070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetTransceiverOutputBasedAzimuthAngleAisacControlId"; using Fn = Fn_criAtomEx3dTransceiver_SetTransceiverOutputBasedAzimuthAngleAisacControlId; };
    static ::System::Void criAtomEx3dTransceiver_SetTransceiverOutputBasedAzimuthAngleAisacControlId(::System::IntPtr a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_SetTransceiverOutputBasedElevationAngleAisacControlId = ::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_SetTransceiverOutputBasedElevationAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E16170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_SetTransceiverOutputBasedElevationAngleAisacControlId"; using Fn = Fn_criAtomEx3dTransceiver_SetTransceiverOutputBasedElevationAngleAisacControlId; };
    static ::System::Void criAtomEx3dTransceiver_SetTransceiverOutputBasedElevationAngleAisacControlId(::System::IntPtr a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDELEVATIONANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDELEVATIONANGLEAISACCONTROLID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dTransceiver_Set3dRegionHn = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dTransceiver_Set3dRegionHn { static constexpr ::std::uintptr_t rva = 0x17E16290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dTransceiver_Set3dRegionHn"; using Fn = Fn_criAtomEx3dTransceiver_Set3dRegionHn; };
    static ::System::Void criAtomEx3dTransceiver_Set3dRegionHn(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SET3DREGIONHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UNSAFENATIVEMETHODS_CRIATOMEX3DTRANSCEIVER_SET3DREGIONHN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx3dTransceiver__UnsafeNativeMethods) == 0x10, "CriAtomEx3dTransceiver__UnsafeNativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

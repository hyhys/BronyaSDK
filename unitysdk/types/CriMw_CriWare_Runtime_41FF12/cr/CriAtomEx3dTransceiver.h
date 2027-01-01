#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CRIWARE_CRIATOMEX3DTRANSCEIVER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E14A30)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E14B90)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E14BA0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E14D30)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E14D40)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETINPUTPOSITION_OFFSET UNITYSDK_OFFSET(0x17E14E40)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTPOSITION_OFFSET UNITYSDK_OFFSET(0x17E14F60)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETINPUTORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E15080)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E151C0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTCONEPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E15300)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTMINMAXDISTANCE_OFFSET UNITYSDK_OFFSET(0x17E15470)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTINTERIORPANFIELD_OFFSET UNITYSDK_OFFSET(0x17E155B0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETINPUTCROSSFADEFIELD_OFFSET UNITYSDK_OFFSET(0x17E156F0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTVOLUME_OFFSET UNITYSDK_OFFSET(0x17E15830)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_ATTACHAISAC_OFFSET UNITYSDK_OFFSET(0x17E15950)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_DETACHAISAC_OFFSET UNITYSDK_OFFSET(0x17E15A90)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETMAXANGLEAISACDELTA_OFFSET UNITYSDK_OFFSET(0x17E15BD0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETDISTANCEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E15CF0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E15DF0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E15EF0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E15FF0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDELEVATIONANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E160F0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_SET3DREGION_OFFSET UNITYSDK_OFFSET(0x17E161F0)
#define CRIWARE_CRIATOMEX3DTRANSCEIVER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E16310)

namespace CriWare {
namespace offsets {
struct CriAtomEx3dTransceiver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41646u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E14A30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E14B90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E14BA0u;
    static constexpr ::std::uintptr_t kRva_get_nativeHandle = 0x17E14D30u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E14D40u;
    static constexpr ::std::uintptr_t kRva_SetInputPosition = 0x17E14E40u;
    static constexpr ::std::uintptr_t kRva_SetOutputPosition = 0x17E14F60u;
    static constexpr ::std::uintptr_t kRva_SetInputOrientation = 0x17E15080u;
    static constexpr ::std::uintptr_t kRva_SetOutputOrientation = 0x17E151C0u;
    static constexpr ::std::uintptr_t kRva_SetOutputConeParameter = 0x17E15300u;
    static constexpr ::std::uintptr_t kRva_SetOutputMinMaxDistance = 0x17E15470u;
    static constexpr ::std::uintptr_t kRva_SetOutputInteriorPanField = 0x17E155B0u;
    static constexpr ::std::uintptr_t kRva_SetInputCrossFadeField = 0x17E156F0u;
    static constexpr ::std::uintptr_t kRva_SetOutputVolume = 0x17E15830u;
    static constexpr ::std::uintptr_t kRva_AttachAisac = 0x17E15950u;
    static constexpr ::std::uintptr_t kRva_DetachAisac = 0x17E15A90u;
    static constexpr ::std::uintptr_t kRva_SetMaxAngleAisacDelta = 0x17E15BD0u;
    static constexpr ::std::uintptr_t kRva_SetDistanceAisacControlId = 0x17E15CF0u;
    static constexpr ::std::uintptr_t kRva_SetListenerBasedAzimuthAngleAisacControlId = 0x17E15DF0u;
    static constexpr ::std::uintptr_t kRva_SetListenerBasedElevationAngleAisacControlId = 0x17E15EF0u;
    static constexpr ::std::uintptr_t kRva_SetTransceiverOutputBasedAzimuthAngleAisacControlId = 0x17E15FF0u;
    static constexpr ::std::uintptr_t kRva_SetTransceiverOutputBasedElevationAngleAisacControlId = 0x17E160F0u;
    static constexpr ::std::uintptr_t kRva_Set3dRegion = 0x17E161F0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E16310u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx3dTransceiver_TypeDefinitionIndex = 41646u;
#pragma pack(push, 1)
class CriAtomEx3dTransceiver : public ::CriWare::CriDisposable {
public:
    using Config = ::CriWare::CriAtomEx3dTransceiver__Config;
    using UnsafeNativeMethods = ::CriWare::CriAtomEx3dTransceiver__UnsafeNativeMethods;
    ::System::IntPtr handle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E14A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E14B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E14BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeHandle { static constexpr ::std::uintptr_t rva = 0x17E14D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeHandle"; using Fn = Fn_get_nativeHandle; };
    ::System::IntPtr get_nativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E14D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInputPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetInputPosition { static constexpr ::std::uintptr_t rva = 0x17E14E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputPosition"; using Fn = Fn_SetInputPosition; };
    ::System::Void SetInputPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETINPUTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETINPUTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOutputPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetOutputPosition { static constexpr ::std::uintptr_t rva = 0x17E14F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputPosition"; using Fn = Fn_SetOutputPosition; };
    ::System::Void SetOutputPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInputOrientation = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetInputOrientation { static constexpr ::std::uintptr_t rva = 0x17E15080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputOrientation"; using Fn = Fn_SetInputOrientation; };
    ::System::Void SetInputOrientation(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETINPUTORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETINPUTORIENTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOutputOrientation = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetOutputOrientation { static constexpr ::std::uintptr_t rva = 0x17E151C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputOrientation"; using Fn = Fn_SetOutputOrientation; };
    ::System::Void SetOutputOrientation(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTORIENTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOutputConeParameter = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOutputConeParameter { static constexpr ::std::uintptr_t rva = 0x17E15300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputConeParameter"; using Fn = Fn_SetOutputConeParameter; };
    ::System::Void SetOutputConeParameter(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTCONEPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTCONEPARAMETER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetOutputMinMaxDistance = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOutputMinMaxDistance { static constexpr ::std::uintptr_t rva = 0x17E15470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputMinMaxDistance"; using Fn = Fn_SetOutputMinMaxDistance; };
    ::System::Void SetOutputMinMaxDistance(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTMINMAXDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTMINMAXDISTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOutputInteriorPanField = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOutputInteriorPanField { static constexpr ::std::uintptr_t rva = 0x17E155B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputInteriorPanField"; using Fn = Fn_SetOutputInteriorPanField; };
    ::System::Void SetOutputInteriorPanField(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTINTERIORPANFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTINTERIORPANFIELD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInputCrossFadeField = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetInputCrossFadeField { static constexpr ::std::uintptr_t rva = 0x17E156F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputCrossFadeField"; using Fn = Fn_SetInputCrossFadeField; };
    ::System::Void SetInputCrossFadeField(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETINPUTCROSSFADEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETINPUTCROSSFADEFIELD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOutputVolume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOutputVolume { static constexpr ::std::uintptr_t rva = 0x17E15830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputVolume"; using Fn = Fn_SetOutputVolume; };
    ::System::Void SetOutputVolume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETOUTPUTVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AttachAisac = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AttachAisac { static constexpr ::std::uintptr_t rva = 0x17E15950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachAisac"; using Fn = Fn_AttachAisac; };
    ::System::Void AttachAisac(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_ATTACHAISAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_ATTACHAISAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetachAisac = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DetachAisac { static constexpr ::std::uintptr_t rva = 0x17E15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachAisac"; using Fn = Fn_DetachAisac; };
    ::System::Void DetachAisac(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_DETACHAISAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_DETACHAISAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxAngleAisacDelta = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMaxAngleAisacDelta { static constexpr ::std::uintptr_t rva = 0x17E15BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxAngleAisacDelta"; using Fn = Fn_SetMaxAngleAisacDelta; };
    ::System::Void SetMaxAngleAisacDelta(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETMAXANGLEAISACDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETMAXANGLEAISACDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDistanceAisacControlId = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetDistanceAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E15CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDistanceAisacControlId"; using Fn = Fn_SetDistanceAisacControlId; };
    ::System::Void SetDistanceAisacControlId(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETDISTANCEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETDISTANCEAISACCONTROLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetListenerBasedAzimuthAngleAisacControlId = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetListenerBasedAzimuthAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E15DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListenerBasedAzimuthAngleAisacControlId"; using Fn = Fn_SetListenerBasedAzimuthAngleAisacControlId; };
    ::System::Void SetListenerBasedAzimuthAngleAisacControlId(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetListenerBasedElevationAngleAisacControlId = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetListenerBasedElevationAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E15EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListenerBasedElevationAngleAisacControlId"; using Fn = Fn_SetListenerBasedElevationAngleAisacControlId; };
    ::System::Void SetListenerBasedElevationAngleAisacControlId(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTransceiverOutputBasedAzimuthAngleAisacControlId = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetTransceiverOutputBasedAzimuthAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E15FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransceiverOutputBasedAzimuthAngleAisacControlId"; using Fn = Fn_SetTransceiverOutputBasedAzimuthAngleAisacControlId; };
    ::System::Void SetTransceiverOutputBasedAzimuthAngleAisacControlId(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDAZIMUTHANGLEAISACCONTROLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTransceiverOutputBasedElevationAngleAisacControlId = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetTransceiverOutputBasedElevationAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E160F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransceiverOutputBasedElevationAngleAisacControlId"; using Fn = Fn_SetTransceiverOutputBasedElevationAngleAisacControlId; };
    ::System::Void SetTransceiverOutputBasedElevationAngleAisacControlId(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDELEVATIONANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SETTRANSCEIVEROUTPUTBASEDELEVATIONANGLEAISACCONTROLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set3dRegion = ::System::Void (*)(void*, ::CriWare::CriAtomEx3dRegion*, const ::MethodInfo*);
    struct Hook_Set3dRegion { static constexpr ::std::uintptr_t rva = 0x17E161F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set3dRegion"; using Fn = Fn_Set3dRegion; };
    ::System::Void Set3dRegion(::CriWare::CriAtomEx3dRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_SET3DREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomEx3dRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_SET3DREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E16310u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DTRANSCEIVER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DTRANSCEIVER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx3dTransceiver) == 0x28, "CriAtomEx3dTransceiver size mismatch");
static_assert(offsetof(CriAtomEx3dTransceiver, handle) == 0x20, "CriAtomEx3dTransceiver.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

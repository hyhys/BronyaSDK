#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__CuboidExtent.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__NativeVector.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CRIWARE_CRIATOMEX3DSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E12940)
#define CRIWARE_CRIATOMEX3DSOURCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E12AF0)
#define CRIWARE_CRIATOMEX3DSOURCE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E12B00)
#define CRIWARE_CRIATOMEX3DSOURCE_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E12C90)
#define CRIWARE_CRIATOMEX3DSOURCE_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E12CA0)
#define CRIWARE_CRIATOMEX3DSOURCE_RESETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E12DA0)
#define CRIWARE_CRIATOMEX3DSOURCE_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x17E12EA0)
#define CRIWARE_CRIATOMEX3DSOURCE_SETVELOCITY_OFFSET UNITYSDK_OFFSET(0x17E12FB0)
#define CRIWARE_CRIATOMEX3DSOURCE_SETORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E130C0)
#define CRIWARE_CRIATOMEX3DSOURCE_SETCONEORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E13200)
#define CRIWARE_CRIATOMEX3DSOURCE_SETCONEPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E13310)
#define CRIWARE_CRIATOMEX3DSOURCE_SETMINMAXDISTANCE_OFFSET UNITYSDK_OFFSET(0x17E13480)
#define CRIWARE_CRIATOMEX3DSOURCE_SETINTERIORPANFIELD_OFFSET UNITYSDK_OFFSET(0x17E135C0)
#define CRIWARE_CRIATOMEX3DSOURCE_SETDOPPLERFACTOR_OFFSET UNITYSDK_OFFSET(0x17E13700)
#define CRIWARE_CRIATOMEX3DSOURCE_SETVOLUME_OFFSET UNITYSDK_OFFSET(0x17E13820)
#define CRIWARE_CRIATOMEX3DSOURCE_SETMAXANGLEAISACDELTA_OFFSET UNITYSDK_OFFSET(0x17E13940)
#define CRIWARE_CRIATOMEX3DSOURCE_SETATTENUATIONDISTANCESETTING_OFFSET UNITYSDK_OFFSET(0x17E13A60)
#define CRIWARE_CRIATOMEX3DSOURCE_GETATTENUATIONDISTANCESETTING_OFFSET UNITYSDK_OFFSET(0x17E13B60)
#define CRIWARE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONCONFIG_OFFSET UNITYSDK_OFFSET(0x17E13C60)
#define CRIWARE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONLIST_OFFSET UNITYSDK_OFFSET(0x17E13F00)
#define CRIWARE_CRIATOMEX3DSOURCE_SET3DREGION_OFFSET UNITYSDK_OFFSET(0x17E141E0)
#define CRIWARE_CRIATOMEX3DSOURCE_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E14300)
#define CRIWARE_CRIATOMEX3DSOURCE_SETSOURCEBASEDELEVATIONANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E14400)
#define CRIWARE_CRIATOMEX3DSOURCE_SETDISTANCEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E14500)
#define CRIWARE_CRIATOMEX3DSOURCE_ISDESTROYABLE_OFFSET UNITYSDK_OFFSET(0x17E14600)
#define CRIWARE_CRIATOMEX3DSOURCE_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x17E14700)
#define CRIWARE_CRIATOMEX3DSOURCE_SETCUBOIDEXTENT_OFFSET UNITYSDK_OFFSET(0x17E14830)
#define CRIWARE_CRIATOMEX3DSOURCE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E14930)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_CREATE_OFFSET UNITYSDK_OFFSET(0x17E12A30)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E12C10)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E12D20)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_RESETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E12E20)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x17E12F30)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETVELOCITY_OFFSET UNITYSDK_OFFSET(0x17E13040)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E13170)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETCONEORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E13290)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETCONEPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E133D0)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETMINMAXATTENUATIONDISTANCE_OFFSET UNITYSDK_OFFSET(0x17E13520)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETINTERIORPANFIELD_OFFSET UNITYSDK_OFFSET(0x17E13660)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETDOPPLERFACTOR_OFFSET UNITYSDK_OFFSET(0x17E13790)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETVOLUME_OFFSET UNITYSDK_OFFSET(0x17E138B0)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETMAXANGLEAISACDELTA_OFFSET UNITYSDK_OFFSET(0x17E139D0)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETATTENUATIONDISTANCESETTING_OFFSET UNITYSDK_OFFSET(0x17E13AE0)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_GETATTENUATIONDISTANCESETTING_OFFSET UNITYSDK_OFFSET(0x17E13BE0)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONCONFIG_OFFSET UNITYSDK_OFFSET(0x17E13DE0)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONCONFIG_OFFSET_2 UNITYSDK_OFFSET(0x17E13D60)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONLIST_OFFSET UNITYSDK_OFFSET(0x17E14150)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETDISTANCEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E14580)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_ISDESTROYABLE_OFFSET UNITYSDK_OFFSET(0x17E14680)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x17E147A0)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETCUBOIDEXTENT_OFFSET UNITYSDK_OFFSET(0x17E148B0)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SET3DREGIONHN_OFFSET UNITYSDK_OFFSET(0x17E14280)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E14380)
#define CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETSOURCEBASEDELEVATIONANGLEAISACCONTROLID_OFFSET UNITYSDK_OFFSET(0x17E14480)

namespace CriWare {
namespace offsets {
struct CriAtomEx3dSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41644u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentRandomPositionListMaxLength = 0x20u;
    static constexpr ::std::size_t kField_handle = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E12940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E12AF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E12B00u;
    static constexpr ::std::uintptr_t kRva_get_nativeHandle = 0x17E12C90u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E12CA0u;
    static constexpr ::std::uintptr_t kRva_ResetParameters = 0x17E12DA0u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0x17E12EA0u;
    static constexpr ::std::uintptr_t kRva_SetVelocity = 0x17E12FB0u;
    static constexpr ::std::uintptr_t kRva_SetOrientation = 0x17E130C0u;
    static constexpr ::std::uintptr_t kRva_SetConeOrientation = 0x17E13200u;
    static constexpr ::std::uintptr_t kRva_SetConeParameter = 0x17E13310u;
    static constexpr ::std::uintptr_t kRva_SetMinMaxDistance = 0x17E13480u;
    static constexpr ::std::uintptr_t kRva_SetInteriorPanField = 0x17E135C0u;
    static constexpr ::std::uintptr_t kRva_SetDopplerFactor = 0x17E13700u;
    static constexpr ::std::uintptr_t kRva_SetVolume = 0x17E13820u;
    static constexpr ::std::uintptr_t kRva_SetMaxAngleAisacDelta = 0x17E13940u;
    static constexpr ::std::uintptr_t kRva_SetAttenuationDistanceSetting = 0x17E13A60u;
    static constexpr ::std::uintptr_t kRva_GetAttenuationDistanceSetting = 0x17E13B60u;
    static constexpr ::std::uintptr_t kRva_SetRandomPositionConfig = 0x17E13C60u;
    static constexpr ::std::uintptr_t kRva_SetRandomPositionList = 0x17E13F00u;
    static constexpr ::std::uintptr_t kRva_Set3dRegion = 0x17E141E0u;
    static constexpr ::std::uintptr_t kRva_SetListenerBasedElevationAngleAisacControlId = 0x17E14300u;
    static constexpr ::std::uintptr_t kRva_SetSourceBasedElevationAngleAisacControlId = 0x17E14400u;
    static constexpr ::std::uintptr_t kRva_SetDistanceAisacControlId = 0x17E14500u;
    static constexpr ::std::uintptr_t kRva_IsDestroyable = 0x17E14600u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0x17E14700u;
    static constexpr ::std::uintptr_t kRva_SetCuboidExtent = 0x17E14830u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E14930u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_Create = 0x17E12A30u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_Destroy = 0x17E12C10u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_Update = 0x17E12D20u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_ResetParameters = 0x17E12E20u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetPosition = 0x17E12F30u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetVelocity = 0x17E13040u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetOrientation = 0x17E13170u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetConeOrientation = 0x17E13290u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetConeParameter = 0x17E133D0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetMinMaxAttenuationDistance = 0x17E13520u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetInteriorPanField = 0x17E13660u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetDopplerFactor = 0x17E13790u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetVolume = 0x17E138B0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetMaxAngleAisacDelta = 0x17E139D0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetAttenuationDistanceSetting = 0x17E13AE0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_GetAttenuationDistanceSetting = 0x17E13BE0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetRandomPositionConfig = 0x17E13DE0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetRandomPositionConfig_2 = 0x17E13D60u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetRandomPositionList = 0x17E14150u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetDistanceAisacControlId = 0x17E14580u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_IsDestroyable = 0x17E14680u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_GetPosition = 0x17E147A0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetCuboidExtent = 0x17E148B0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_Set3dRegionHn = 0x17E14280u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetListenerBasedElevationAngleAisacControlId = 0x17E14380u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dSource_SetSourceBasedElevationAngleAisacControlId = 0x17E14480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx3dSource_TypeDefinitionIndex = 41644u;
#pragma pack(push, 1)
class CriAtomEx3dSource : public ::CriWare::CriDisposable {
public:
    using Config = ::CriWare::CriAtomEx3dSource__Config;
    ::System::UInt32 currentRandomPositionListMaxLength; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::IntPtr handle; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E12940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E12AF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E12B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeHandle { static constexpr ::std::uintptr_t rva = 0x17E12C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeHandle"; using Fn = Fn_get_nativeHandle; };
    ::System::IntPtr get_nativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E12CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetParameters { static constexpr ::std::uintptr_t rva = 0x17E12DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetParameters"; using Fn = Fn_ResetParameters; };
    ::System::Void ResetParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_RESETPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_RESETPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0x17E12EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVelocity = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVelocity { static constexpr ::std::uintptr_t rva = 0x17E12FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVelocity"; using Fn = Fn_SetVelocity; };
    ::System::Void SetVelocity(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETVELOCITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetOrientation = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetOrientation { static constexpr ::std::uintptr_t rva = 0x17E130C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrientation"; using Fn = Fn_SetOrientation; };
    ::System::Void SetOrientation(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETORIENTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetConeOrientation = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetConeOrientation { static constexpr ::std::uintptr_t rva = 0x17E13200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConeOrientation"; using Fn = Fn_SetConeOrientation; };
    ::System::Void SetConeOrientation(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETCONEORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETCONEORIENTATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetConeParameter = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetConeParameter { static constexpr ::std::uintptr_t rva = 0x17E13310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConeParameter"; using Fn = Fn_SetConeParameter; };
    ::System::Void SetConeParameter(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETCONEPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETCONEPARAMETER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMinMaxDistance = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMinMaxDistance { static constexpr ::std::uintptr_t rva = 0x17E13480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMinMaxDistance"; using Fn = Fn_SetMinMaxDistance; };
    ::System::Void SetMinMaxDistance(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETMINMAXDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETMINMAXDISTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInteriorPanField = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetInteriorPanField { static constexpr ::std::uintptr_t rva = 0x17E135C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteriorPanField"; using Fn = Fn_SetInteriorPanField; };
    ::System::Void SetInteriorPanField(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETINTERIORPANFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETINTERIORPANFIELD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDopplerFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDopplerFactor { static constexpr ::std::uintptr_t rva = 0x17E13700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDopplerFactor"; using Fn = Fn_SetDopplerFactor; };
    ::System::Void SetDopplerFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETDOPPLERFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETDOPPLERFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVolume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVolume { static constexpr ::std::uintptr_t rva = 0x17E13820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVolume"; using Fn = Fn_SetVolume; };
    ::System::Void SetVolume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxAngleAisacDelta = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMaxAngleAisacDelta { static constexpr ::std::uintptr_t rva = 0x17E13940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxAngleAisacDelta"; using Fn = Fn_SetMaxAngleAisacDelta; };
    ::System::Void SetMaxAngleAisacDelta(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETMAXANGLEAISACDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETMAXANGLEAISACDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAttenuationDistanceSetting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAttenuationDistanceSetting { static constexpr ::std::uintptr_t rva = 0x17E13A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttenuationDistanceSetting"; using Fn = Fn_SetAttenuationDistanceSetting; };
    ::System::Void SetAttenuationDistanceSetting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETATTENUATIONDISTANCESETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETATTENUATIONDISTANCESETTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttenuationDistanceSetting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttenuationDistanceSetting { static constexpr ::std::uintptr_t rva = 0x17E13B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttenuationDistanceSetting"; using Fn = Fn_GetAttenuationDistanceSetting; };
    ::System::Boolean GetAttenuationDistanceSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_GETATTENUATIONDISTANCESETTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_GETATTENUATIONDISTANCESETTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRandomPositionConfig = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetRandomPositionConfig { static constexpr ::std::uintptr_t rva = 0x17E13C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRandomPositionConfig"; using Fn = Fn_SetRandomPositionConfig; };
    ::System::Void SetRandomPositionConfig(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRandomPositionList = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetRandomPositionList { static constexpr ::std::uintptr_t rva = 0x17E13F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRandomPositionList"; using Fn = Fn_SetRandomPositionList; };
    ::System::Void SetRandomPositionList(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set3dRegion = ::System::Void (*)(void*, ::CriWare::CriAtomEx3dRegion*, const ::MethodInfo*);
    struct Hook_Set3dRegion { static constexpr ::std::uintptr_t rva = 0x17E141E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set3dRegion"; using Fn = Fn_Set3dRegion; };
    ::System::Void Set3dRegion(::CriWare::CriAtomEx3dRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SET3DREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomEx3dRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SET3DREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetListenerBasedElevationAngleAisacControlId = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetListenerBasedElevationAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E14300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListenerBasedElevationAngleAisacControlId"; using Fn = Fn_SetListenerBasedElevationAngleAisacControlId; };
    ::System::Void SetListenerBasedElevationAngleAisacControlId(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSourceBasedElevationAngleAisacControlId = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetSourceBasedElevationAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E14400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSourceBasedElevationAngleAisacControlId"; using Fn = Fn_SetSourceBasedElevationAngleAisacControlId; };
    ::System::Void SetSourceBasedElevationAngleAisacControlId(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETSOURCEBASEDELEVATIONANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETSOURCEBASEDELEVATIONANGLEAISACCONTROLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDistanceAisacControlId = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetDistanceAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E14500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDistanceAisacControlId"; using Fn = Fn_SetDistanceAisacControlId; };
    ::System::Void SetDistanceAisacControlId(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETDISTANCEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETDISTANCEAISACCONTROLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDestroyable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDestroyable { static constexpr ::std::uintptr_t rva = 0x17E14600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDestroyable"; using Fn = Fn_IsDestroyable; };
    ::System::Boolean IsDestroyable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_ISDESTROYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_ISDESTROYABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPosition = ::CriWare::CriAtomEx__NativeVector (*)(void*, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0x17E14700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    ::CriWare::CriAtomEx__NativeVector GetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx__NativeVector (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_GETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCuboidExtent = ::System::Void (*)(void*, ::CriWare::CriAtomEx__CuboidExtent, const ::MethodInfo*);
    struct Hook_SetCuboidExtent { static constexpr ::std::uintptr_t rva = 0x17E14830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCuboidExtent"; using Fn = Fn_SetCuboidExtent; };
    ::System::Void SetCuboidExtent(::CriWare::CriAtomEx__CuboidExtent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_SETCUBOIDEXTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomEx__CuboidExtent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_SETCUBOIDEXTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E14930u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_criAtomEx3dSource_Create = ::System::IntPtr (*)(::CriWare::CriAtomEx3dSource__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_Create { static constexpr ::std::uintptr_t rva = 0x17E12A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_Create"; using Fn = Fn_criAtomEx3dSource_Create; };
    static ::System::IntPtr criAtomEx3dSource_Create(::CriWare::CriAtomEx3dSource__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomEx3dSource__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_Destroy { static constexpr ::std::uintptr_t rva = 0x17E12C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_Destroy"; using Fn = Fn_criAtomEx3dSource_Destroy; };
    static ::System::Void criAtomEx3dSource_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_Update = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_Update { static constexpr ::std::uintptr_t rva = 0x17E12D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_Update"; using Fn = Fn_criAtomEx3dSource_Update; };
    static ::System::Void criAtomEx3dSource_Update(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_UPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_ResetParameters = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_ResetParameters { static constexpr ::std::uintptr_t rva = 0x17E12E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_ResetParameters"; using Fn = Fn_criAtomEx3dSource_ResetParameters; };
    static ::System::Void criAtomEx3dSource_ResetParameters(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_RESETPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_RESETPARAMETERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetPosition = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetPosition { static constexpr ::std::uintptr_t rva = 0x17E12F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetPosition"; using Fn = Fn_criAtomEx3dSource_SetPosition; };
    static ::System::Void criAtomEx3dSource_SetPosition(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetVelocity = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetVelocity { static constexpr ::std::uintptr_t rva = 0x17E13040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetVelocity"; using Fn = Fn_criAtomEx3dSource_SetVelocity; };
    static ::System::Void criAtomEx3dSource_SetVelocity(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETVELOCITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetOrientation = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetOrientation { static constexpr ::std::uintptr_t rva = 0x17E13170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetOrientation"; using Fn = Fn_criAtomEx3dSource_SetOrientation; };
    static ::System::Void criAtomEx3dSource_SetOrientation(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, ::CriWare::CriAtomEx__NativeVector* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETORIENTATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetConeOrientation = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetConeOrientation { static constexpr ::std::uintptr_t rva = 0x17E13290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetConeOrientation"; using Fn = Fn_criAtomEx3dSource_SetConeOrientation; };
    static ::System::Void criAtomEx3dSource_SetConeOrientation(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETCONEORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETCONEORIENTATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetConeParameter = ::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetConeParameter { static constexpr ::std::uintptr_t rva = 0x17E133D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetConeParameter"; using Fn = Fn_criAtomEx3dSource_SetConeParameter; };
    static ::System::Void criAtomEx3dSource_SetConeParameter(::System::IntPtr a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETCONEPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETCONEPARAMETER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetMinMaxAttenuationDistance = ::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetMinMaxAttenuationDistance { static constexpr ::std::uintptr_t rva = 0x17E13520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetMinMaxAttenuationDistance"; using Fn = Fn_criAtomEx3dSource_SetMinMaxAttenuationDistance; };
    static ::System::Void criAtomEx3dSource_SetMinMaxAttenuationDistance(::System::IntPtr a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETMINMAXATTENUATIONDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETMINMAXATTENUATIONDISTANCE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetInteriorPanField = ::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetInteriorPanField { static constexpr ::std::uintptr_t rva = 0x17E13660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetInteriorPanField"; using Fn = Fn_criAtomEx3dSource_SetInteriorPanField; };
    static ::System::Void criAtomEx3dSource_SetInteriorPanField(::System::IntPtr a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETINTERIORPANFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETINTERIORPANFIELD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetDopplerFactor = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetDopplerFactor { static constexpr ::std::uintptr_t rva = 0x17E13790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetDopplerFactor"; using Fn = Fn_criAtomEx3dSource_SetDopplerFactor; };
    static ::System::Void criAtomEx3dSource_SetDopplerFactor(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETDOPPLERFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETDOPPLERFACTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetVolume = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetVolume { static constexpr ::std::uintptr_t rva = 0x17E138B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetVolume"; using Fn = Fn_criAtomEx3dSource_SetVolume; };
    static ::System::Void criAtomEx3dSource_SetVolume(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETVOLUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetMaxAngleAisacDelta = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetMaxAngleAisacDelta { static constexpr ::std::uintptr_t rva = 0x17E139D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetMaxAngleAisacDelta"; using Fn = Fn_criAtomEx3dSource_SetMaxAngleAisacDelta; };
    static ::System::Void criAtomEx3dSource_SetMaxAngleAisacDelta(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETMAXANGLEAISACDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETMAXANGLEAISACDELTA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetAttenuationDistanceSetting = ::System::Void (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetAttenuationDistanceSetting { static constexpr ::std::uintptr_t rva = 0x17E13AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetAttenuationDistanceSetting"; using Fn = Fn_criAtomEx3dSource_SetAttenuationDistanceSetting; };
    static ::System::Void criAtomEx3dSource_SetAttenuationDistanceSetting(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETATTENUATIONDISTANCESETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETATTENUATIONDISTANCESETTING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_GetAttenuationDistanceSetting = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_GetAttenuationDistanceSetting { static constexpr ::std::uintptr_t rva = 0x17E13BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_GetAttenuationDistanceSetting"; using Fn = Fn_criAtomEx3dSource_GetAttenuationDistanceSetting; };
    static ::System::Boolean criAtomEx3dSource_GetAttenuationDistanceSetting(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_GETATTENUATIONDISTANCESETTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_GETATTENUATIONDISTANCESETTING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetRandomPositionConfig = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__Randomize3dConfig*, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetRandomPositionConfig { static constexpr ::std::uintptr_t rva = 0x17E13DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetRandomPositionConfig"; using Fn = Fn_criAtomEx3dSource_SetRandomPositionConfig; };
    static ::System::Void criAtomEx3dSource_SetRandomPositionConfig(::System::IntPtr a1, ::CriWare::CriAtomEx__Randomize3dConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__Randomize3dConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONCONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetRandomPositionConfig_2 = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetRandomPositionConfig_2 { static constexpr ::std::uintptr_t rva = 0x17E13D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetRandomPositionConfig"; using Fn = Fn_criAtomEx3dSource_SetRandomPositionConfig_2; };
    static ::System::Void criAtomEx3dSource_SetRandomPositionConfig_2(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONCONFIG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONCONFIG_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetRandomPositionList = ::System::Void (*)(::System::IntPtr, ::Il2CppArray<::CriWare::CriAtomEx__NativeVector>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetRandomPositionList { static constexpr ::std::uintptr_t rva = 0x17E14150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetRandomPositionList"; using Fn = Fn_criAtomEx3dSource_SetRandomPositionList; };
    static ::System::Void criAtomEx3dSource_SetRandomPositionList(::System::IntPtr a1, ::Il2CppArray<::CriWare::CriAtomEx__NativeVector>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::Il2CppArray<::CriWare::CriAtomEx__NativeVector>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETRANDOMPOSITIONLIST_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetDistanceAisacControlId = ::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetDistanceAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E14580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetDistanceAisacControlId"; using Fn = Fn_criAtomEx3dSource_SetDistanceAisacControlId; };
    static ::System::Void criAtomEx3dSource_SetDistanceAisacControlId(::System::IntPtr a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETDISTANCEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETDISTANCEAISACCONTROLID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_IsDestroyable = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_IsDestroyable { static constexpr ::std::uintptr_t rva = 0x17E14680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_IsDestroyable"; using Fn = Fn_criAtomEx3dSource_IsDestroyable; };
    static ::System::Boolean criAtomEx3dSource_IsDestroyable(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_ISDESTROYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_ISDESTROYABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_GetPosition = ::CriWare::CriAtomEx__NativeVector (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_GetPosition { static constexpr ::std::uintptr_t rva = 0x17E147A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_GetPosition"; using Fn = Fn_criAtomEx3dSource_GetPosition; };
    static ::CriWare::CriAtomEx__NativeVector criAtomEx3dSource_GetPosition(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx__NativeVector (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_GETPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetCuboidExtent = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__CuboidExtent*, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetCuboidExtent { static constexpr ::std::uintptr_t rva = 0x17E148B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetCuboidExtent"; using Fn = Fn_criAtomEx3dSource_SetCuboidExtent; };
    static ::System::Void criAtomEx3dSource_SetCuboidExtent(::System::IntPtr a1, ::CriWare::CriAtomEx__CuboidExtent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETCUBOIDEXTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__CuboidExtent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETCUBOIDEXTENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_Set3dRegionHn = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_Set3dRegionHn { static constexpr ::std::uintptr_t rva = 0x17E14280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_Set3dRegionHn"; using Fn = Fn_criAtomEx3dSource_Set3dRegionHn; };
    static ::System::Void criAtomEx3dSource_Set3dRegionHn(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SET3DREGIONHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SET3DREGIONHN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetListenerBasedElevationAngleAisacControlId = ::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetListenerBasedElevationAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E14380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetListenerBasedElevationAngleAisacControlId"; using Fn = Fn_criAtomEx3dSource_SetListenerBasedElevationAngleAisacControlId; };
    static ::System::Void criAtomEx3dSource_SetListenerBasedElevationAngleAisacControlId(::System::IntPtr a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETLISTENERBASEDELEVATIONANGLEAISACCONTROLID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dSource_SetSourceBasedElevationAngleAisacControlId = ::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomEx3dSource_SetSourceBasedElevationAngleAisacControlId { static constexpr ::std::uintptr_t rva = 0x17E14480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dSource_SetSourceBasedElevationAngleAisacControlId"; using Fn = Fn_criAtomEx3dSource_SetSourceBasedElevationAngleAisacControlId; };
    static ::System::Void criAtomEx3dSource_SetSourceBasedElevationAngleAisacControlId(::System::IntPtr a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETSOURCEBASEDELEVATIONANGLEAISACCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CRIATOMEX3DSOURCE_SETSOURCEBASEDELEVATIONANGLEAISACCONTROLID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx3dSource) == 0x30, "CriAtomEx3dSource size mismatch");
static_assert(offsetof(CriAtomEx3dSource, currentRandomPositionListMaxLength) == 0x20, "CriAtomEx3dSource.currentRandomPositionListMaxLength offset mismatch");
static_assert(offsetof(CriAtomEx3dSource, handle) == 0x28, "CriAtomEx3dSource.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

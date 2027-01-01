#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAsrRack__Config.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAsrRack__PerformanceInfo.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAsrRack__PlatformConfig.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEXASRRACK_CTOR_OFFSET UNITYSDK_OFFSET(0x17E239F0)
#define CRIWARE_CRIATOMEXASRRACK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E23CF0)
#define CRIWARE_CRIATOMEXASRRACK_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x17E23EE0)
#define CRIWARE_CRIATOMEXASRRACK_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E25A90)
#define CRIWARE_CRIATOMEXASRRACK_SETDEFAULTCONFIG_ANDROID_OFFSET UNITYSDK_OFFSET(0x17E23950)
#define CRIWARE_CRIATOMEXASRRACK_SETDEFAULTCONFIG_PS5_OFFSET UNITYSDK_OFFSET(0x17E23970)
#define CRIWARE_CRIATOMEXASRRACK_ISUSERIDSETTABLEPS5_OFFSET UNITYSDK_OFFSET(0x17E23990)
#define CRIWARE_CRIATOMEXASRRACK_SETUSERIDPS5_OFFSET UNITYSDK_OFFSET(0x17E239B0)
#define CRIWARE_CRIATOMEXASRRACK_GETCURRENTUSERIDPS5_OFFSET UNITYSDK_OFFSET(0x17E239D0)
#define CRIWARE_CRIATOMEXASRRACK_ATTACHDSPBUSSETTING_OFFSET UNITYSDK_OFFSET(0x17E23F90)
#define CRIWARE_CRIATOMEXASRRACK_DETACHDSPBUSSETTING_OFFSET UNITYSDK_OFFSET(0x17E24140)
#define CRIWARE_CRIATOMEXASRRACK_APPLYDSPBUSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x17E242A0)
#define CRIWARE_CRIATOMEXASRRACK_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET UNITYSDK_OFFSET(0x17E24450)
#define CRIWARE_CRIATOMEXASRRACK_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET_2 UNITYSDK_OFFSET(0x17E245D0)
#define CRIWARE_CRIATOMEXASRRACK_GETPERFORMANCEINFO_OFFSET UNITYSDK_OFFSET(0x17E246D0)
#define CRIWARE_CRIATOMEXASRRACK_GETPERFORMANCEINFOBYRACKID_OFFSET UNITYSDK_OFFSET(0x17E24900)
#define CRIWARE_CRIATOMEXASRRACK_RESETPERFORMANCEMONITOR_OFFSET UNITYSDK_OFFSET(0x17E24A00)
#define CRIWARE_CRIATOMEXASRRACK_RESETPERFORMANCEMONITORBYRACKID_OFFSET UNITYSDK_OFFSET(0x17E24B60)
#define CRIWARE_CRIATOMEXASRRACK_SETAISACCONTROL_OFFSET UNITYSDK_OFFSET(0x17E24C40)
#define CRIWARE_CRIATOMEXASRRACK_SETAISACCONTROL_OFFSET_2 UNITYSDK_OFFSET(0x17E24E00)
#define CRIWARE_CRIATOMEXASRRACK_SETDEFAULTCONFIG_OFFSET UNITYSDK_OFFSET(0x17E24F80)
#define CRIWARE_CRIATOMEXASRRACK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E250E0)
#define CRIWARE_CRIATOMEXASRRACK_GETNUMRENDEREDSAMPLES_OFFSET UNITYSDK_OFFSET(0x17E252D0)
#define CRIWARE_CRIATOMEXASRRACK_GETAMBISONICRACKID_OFFSET UNITYSDK_OFFSET(0x17E25440)
#define CRIWARE_CRIATOMEXASRRACK_GETCHANNELBASEDAUDIORACKID_OFFSET UNITYSDK_OFFSET(0x17E25590)
#define CRIWARE_CRIATOMEXASRRACK_GETOBJECTBASEDAUDIORACKID_OFFSET UNITYSDK_OFFSET(0x17E256E0)
#define CRIWARE_CRIATOMEXASRRACK_GETPASSTHROUGHRACKID_OFFSET UNITYSDK_OFFSET(0x17E25830)
#define CRIWARE_CRIATOMEXASRRACK_GET_RACKID_OFFSET UNITYSDK_OFFSET(0x17E25980)
#define CRIWARE_CRIATOMEXASRRACK_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E25990)
#define CRIWARE_CRIATOMEXASRRACK_GET_DEFAULTCONFIG_OFFSET UNITYSDK_OFFSET(0x17E259F0)
#define CRIWARE_CRIATOMEXASRRACK_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E25A20)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_CREATE_OFFSET UNITYSDK_OFFSET(0x17E23C60)
#define CRIWARE_CRIATOMEXASRRACK_CRIWARE132E78DA_OFFSET UNITYSDK_OFFSET(0x17E23E50)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E25250)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_ATTACHDSPBUSSETTING_OFFSET UNITYSDK_OFFSET(0x17E24090)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_DETACHDSPBUSSETTING_OFFSET UNITYSDK_OFFSET(0x17E24220)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET UNITYSDK_OFFSET(0x17E24550)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_APPLYDSPBUSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x17E243B0)
#define CRIWARE_CRIATOMEXASRRACK_CRIWARE698F7911_OFFSET UNITYSDK_OFFSET(0x17E25060)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETPERFORMANCEINFO_OFFSET UNITYSDK_OFFSET(0x17E24880)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_RESETPERFORMANCEMONITOR_OFFSET UNITYSDK_OFFSET(0x17E24AE0)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_SETAISACCONTROLBYID_OFFSET UNITYSDK_OFFSET(0x17E24EF0)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_SETAISACCONTROLBYNAME_OFFSET UNITYSDK_OFFSET(0x17E24D50)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETNUMRENDEREDSAMPLES_OFFSET UNITYSDK_OFFSET(0x17E253B0)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETAMBISONICRACKID_OFFSET UNITYSDK_OFFSET(0x17E25510)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETCHANNELBASEDAUDIORACKID_OFFSET UNITYSDK_OFFSET(0x17E25660)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETOBJECTBASEDAUDIORACKID_OFFSET UNITYSDK_OFFSET(0x17E257B0)
#define CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETPASSTHROUGHRACKID_OFFSET UNITYSDK_OFFSET(0x17E25900)

namespace CriWare {
namespace offsets {
struct CriAtomExAsrRack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41545u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hasExistingRackId = 0x20u;
    static constexpr ::std::size_t kField__rackId = 0x24u;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0x274D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E239F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E23CF0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x17E23EE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E25A90u;
    static constexpr ::std::uintptr_t kRva_SetDefaultConfig_ANDROID = 0x17E23950u;
    static constexpr ::std::uintptr_t kRva_SetDefaultConfig_PS5 = 0x17E23970u;
    static constexpr ::std::uintptr_t kRva_IsUserIdSettablePS5 = 0x17E23990u;
    static constexpr ::std::uintptr_t kRva_SetUserIdPS5 = 0x17E239B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentUserIdPS5 = 0x17E239D0u;
    static constexpr ::std::uintptr_t kRva_AttachDspBusSetting = 0x17E23F90u;
    static constexpr ::std::uintptr_t kRva_DetachDspBusSetting = 0x17E24140u;
    static constexpr ::std::uintptr_t kRva_ApplyDspBusSnapshot = 0x17E242A0u;
    static constexpr ::std::uintptr_t kRva_GetAppliedDspBusSnapshotName = 0x17E24450u;
    static constexpr ::std::uintptr_t kRva_GetAppliedDspBusSnapshotName_2 = 0x17E245D0u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceInfo = 0x17E246D0u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceInfoByRackId = 0x17E24900u;
    static constexpr ::std::uintptr_t kRva_ResetPerformanceMonitor = 0x17E24A00u;
    static constexpr ::std::uintptr_t kRva_ResetPerformanceMonitorByRackId = 0x17E24B60u;
    static constexpr ::std::uintptr_t kRva_SetAisacControl = 0x17E24C40u;
    static constexpr ::std::uintptr_t kRva_SetAisacControl_2 = 0x17E24E00u;
    static constexpr ::std::uintptr_t kRva_SetDefaultConfig = 0x17E24F80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E250E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GetNumRenderedSamples = 0x17E252D0u;
    static constexpr ::std::uintptr_t kRva_GetAmbisonicRackId = 0x17E25440u;
    static constexpr ::std::uintptr_t kRva_GetChannelBasedAudioRackId = 0x17E25590u;
    static constexpr ::std::uintptr_t kRva_GetObjectBasedAudioRackId = 0x17E256E0u;
    static constexpr ::std::uintptr_t kRva_GetPassThroughRackId = 0x17E25830u;
    static constexpr ::std::uintptr_t kRva_get_rackId = 0x17E25980u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x17E25990u;
    static constexpr ::std::uintptr_t kRva_get_defaultConfig = 0x17E259F0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E25A20u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_Create = 0x17E23C60u;
    static constexpr ::std::uintptr_t kRva_CRIWARE132E78DA = 0x17E23E50u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_Destroy = 0x17E25250u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_AttachDspBusSetting = 0x17E24090u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_DetachDspBusSetting = 0x17E24220u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_GetAppliedDspBusSnapshotName = 0x17E24550u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_ApplyDspBusSnapshot = 0x17E243B0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE698F7911 = 0x17E25060u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_GetPerformanceInfo = 0x17E24880u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_ResetPerformanceMonitor = 0x17E24AE0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_SetAisacControlById = 0x17E24EF0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_SetAisacControlByName = 0x17E24D50u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_GetNumRenderedSamples = 0x17E253B0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_GetAmbisonicRackId = 0x17E25510u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_GetChannelBasedAudioRackId = 0x17E25660u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_GetObjectBasedAudioRackId = 0x17E257B0u;
    static constexpr ::std::uintptr_t kRva_criAtomExAsrRack_GetPassThroughRackId = 0x17E25900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAsrRack_TypeDefinitionIndex = 41545u;
#pragma pack(push, 1)
class CriAtomExAsrRack : public ::CriWare::CriDisposable {
public:
    using StreamType = ::CriWare::CriAtomExAsrRack__StreamType;
    using PlatformConfigAndroid = ::CriWare::CriAtomExAsrRack__PlatformConfigAndroid;
    using NativeMethods = ::CriWare::CriAtomExAsrRack__NativeMethods;
    using PlatformConfigPS5 = ::CriWare::CriAtomExAsrRack__PlatformConfigPS5;
    using Config = ::CriWare::CriAtomExAsrRack__Config;
    using PlatformConfig = ::CriWare::CriAtomExAsrRack__PlatformConfig;
    using PerformanceInfo = ::CriWare::CriAtomExAsrRack__PerformanceInfo;
    using IPlatformConfig = ::CriWare::CriAtomExAsrRack__IPlatformConfig;
    ::System::Boolean hasExistingRackId; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 _rackId; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriAtomExAsrRack** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::CriWare::CriAtomExAsrRack**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomExAsrRack_TypeDefinitionIndex, 0x274D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::CriWare::CriAtomExAsrRack__Config, ::CriWare::CriAtomExAsrRack__IPlatformConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E239F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CriWare::CriAtomExAsrRack__Config a1, ::CriWare::CriAtomExAsrRack__IPlatformConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExAsrRack__Config, ::CriWare::CriAtomExAsrRack__IPlatformConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CriWare::CriAtomExAsrRack__Config, ::CriWare::CriAtomExAsrRack__PlatformConfig, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E23CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CriWare::CriAtomExAsrRack__Config a1, ::CriWare::CriAtomExAsrRack__PlatformConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExAsrRack__Config, ::CriWare::CriAtomExAsrRack__PlatformConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x17E23EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E25A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetDefaultConfig_ANDROID = ::System::Void (*)(::CriWare::CriAtomExAsrRack__PlatformConfigAndroid*, const ::MethodInfo*);
    struct Hook_SetDefaultConfig_ANDROID { static constexpr ::std::uintptr_t rva = 0x17E23950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultConfig_ANDROID"; using Fn = Fn_SetDefaultConfig_ANDROID; };
    static ::System::Void SetDefaultConfig_ANDROID(::CriWare::CriAtomExAsrRack__PlatformConfigAndroid* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_SETDEFAULTCONFIG_ANDROID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExAsrRack__PlatformConfigAndroid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_SETDEFAULTCONFIG_ANDROID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDefaultConfig_PS5 = ::System::Void (*)(::CriWare::CriAtomExAsrRack__PlatformConfigPS5*, const ::MethodInfo*);
    struct Hook_SetDefaultConfig_PS5 { static constexpr ::std::uintptr_t rva = 0x17E23970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultConfig_PS5"; using Fn = Fn_SetDefaultConfig_PS5; };
    static ::System::Void SetDefaultConfig_PS5(::CriWare::CriAtomExAsrRack__PlatformConfigPS5* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_SETDEFAULTCONFIG_PS5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExAsrRack__PlatformConfigPS5*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_SETDEFAULTCONFIG_PS5_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUserIdSettablePS5 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsUserIdSettablePS5 { static constexpr ::std::uintptr_t rva = 0x17E23990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUserIdSettablePS5"; using Fn = Fn_IsUserIdSettablePS5; };
    ::System::Boolean IsUserIdSettablePS5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_ISUSERIDSETTABLEPS5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_ISUSERIDSETTABLEPS5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUserIdPS5 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetUserIdPS5 { static constexpr ::std::uintptr_t rva = 0x17E239B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUserIdPS5"; using Fn = Fn_SetUserIdPS5; };
    ::System::Void SetUserIdPS5(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_SETUSERIDPS5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_SETUSERIDPS5_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentUserIdPS5 = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCurrentUserIdPS5 { static constexpr ::std::uintptr_t rva = 0x17E239D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentUserIdPS5"; using Fn = Fn_GetCurrentUserIdPS5; };
    ::System::Int32 GetCurrentUserIdPS5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GETCURRENTUSERIDPS5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GETCURRENTUSERIDPS5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AttachDspBusSetting = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AttachDspBusSetting { static constexpr ::std::uintptr_t rva = 0x17E23F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachDspBusSetting"; using Fn = Fn_AttachDspBusSetting; };
    ::System::Void AttachDspBusSetting(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_ATTACHDSPBUSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_ATTACHDSPBUSSETTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetachDspBusSetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DetachDspBusSetting { static constexpr ::std::uintptr_t rva = 0x17E24140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachDspBusSetting"; using Fn = Fn_DetachDspBusSetting; };
    ::System::Void DetachDspBusSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_DETACHDSPBUSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_DETACHDSPBUSSETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyDspBusSnapshot = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ApplyDspBusSnapshot { static constexpr ::std::uintptr_t rva = 0x17E242A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDspBusSnapshot"; using Fn = Fn_ApplyDspBusSnapshot; };
    ::System::Void ApplyDspBusSnapshot(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_APPLYDSPBUSSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_APPLYDSPBUSSNAPSHOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAppliedDspBusSnapshotName = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetAppliedDspBusSnapshotName { static constexpr ::std::uintptr_t rva = 0x17E24450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAppliedDspBusSnapshotName"; using Fn = Fn_GetAppliedDspBusSnapshotName; };
    static ::System::String* GetAppliedDspBusSnapshotName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAppliedDspBusSnapshotName_2 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAppliedDspBusSnapshotName_2 { static constexpr ::std::uintptr_t rva = 0x17E245D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAppliedDspBusSnapshotName"; using Fn = Fn_GetAppliedDspBusSnapshotName_2; };
    ::System::String* GetAppliedDspBusSnapshotName_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceInfo = ::CriWare::CriAtomExAsrRack__PerformanceInfo (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerformanceInfo { static constexpr ::std::uintptr_t rva = 0x17E246D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceInfo"; using Fn = Fn_GetPerformanceInfo; };
    ::CriWare::CriAtomExAsrRack__PerformanceInfo GetPerformanceInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GETPERFORMANCEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAsrRack__PerformanceInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GETPERFORMANCEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerformanceInfoByRackId = ::CriWare::CriAtomExAsrRack__PerformanceInfo (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPerformanceInfoByRackId { static constexpr ::std::uintptr_t rva = 0x17E24900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceInfoByRackId"; using Fn = Fn_GetPerformanceInfoByRackId; };
    static ::CriWare::CriAtomExAsrRack__PerformanceInfo GetPerformanceInfoByRackId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GETPERFORMANCEINFOBYRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAsrRack__PerformanceInfo (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GETPERFORMANCEINFOBYRACKID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetPerformanceMonitor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPerformanceMonitor { static constexpr ::std::uintptr_t rva = 0x17E24A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPerformanceMonitor"; using Fn = Fn_ResetPerformanceMonitor; };
    ::System::Void ResetPerformanceMonitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_RESETPERFORMANCEMONITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_RESETPERFORMANCEMONITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPerformanceMonitorByRackId = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ResetPerformanceMonitorByRackId { static constexpr ::std::uintptr_t rva = 0x17E24B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPerformanceMonitorByRackId"; using Fn = Fn_ResetPerformanceMonitorByRackId; };
    static ::System::Void ResetPerformanceMonitorByRackId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_RESETPERFORMANCEMONITORBYRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_RESETPERFORMANCEMONITORBYRACKID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetAisacControl = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAisacControl { static constexpr ::std::uintptr_t rva = 0x17E24C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAisacControl"; using Fn = Fn_SetAisacControl; };
    static ::System::Void SetAisacControl(::System::Int32 a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_SETAISACCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_SETAISACCONTROL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAisacControl_2 = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAisacControl_2 { static constexpr ::std::uintptr_t rva = 0x17E24E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAisacControl"; using Fn = Fn_SetAisacControl_2; };
    static ::System::Void SetAisacControl_2(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_SETAISACCONTROL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_SETAISACCONTROL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetDefaultConfig = ::System::Void (*)(::CriWare::CriAtomExAsrRack__Config*, const ::MethodInfo*);
    struct Hook_SetDefaultConfig { static constexpr ::std::uintptr_t rva = 0x17E24F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultConfig"; using Fn = Fn_SetDefaultConfig; };
    static ::System::Void SetDefaultConfig(::CriWare::CriAtomExAsrRack__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_SETDEFAULTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExAsrRack__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_SETDEFAULTCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E250E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetNumRenderedSamples = ::System::Void (*)(::System::Int32, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNumRenderedSamples { static constexpr ::std::uintptr_t rva = 0x17E252D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumRenderedSamples"; using Fn = Fn_GetNumRenderedSamples; };
    static ::System::Void GetNumRenderedSamples(::System::Int32 a1, ::System::Int64* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GETNUMRENDEREDSAMPLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GETNUMRENDEREDSAMPLES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAmbisonicRackId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetAmbisonicRackId { static constexpr ::std::uintptr_t rva = 0x17E25440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAmbisonicRackId"; using Fn = Fn_GetAmbisonicRackId; };
    static ::System::Int32 GetAmbisonicRackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GETAMBISONICRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GETAMBISONICRACKID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChannelBasedAudioRackId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetChannelBasedAudioRackId { static constexpr ::std::uintptr_t rva = 0x17E25590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChannelBasedAudioRackId"; using Fn = Fn_GetChannelBasedAudioRackId; };
    static ::System::Int32 GetChannelBasedAudioRackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GETCHANNELBASEDAUDIORACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GETCHANNELBASEDAUDIORACKID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetObjectBasedAudioRackId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetObjectBasedAudioRackId { static constexpr ::std::uintptr_t rva = 0x17E256E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectBasedAudioRackId"; using Fn = Fn_GetObjectBasedAudioRackId; };
    static ::System::Int32 GetObjectBasedAudioRackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GETOBJECTBASEDAUDIORACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GETOBJECTBASEDAUDIORACKID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPassThroughRackId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetPassThroughRackId { static constexpr ::std::uintptr_t rva = 0x17E25830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassThroughRackId"; using Fn = Fn_GetPassThroughRackId; };
    static ::System::Int32 GetPassThroughRackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GETPASSTHROUGHRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GETPASSTHROUGHRACKID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_rackId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rackId { static constexpr ::std::uintptr_t rva = 0x17E25980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rackId"; using Fn = Fn_get_rackId; };
    ::System::Int32 get_rackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GET_RACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GET_RACKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Default = ::CriWare::CriAtomExAsrRack* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x17E25990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::CriWare::CriAtomExAsrRack* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAsrRack* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_defaultConfig = ::CriWare::CriAtomExAsrRack__Config (*)(const ::MethodInfo*);
    struct Hook_get_defaultConfig { static constexpr ::std::uintptr_t rva = 0x17E259F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_defaultConfig"; using Fn = Fn_get_defaultConfig; };
    static ::CriWare::CriAtomExAsrRack__Config get_defaultConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_GET_DEFAULTCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAsrRack__Config (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_GET_DEFAULTCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E25A20u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_criAtomExAsrRack_Create = ::System::Int32 (*)(::CriWare::CriAtomExAsrRack__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_Create { static constexpr ::std::uintptr_t rva = 0x17E23C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_Create"; using Fn = Fn_criAtomExAsrRack_Create; };
    static ::System::Int32 criAtomExAsrRack_Create(::CriWare::CriAtomExAsrRack__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CriWare::CriAtomExAsrRack__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE132E78DA = ::System::Int32 (*)(::CriWare::CriAtomExAsrRack__Config*, ::CriWare::CriAtomExAsrRack__PlatformConfig*, const ::MethodInfo*);
    struct Hook_CRIWARE132E78DA { static constexpr ::std::uintptr_t rva = 0x17E23E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE132E78DA"; using Fn = Fn_CRIWARE132E78DA; };
    static ::System::Int32 CRIWARE132E78DA(::CriWare::CriAtomExAsrRack__Config* a1, ::CriWare::CriAtomExAsrRack__PlatformConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIWARE132E78DA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CriWare::CriAtomExAsrRack__Config*, ::CriWare::CriAtomExAsrRack__PlatformConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIWARE132E78DA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_Destroy = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_Destroy { static constexpr ::std::uintptr_t rva = 0x17E25250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_Destroy"; using Fn = Fn_criAtomExAsrRack_Destroy; };
    static ::System::Void criAtomExAsrRack_Destroy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_AttachDspBusSetting = ::System::Void (*)(::System::Int32, ::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_AttachDspBusSetting { static constexpr ::std::uintptr_t rva = 0x17E24090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_AttachDspBusSetting"; using Fn = Fn_criAtomExAsrRack_AttachDspBusSetting; };
    static ::System::Void criAtomExAsrRack_AttachDspBusSetting(::System::Int32 a1, ::System::String* a2, ::System::IntPtr a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_ATTACHDSPBUSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_ATTACHDSPBUSSETTING_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_DetachDspBusSetting = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_DetachDspBusSetting { static constexpr ::std::uintptr_t rva = 0x17E24220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_DetachDspBusSetting"; using Fn = Fn_criAtomExAsrRack_DetachDspBusSetting; };
    static ::System::Void criAtomExAsrRack_DetachDspBusSetting(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_DETACHDSPBUSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_DETACHDSPBUSSETTING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_GetAppliedDspBusSnapshotName = ::System::IntPtr (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_GetAppliedDspBusSnapshotName { static constexpr ::std::uintptr_t rva = 0x17E24550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_GetAppliedDspBusSnapshotName"; using Fn = Fn_criAtomExAsrRack_GetAppliedDspBusSnapshotName; };
    static ::System::IntPtr criAtomExAsrRack_GetAppliedDspBusSnapshotName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_ApplyDspBusSnapshot = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_ApplyDspBusSnapshot { static constexpr ::std::uintptr_t rva = 0x17E243B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_ApplyDspBusSnapshot"; using Fn = Fn_criAtomExAsrRack_ApplyDspBusSnapshot; };
    static ::System::Void criAtomExAsrRack_ApplyDspBusSnapshot(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_APPLYDSPBUSSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_APPLYDSPBUSSNAPSHOT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE698F7911 = ::System::Void (*)(::CriWare::CriAtomExAsrRack__Config*, const ::MethodInfo*);
    struct Hook_CRIWARE698F7911 { static constexpr ::std::uintptr_t rva = 0x17E25060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE698F7911"; using Fn = Fn_CRIWARE698F7911; };
    static ::System::Void CRIWARE698F7911(::CriWare::CriAtomExAsrRack__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIWARE698F7911_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomExAsrRack__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIWARE698F7911_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_GetPerformanceInfo = ::System::Void (*)(::System::Int32, ::CriWare::CriAtomExAsrRack__PerformanceInfo*, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_GetPerformanceInfo { static constexpr ::std::uintptr_t rva = 0x17E24880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_GetPerformanceInfo"; using Fn = Fn_criAtomExAsrRack_GetPerformanceInfo; };
    static ::System::Void criAtomExAsrRack_GetPerformanceInfo(::System::Int32 a1, ::CriWare::CriAtomExAsrRack__PerformanceInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETPERFORMANCEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriAtomExAsrRack__PerformanceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETPERFORMANCEINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_ResetPerformanceMonitor = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_ResetPerformanceMonitor { static constexpr ::std::uintptr_t rva = 0x17E24AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_ResetPerformanceMonitor"; using Fn = Fn_criAtomExAsrRack_ResetPerformanceMonitor; };
    static ::System::Void criAtomExAsrRack_ResetPerformanceMonitor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_RESETPERFORMANCEMONITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_RESETPERFORMANCEMONITOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_SetAisacControlById = ::System::Void (*)(::System::Int32, ::System::UInt16, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_SetAisacControlById { static constexpr ::std::uintptr_t rva = 0x17E24EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_SetAisacControlById"; using Fn = Fn_criAtomExAsrRack_SetAisacControlById; };
    static ::System::Void criAtomExAsrRack_SetAisacControlById(::System::Int32 a1, ::System::UInt16 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_SETAISACCONTROLBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt16, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_SETAISACCONTROLBYID_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_SetAisacControlByName = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_SetAisacControlByName { static constexpr ::std::uintptr_t rva = 0x17E24D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_SetAisacControlByName"; using Fn = Fn_criAtomExAsrRack_SetAisacControlByName; };
    static ::System::Void criAtomExAsrRack_SetAisacControlByName(::System::Int32 a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_SETAISACCONTROLBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_SETAISACCONTROLBYNAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_GetNumRenderedSamples = ::System::Void (*)(::System::Int32, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_GetNumRenderedSamples { static constexpr ::std::uintptr_t rva = 0x17E253B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_GetNumRenderedSamples"; using Fn = Fn_criAtomExAsrRack_GetNumRenderedSamples; };
    static ::System::Void criAtomExAsrRack_GetNumRenderedSamples(::System::Int32 a1, ::System::Int64* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETNUMRENDEREDSAMPLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETNUMRENDEREDSAMPLES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExAsrRack_GetAmbisonicRackId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_GetAmbisonicRackId { static constexpr ::std::uintptr_t rva = 0x17E25510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_GetAmbisonicRackId"; using Fn = Fn_criAtomExAsrRack_GetAmbisonicRackId; };
    static ::System::Int32 criAtomExAsrRack_GetAmbisonicRackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETAMBISONICRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETAMBISONICRACKID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomExAsrRack_GetChannelBasedAudioRackId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_GetChannelBasedAudioRackId { static constexpr ::std::uintptr_t rva = 0x17E25660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_GetChannelBasedAudioRackId"; using Fn = Fn_criAtomExAsrRack_GetChannelBasedAudioRackId; };
    static ::System::Int32 criAtomExAsrRack_GetChannelBasedAudioRackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETCHANNELBASEDAUDIORACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETCHANNELBASEDAUDIORACKID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomExAsrRack_GetObjectBasedAudioRackId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_GetObjectBasedAudioRackId { static constexpr ::std::uintptr_t rva = 0x17E257B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_GetObjectBasedAudioRackId"; using Fn = Fn_criAtomExAsrRack_GetObjectBasedAudioRackId; };
    static ::System::Int32 criAtomExAsrRack_GetObjectBasedAudioRackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETOBJECTBASEDAUDIORACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETOBJECTBASEDAUDIORACKID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomExAsrRack_GetPassThroughRackId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomExAsrRack_GetPassThroughRackId { static constexpr ::std::uintptr_t rva = 0x17E25900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAsrRack_GetPassThroughRackId"; using Fn = Fn_criAtomExAsrRack_GetPassThroughRackId; };
    static ::System::Int32 criAtomExAsrRack_GetPassThroughRackId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETPASSTHROUGHRACKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_CRIATOMEXASRRACK_GETPASSTHROUGHRACKID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAsrRack) == 0x28, "CriAtomExAsrRack size mismatch");
static_assert(offsetof(CriAtomExAsrRack, hasExistingRackId) == 0x20, "CriAtomExAsrRack.hasExistingRackId offset mismatch");
static_assert(offsetof(CriAtomExAsrRack, _rackId) == 0x24, "CriAtomExAsrRack._rackId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare

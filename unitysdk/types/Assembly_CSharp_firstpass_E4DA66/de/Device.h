#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_DEVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA2DB70)
#define RPGTOOLS_DEVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA2DFB0)
#define RPGTOOLS_DEVICE_GETMEMORYUSAGEFORPROCESSKB_OFFSET UNITYSDK_OFFSET(0xBA2D520)
#define RPGTOOLS_DEVICE_GETPROCESSMEMORYINFO_OFFSET UNITYSDK_OFFSET(0xBA2D5A0)
#define RPGTOOLS_DEVICE_GETWORKINGSETBYKB_OFFSET UNITYSDK_OFFSET(0xBA2D630)
#define RPGTOOLS_DEVICE_GETCOMMITEDBYKB_OFFSET UNITYSDK_OFFSET(0xBA2D820)
#define RPGTOOLS_DEVICE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xBA2DA10)
#define RPGTOOLS_DEVICE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA2DB80)
#define RPGTOOLS_DEVICE_GETCPUCOUNT_OFFSET UNITYSDK_OFFSET(0xBA2DB90)
#define RPGTOOLS_DEVICE_GETCPUMAXFREQ_OFFSET UNITYSDK_OFFSET(0xBA2DBA0)
#define RPGTOOLS_DEVICE_GETCPUMINFREQ_OFFSET UNITYSDK_OFFSET(0xBA2DBB0)
#define RPGTOOLS_DEVICE_GETCPUCURFREQ_OFFSET UNITYSDK_OFFSET(0xBA2DBC0)
#define RPGTOOLS_DEVICE_GETCPUTEMP_OFFSET UNITYSDK_OFFSET(0xBA2DBE0)
#define RPGTOOLS_DEVICE_GETCPUTIMETOTAL_OFFSET UNITYSDK_OFFSET(0xBA2DBF0)
#define RPGTOOLS_DEVICE_GETCPUTIMEUSED_OFFSET UNITYSDK_OFFSET(0xBA2DC00)
#define RPGTOOLS_DEVICE_GETCPUTIMEAPP_OFFSET UNITYSDK_OFFSET(0xBA2DC10)
#define RPGTOOLS_DEVICE_GETCPUUSAGE_OFFSET UNITYSDK_OFFSET(0xBA2DC20)
#define RPGTOOLS_DEVICE_GETCPUUSAGEAPP_OFFSET UNITYSDK_OFFSET(0xBA2DC30)
#define RPGTOOLS_DEVICE_GETGPUMAXFREQ_OFFSET UNITYSDK_OFFSET(0xBA2DC40)
#define RPGTOOLS_DEVICE_GETGPUMINFREQ_OFFSET UNITYSDK_OFFSET(0xBA2DC50)
#define RPGTOOLS_DEVICE_GETGPUCURFREQ_OFFSET UNITYSDK_OFFSET(0xBA2DC60)
#define RPGTOOLS_DEVICE_GETMEMORYTOTALSIZE_OFFSET UNITYSDK_OFFSET(0xBA2DC70)
#define RPGTOOLS_DEVICE_GETMEMORYAVAILABLESIZE_OFFSET UNITYSDK_OFFSET(0xBA2DC90)
#define RPGTOOLS_DEVICE_GETMEMORYAPPSIZE_OFFSET UNITYSDK_OFFSET(0xBA2DCA0)
#define RPGTOOLS_DEVICE_GETGPUMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0xBA2DCF0)
#define RPGTOOLS_DEVICE_GETMEMORYCURFREQ_OFFSET UNITYSDK_OFFSET(0xBA2DD10)
#define RPGTOOLS_DEVICE_GETBATTERYSTATUS_OFFSET UNITYSDK_OFFSET(0xBA2DD20)
#define RPGTOOLS_DEVICE_GETBATTERYMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xBA2DD30)
#define RPGTOOLS_DEVICE_GETBATTERYLEVEL_OFFSET UNITYSDK_OFFSET(0xBA2DD40)
#define RPGTOOLS_DEVICE_GETBATTERYTEMPERATURE_OFFSET UNITYSDK_OFFSET(0xBA2DD60)
#define RPGTOOLS_DEVICE_GETBATTERYVOLTAGE_OFFSET UNITYSDK_OFFSET(0xBA2DD70)
#define RPGTOOLS_DEVICE_GETBATTERYCAPACITY_OFFSET UNITYSDK_OFFSET(0xBA2DD80)
#define RPGTOOLS_DEVICE_GETBATTERYCURRENT_OFFSET UNITYSDK_OFFSET(0xBA2DD90)
#define RPGTOOLS_DEVICE_GETTHERMALSTATE_OFFSET UNITYSDK_OFFSET(0xBA2DDA0)
#define RPGTOOLS_DEVICE_GETTASKENERGY_OFFSET UNITYSDK_OFFSET(0xBA2DDB0)
#define RPGTOOLS_DEVICE_GETGETGPUENERGY_OFFSET UNITYSDK_OFFSET(0xBA2DDC0)
#define RPGTOOLS_DEVICE_GETGETGPUENERGYDELTA_OFFSET UNITYSDK_OFFSET(0xBA2DDD0)
#define RPGTOOLS_DEVICE_GETCPUPOWER_OFFSET UNITYSDK_OFFSET(0xBA2DDE0)
#define RPGTOOLS_DEVICE_GETTHERMALSTATETEXT_OFFSET UNITYSDK_OFFSET(0xBA2DDF0)
#define RPGTOOLS_DEVICE_GETCPUCURRENT_OFFSET UNITYSDK_OFFSET(0xBA2DE00)
#define RPGTOOLS_DEVICE_GETCPUCURRENTTOTAL_OFFSET UNITYSDK_OFFSET(0xBA2DE10)
#define RPGTOOLS_DEVICE_GETCPUPOWERTIMETOTAL_OFFSET UNITYSDK_OFFSET(0xBA2DE20)
#define RPGTOOLS_DEVICE_GETBATTERYPOWER_OFFSET UNITYSDK_OFFSET(0xBA2DE30)
#define RPGTOOLS_DEVICE_GETBATTERYPOWERCURRENT_OFFSET UNITYSDK_OFFSET(0xBA2DE40)
#define RPGTOOLS_DEVICE_ISNETWORKAVAILABLE_OFFSET UNITYSDK_OFFSET(0xBA2DE50)
#define RPGTOOLS_DEVICE_GETNETWORKTYPE_OFFSET UNITYSDK_OFFSET(0xBA2DE60)
#define RPGTOOLS_DEVICE_GETNETWORKSIGNAL_OFFSET UNITYSDK_OFFSET(0xBA2DE70)
#define RPGTOOLS_DEVICE_GETNETWORKSTRENGTH_OFFSET UNITYSDK_OFFSET(0xBA2DE80)
#define RPGTOOLS_DEVICE_GETNETWORKWIFISTATE_OFFSET UNITYSDK_OFFSET(0xBA2DE90)
#define RPGTOOLS_DEVICE_GETNETWORKWIFIRSSI_OFFSET UNITYSDK_OFFSET(0xBA2DEA0)
#define RPGTOOLS_DEVICE_GETNETWORKWIFISTRENGTH_OFFSET UNITYSDK_OFFSET(0xBA2DEB0)
#define RPGTOOLS_DEVICE_GETNETWORKTOTALRXBYTES_OFFSET UNITYSDK_OFFSET(0xBA2DEC0)
#define RPGTOOLS_DEVICE_GETNETWORKTOTALTXBYTES_OFFSET UNITYSDK_OFFSET(0xBA2DED0)
#define RPGTOOLS_DEVICE_GETNETWORKTOTALRXRATE_OFFSET UNITYSDK_OFFSET(0xBA2DEE0)
#define RPGTOOLS_DEVICE_GETNETWORKTOTALTXRATE_OFFSET UNITYSDK_OFFSET(0xBA2DEF0)
#define RPGTOOLS_DEVICE_GETNETWORKMOBILERXBYTES_OFFSET UNITYSDK_OFFSET(0xBA2DF00)
#define RPGTOOLS_DEVICE_GETNETWORKMOBILETXBYTES_OFFSET UNITYSDK_OFFSET(0xBA2DF10)
#define RPGTOOLS_DEVICE_GETNETWORKMOBILERXRATE_OFFSET UNITYSDK_OFFSET(0xBA2DF20)
#define RPGTOOLS_DEVICE_GETNETWORKMOBILETXRATE_OFFSET UNITYSDK_OFFSET(0xBA2DF30)
#define RPGTOOLS_DEVICE_GETNETWORKAPPRXBYTES_OFFSET UNITYSDK_OFFSET(0xBA2DF40)
#define RPGTOOLS_DEVICE_GETNETWORKAPPTXBYTES_OFFSET UNITYSDK_OFFSET(0xBA2DF50)
#define RPGTOOLS_DEVICE_GETNETWORKAPPRXRATE_OFFSET UNITYSDK_OFFSET(0xBA2DF60)
#define RPGTOOLS_DEVICE_GETNETWORKAPPTXRATE_OFFSET UNITYSDK_OFFSET(0xBA2DF70)
#define RPGTOOLS_DEVICE_GETNETWORKADDRESS_OFFSET UNITYSDK_OFFSET(0xBA2DF80)
#define RPGTOOLS_DEVICE_GETSTORAGEAVAILABLESIZE_OFFSET UNITYSDK_OFFSET(0xBA2DF90)
#define RPGTOOLS_DEVICE_GETSTORAGETOTALSIZE_OFFSET UNITYSDK_OFFSET(0xBA2DFA0)

namespace RPGTools {
namespace offsets {
struct Device_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48790u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__processInfo = 0x10u;
    static constexpr ::std::uint32_t kStatic__instance = 0x107B0u;
    static constexpr ::std::uint32_t kStatic__lock = 0x107B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA2DB70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA2DFB0u;
    static constexpr ::std::uintptr_t kRva_GetMemoryUsageForProcessKB = 0xBA2D520u;
    static constexpr ::std::uintptr_t kRva_GetProcessMemoryInfo = 0xBA2D5A0u;
    static constexpr ::std::uintptr_t kRva_GetWorkingSetByKB = 0xBA2D630u;
    static constexpr ::std::uintptr_t kRva_GetCommitedByKB = 0xBA2D820u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0xBA2DA10u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xBA2DB80u;
    static constexpr ::std::uintptr_t kRva_GetCpuCount = 0xBA2DB90u;
    static constexpr ::std::uintptr_t kRva_GetCpuMaxFreq = 0xBA2DBA0u;
    static constexpr ::std::uintptr_t kRva_GetCpuMinFreq = 0xBA2DBB0u;
    static constexpr ::std::uintptr_t kRva_GetCpuCurFreq = 0xBA2DBC0u;
    static constexpr ::std::uintptr_t kRva_GetCpuTemp = 0xBA2DBE0u;
    static constexpr ::std::uintptr_t kRva_GetCpuTimeTotal = 0xBA2DBF0u;
    static constexpr ::std::uintptr_t kRva_GetCpuTimeUsed = 0xBA2DC00u;
    static constexpr ::std::uintptr_t kRva_GetCpuTimeApp = 0xBA2DC10u;
    static constexpr ::std::uintptr_t kRva_GetCpuUsage = 0xBA2DC20u;
    static constexpr ::std::uintptr_t kRva_GetCpuUsageApp = 0xBA2DC30u;
    static constexpr ::std::uintptr_t kRva_GetGpuMaxFreq = 0xBA2DC40u;
    static constexpr ::std::uintptr_t kRva_GetGpuMinFreq = 0xBA2DC50u;
    static constexpr ::std::uintptr_t kRva_GetGpuCurFreq = 0xBA2DC60u;
    static constexpr ::std::uintptr_t kRva_GetMemoryTotalSize = 0xBA2DC70u;
    static constexpr ::std::uintptr_t kRva_GetMemoryAvailableSize = 0xBA2DC90u;
    static constexpr ::std::uintptr_t kRva_GetMemoryAppSize = 0xBA2DCA0u;
    static constexpr ::std::uintptr_t kRva_GetGpuMemorySize = 0xBA2DCF0u;
    static constexpr ::std::uintptr_t kRva_GetMemoryCurFreq = 0xBA2DD10u;
    static constexpr ::std::uintptr_t kRva_GetBatteryStatus = 0xBA2DD20u;
    static constexpr ::std::uintptr_t kRva_GetBatteryMaxLevel = 0xBA2DD30u;
    static constexpr ::std::uintptr_t kRva_GetBatteryLevel = 0xBA2DD40u;
    static constexpr ::std::uintptr_t kRva_GetBatteryTemperature = 0xBA2DD60u;
    static constexpr ::std::uintptr_t kRva_GetBatteryVoltage = 0xBA2DD70u;
    static constexpr ::std::uintptr_t kRva_GetBatteryCapacity = 0xBA2DD80u;
    static constexpr ::std::uintptr_t kRva_GetBatteryCurrent = 0xBA2DD90u;
    static constexpr ::std::uintptr_t kRva_GetThermalState = 0xBA2DDA0u;
    static constexpr ::std::uintptr_t kRva_GetTaskEnergy = 0xBA2DDB0u;
    static constexpr ::std::uintptr_t kRva_GetGetGPUEnergy = 0xBA2DDC0u;
    static constexpr ::std::uintptr_t kRva_GetGetGPUEnergyDelta = 0xBA2DDD0u;
    static constexpr ::std::uintptr_t kRva_GetCPUPower = 0xBA2DDE0u;
    static constexpr ::std::uintptr_t kRva_GetThermalStateText = 0xBA2DDF0u;
    static constexpr ::std::uintptr_t kRva_GetCpuCurrent = 0xBA2DE00u;
    static constexpr ::std::uintptr_t kRva_GetCpuCurrentTotal = 0xBA2DE10u;
    static constexpr ::std::uintptr_t kRva_GetCpuPowerTimeTotal = 0xBA2DE20u;
    static constexpr ::std::uintptr_t kRva_GetBatteryPower = 0xBA2DE30u;
    static constexpr ::std::uintptr_t kRva_GetBatteryPowerCurrent = 0xBA2DE40u;
    static constexpr ::std::uintptr_t kRva_IsNetworkAvailable = 0xBA2DE50u;
    static constexpr ::std::uintptr_t kRva_GetNetworkType = 0xBA2DE60u;
    static constexpr ::std::uintptr_t kRva_GetNetworkSignal = 0xBA2DE70u;
    static constexpr ::std::uintptr_t kRva_GetNetworkStrength = 0xBA2DE80u;
    static constexpr ::std::uintptr_t kRva_GetNetworkWifiState = 0xBA2DE90u;
    static constexpr ::std::uintptr_t kRva_GetNetworkWifiRssi = 0xBA2DEA0u;
    static constexpr ::std::uintptr_t kRva_GetNetworkWifiStrength = 0xBA2DEB0u;
    static constexpr ::std::uintptr_t kRva_GetNetworkTotalRxBytes = 0xBA2DEC0u;
    static constexpr ::std::uintptr_t kRva_GetNetworkTotalTxBytes = 0xBA2DED0u;
    static constexpr ::std::uintptr_t kRva_GetNetworkTotalRxRate = 0xBA2DEE0u;
    static constexpr ::std::uintptr_t kRva_GetNetworkTotalTxRate = 0xBA2DEF0u;
    static constexpr ::std::uintptr_t kRva_GetNetworkMobileRxBytes = 0xBA2DF00u;
    static constexpr ::std::uintptr_t kRva_GetNetworkMobileTxBytes = 0xBA2DF10u;
    static constexpr ::std::uintptr_t kRva_GetNetworkMobileRxRate = 0xBA2DF20u;
    static constexpr ::std::uintptr_t kRva_GetNetworkMobileTxRate = 0xBA2DF30u;
    static constexpr ::std::uintptr_t kRva_GetNetworkAppRxBytes = 0xBA2DF40u;
    static constexpr ::std::uintptr_t kRva_GetNetworkAppTxBytes = 0xBA2DF50u;
    static constexpr ::std::uintptr_t kRva_GetNetworkAppRxRate = 0xBA2DF60u;
    static constexpr ::std::uintptr_t kRva_GetNetworkAppTxRate = 0xBA2DF70u;
    static constexpr ::std::uintptr_t kRva_GetNetworkAddress = 0xBA2DF80u;
    static constexpr ::std::uintptr_t kRva_GetStorageAvailableSize = 0xBA2DF90u;
    static constexpr ::std::uintptr_t kRva_GetStorageTotalSize = 0xBA2DFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Device_TypeDefinitionIndex = 48790u;
#pragma pack(push, 1)
class Device : public ::Il2CppObject {
public:
    using ProcessMemoryCounters = ::RPGTools::Device__ProcessMemoryCounters;
    ::System::Diagnostics::Process* _processInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPGTools::Device** StaticGet__instance() noexcept {
        return reinterpret_cast<::RPGTools::Device**>(::Il2CppClass::GetStaticFieldFromIndex(Device_TypeDefinitionIndex, 0x107B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__lock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Device_TypeDefinitionIndex, 0x107B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA2DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA2DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetMemoryUsageForProcessKB = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMemoryUsageForProcessKB { static constexpr ::std::uintptr_t rva = 0xBA2D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemoryUsageForProcessKB"; using Fn = Fn_GetMemoryUsageForProcessKB; };
    static ::System::Int32 GetMemoryUsageForProcessKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETMEMORYUSAGEFORPROCESSKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETMEMORYUSAGEFORPROCESSKB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetProcessMemoryInfo = ::System::Int32 (*)(::System::IntPtr, ::RPGTools::Device__ProcessMemoryCounters*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetProcessMemoryInfo { static constexpr ::std::uintptr_t rva = 0xBA2D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessMemoryInfo"; using Fn = Fn_GetProcessMemoryInfo; };
    static ::System::Int32 GetProcessMemoryInfo(::System::IntPtr a1, ::RPGTools::Device__ProcessMemoryCounters* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETPROCESSMEMORYINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::RPGTools::Device__ProcessMemoryCounters*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETPROCESSMEMORYINFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetWorkingSetByKB = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorkingSetByKB { static constexpr ::std::uintptr_t rva = 0xBA2D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkingSetByKB"; using Fn = Fn_GetWorkingSetByKB; };
    ::System::UInt64 GetWorkingSetByKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETWORKINGSETBYKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETWORKINGSETBYKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCommitedByKB = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCommitedByKB { static constexpr ::std::uintptr_t rva = 0xBA2D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommitedByKB"; using Fn = Fn_GetCommitedByKB; };
    ::System::UInt64 GetCommitedByKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCOMMITEDBYKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCOMMITEDBYKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::RPGTools::Device* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0xBA2DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::RPGTools::Device* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Device* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xBA2DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCpuCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCpuCount { static constexpr ::std::uintptr_t rva = 0xBA2DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuCount"; using Fn = Fn_GetCpuCount; };
    ::System::Int32 GetCpuCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCpuMaxFreq = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCpuMaxFreq { static constexpr ::std::uintptr_t rva = 0xBA2DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuMaxFreq"; using Fn = Fn_GetCpuMaxFreq; };
    ::System::Int32 GetCpuMaxFreq(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUMAXFREQ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUMAXFREQ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCpuMinFreq = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCpuMinFreq { static constexpr ::std::uintptr_t rva = 0xBA2DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuMinFreq"; using Fn = Fn_GetCpuMinFreq; };
    ::System::Int32 GetCpuMinFreq(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUMINFREQ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUMINFREQ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCpuCurFreq = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCpuCurFreq { static constexpr ::std::uintptr_t rva = 0xBA2DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuCurFreq"; using Fn = Fn_GetCpuCurFreq; };
    ::System::Int32 GetCpuCurFreq(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUCURFREQ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUCURFREQ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCpuTemp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCpuTemp { static constexpr ::std::uintptr_t rva = 0xBA2DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuTemp"; using Fn = Fn_GetCpuTemp; };
    ::System::Int32 GetCpuTemp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUTEMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUTEMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCpuTimeTotal = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCpuTimeTotal { static constexpr ::std::uintptr_t rva = 0xBA2DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuTimeTotal"; using Fn = Fn_GetCpuTimeTotal; };
    ::System::Int64 GetCpuTimeTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUTIMETOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUTIMETOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCpuTimeUsed = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCpuTimeUsed { static constexpr ::std::uintptr_t rva = 0xBA2DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuTimeUsed"; using Fn = Fn_GetCpuTimeUsed; };
    ::System::Int64 GetCpuTimeUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUTIMEUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUTIMEUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCpuTimeApp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCpuTimeApp { static constexpr ::std::uintptr_t rva = 0xBA2DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuTimeApp"; using Fn = Fn_GetCpuTimeApp; };
    ::System::Int64 GetCpuTimeApp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUTIMEAPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUTIMEAPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCpuUsage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCpuUsage { static constexpr ::std::uintptr_t rva = 0xBA2DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuUsage"; using Fn = Fn_GetCpuUsage; };
    ::System::Int32 GetCpuUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUUSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCpuUsageApp = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCpuUsageApp { static constexpr ::std::uintptr_t rva = 0xBA2DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuUsageApp"; using Fn = Fn_GetCpuUsageApp; };
    ::System::Int32 GetCpuUsageApp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUUSAGEAPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUUSAGEAPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGpuMaxFreq = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGpuMaxFreq { static constexpr ::std::uintptr_t rva = 0xBA2DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGpuMaxFreq"; using Fn = Fn_GetGpuMaxFreq; };
    ::System::Int32 GetGpuMaxFreq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETGPUMAXFREQ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETGPUMAXFREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGpuMinFreq = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGpuMinFreq { static constexpr ::std::uintptr_t rva = 0xBA2DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGpuMinFreq"; using Fn = Fn_GetGpuMinFreq; };
    ::System::Int32 GetGpuMinFreq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETGPUMINFREQ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETGPUMINFREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGpuCurFreq = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGpuCurFreq { static constexpr ::std::uintptr_t rva = 0xBA2DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGpuCurFreq"; using Fn = Fn_GetGpuCurFreq; };
    ::System::Int32 GetGpuCurFreq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETGPUCURFREQ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETGPUCURFREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMemoryTotalSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemoryTotalSize { static constexpr ::std::uintptr_t rva = 0xBA2DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemoryTotalSize"; using Fn = Fn_GetMemoryTotalSize; };
    ::System::Int64 GetMemoryTotalSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETMEMORYTOTALSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETMEMORYTOTALSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMemoryAvailableSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemoryAvailableSize { static constexpr ::std::uintptr_t rva = 0xBA2DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemoryAvailableSize"; using Fn = Fn_GetMemoryAvailableSize; };
    ::System::Int64 GetMemoryAvailableSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETMEMORYAVAILABLESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETMEMORYAVAILABLESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMemoryAppSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemoryAppSize { static constexpr ::std::uintptr_t rva = 0xBA2DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemoryAppSize"; using Fn = Fn_GetMemoryAppSize; };
    ::System::Int64 GetMemoryAppSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETMEMORYAPPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETMEMORYAPPSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGpuMemorySize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGpuMemorySize { static constexpr ::std::uintptr_t rva = 0xBA2DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGpuMemorySize"; using Fn = Fn_GetGpuMemorySize; };
    ::System::Int64 GetGpuMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETGPUMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETGPUMEMORYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMemoryCurFreq = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemoryCurFreq { static constexpr ::std::uintptr_t rva = 0xBA2DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemoryCurFreq"; using Fn = Fn_GetMemoryCurFreq; };
    ::System::Int32 GetMemoryCurFreq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETMEMORYCURFREQ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETMEMORYCURFREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBatteryStatus = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBatteryStatus { static constexpr ::std::uintptr_t rva = 0xBA2DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryStatus"; using Fn = Fn_GetBatteryStatus; };
    ::System::Int32 GetBatteryStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETBATTERYSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETBATTERYSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBatteryMaxLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBatteryMaxLevel { static constexpr ::std::uintptr_t rva = 0xBA2DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryMaxLevel"; using Fn = Fn_GetBatteryMaxLevel; };
    ::System::Int32 GetBatteryMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETBATTERYMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETBATTERYMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBatteryLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBatteryLevel { static constexpr ::std::uintptr_t rva = 0xBA2DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryLevel"; using Fn = Fn_GetBatteryLevel; };
    ::System::Int32 GetBatteryLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETBATTERYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETBATTERYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBatteryTemperature = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBatteryTemperature { static constexpr ::std::uintptr_t rva = 0xBA2DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryTemperature"; using Fn = Fn_GetBatteryTemperature; };
    ::System::Int32 GetBatteryTemperature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETBATTERYTEMPERATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETBATTERYTEMPERATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBatteryVoltage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBatteryVoltage { static constexpr ::std::uintptr_t rva = 0xBA2DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryVoltage"; using Fn = Fn_GetBatteryVoltage; };
    ::System::Int32 GetBatteryVoltage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETBATTERYVOLTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETBATTERYVOLTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBatteryCapacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBatteryCapacity { static constexpr ::std::uintptr_t rva = 0xBA2DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryCapacity"; using Fn = Fn_GetBatteryCapacity; };
    ::System::Int32 GetBatteryCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETBATTERYCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETBATTERYCAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBatteryCurrent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBatteryCurrent { static constexpr ::std::uintptr_t rva = 0xBA2DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryCurrent"; using Fn = Fn_GetBatteryCurrent; };
    ::System::Int32 GetBatteryCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETBATTERYCURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETBATTERYCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetThermalState = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetThermalState { static constexpr ::std::uintptr_t rva = 0xBA2DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThermalState"; using Fn = Fn_GetThermalState; };
    ::System::Int32 GetThermalState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETTHERMALSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETTHERMALSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTaskEnergy = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTaskEnergy { static constexpr ::std::uintptr_t rva = 0xBA2DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaskEnergy"; using Fn = Fn_GetTaskEnergy; };
    ::System::Int64 GetTaskEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETTASKENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETTASKENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGetGPUEnergy = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGetGPUEnergy { static constexpr ::std::uintptr_t rva = 0xBA2DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGetGPUEnergy"; using Fn = Fn_GetGetGPUEnergy; };
    ::System::Int64 GetGetGPUEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETGETGPUENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETGETGPUENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGetGPUEnergyDelta = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGetGPUEnergyDelta { static constexpr ::std::uintptr_t rva = 0xBA2DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGetGPUEnergyDelta"; using Fn = Fn_GetGetGPUEnergyDelta; };
    ::System::Int64 GetGetGPUEnergyDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETGETGPUENERGYDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETGETGPUENERGYDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCPUPower = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCPUPower { static constexpr ::std::uintptr_t rva = 0xBA2DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCPUPower"; using Fn = Fn_GetCPUPower; };
    ::System::Int64 GetCPUPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetThermalStateText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetThermalStateText { static constexpr ::std::uintptr_t rva = 0xBA2DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThermalStateText"; using Fn = Fn_GetThermalStateText; };
    ::System::String* GetThermalStateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETTHERMALSTATETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETTHERMALSTATETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCpuCurrent = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCpuCurrent { static constexpr ::std::uintptr_t rva = 0xBA2DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuCurrent"; using Fn = Fn_GetCpuCurrent; };
    ::System::Int32 GetCpuCurrent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUCURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUCURRENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCpuCurrentTotal = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetCpuCurrentTotal { static constexpr ::std::uintptr_t rva = 0xBA2DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuCurrentTotal"; using Fn = Fn_GetCpuCurrentTotal; };
    ::System::Double GetCpuCurrentTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUCURRENTTOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUCURRENTTOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCpuPowerTimeTotal = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCpuPowerTimeTotal { static constexpr ::std::uintptr_t rva = 0xBA2DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCpuPowerTimeTotal"; using Fn = Fn_GetCpuPowerTimeTotal; };
    ::System::Int64 GetCpuPowerTimeTotal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETCPUPOWERTIMETOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETCPUPOWERTIMETOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBatteryPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBatteryPower { static constexpr ::std::uintptr_t rva = 0xBA2DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryPower"; using Fn = Fn_GetBatteryPower; };
    ::System::Int32 GetBatteryPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETBATTERYPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETBATTERYPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBatteryPowerCurrent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBatteryPowerCurrent { static constexpr ::std::uintptr_t rva = 0xBA2DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryPowerCurrent"; using Fn = Fn_GetBatteryPowerCurrent; };
    ::System::Int32 GetBatteryPowerCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETBATTERYPOWERCURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETBATTERYPOWERCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNetworkAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNetworkAvailable { static constexpr ::std::uintptr_t rva = 0xBA2DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNetworkAvailable"; using Fn = Fn_IsNetworkAvailable; };
    ::System::Boolean IsNetworkAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_ISNETWORKAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_ISNETWORKAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkType { static constexpr ::std::uintptr_t rva = 0xBA2DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkType"; using Fn = Fn_GetNetworkType; };
    ::System::Int32 GetNetworkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkSignal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkSignal { static constexpr ::std::uintptr_t rva = 0xBA2DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkSignal"; using Fn = Fn_GetNetworkSignal; };
    ::System::Int32 GetNetworkSignal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKSIGNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKSIGNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkStrength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkStrength { static constexpr ::std::uintptr_t rva = 0xBA2DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkStrength"; using Fn = Fn_GetNetworkStrength; };
    ::System::Int32 GetNetworkStrength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKSTRENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKSTRENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkWifiState = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkWifiState { static constexpr ::std::uintptr_t rva = 0xBA2DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkWifiState"; using Fn = Fn_GetNetworkWifiState; };
    ::System::Int32 GetNetworkWifiState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKWIFISTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKWIFISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkWifiRssi = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkWifiRssi { static constexpr ::std::uintptr_t rva = 0xBA2DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkWifiRssi"; using Fn = Fn_GetNetworkWifiRssi; };
    ::System::Int32 GetNetworkWifiRssi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKWIFIRSSI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKWIFIRSSI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkWifiStrength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkWifiStrength { static constexpr ::std::uintptr_t rva = 0xBA2DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkWifiStrength"; using Fn = Fn_GetNetworkWifiStrength; };
    ::System::Int32 GetNetworkWifiStrength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKWIFISTRENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKWIFISTRENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkTotalRxBytes = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkTotalRxBytes { static constexpr ::std::uintptr_t rva = 0xBA2DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkTotalRxBytes"; using Fn = Fn_GetNetworkTotalRxBytes; };
    ::System::Int64 GetNetworkTotalRxBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKTOTALRXBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKTOTALRXBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkTotalTxBytes = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkTotalTxBytes { static constexpr ::std::uintptr_t rva = 0xBA2DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkTotalTxBytes"; using Fn = Fn_GetNetworkTotalTxBytes; };
    ::System::Int64 GetNetworkTotalTxBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKTOTALTXBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKTOTALTXBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkTotalRxRate = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkTotalRxRate { static constexpr ::std::uintptr_t rva = 0xBA2DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkTotalRxRate"; using Fn = Fn_GetNetworkTotalRxRate; };
    ::System::Int64 GetNetworkTotalRxRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKTOTALRXRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKTOTALRXRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkTotalTxRate = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkTotalTxRate { static constexpr ::std::uintptr_t rva = 0xBA2DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkTotalTxRate"; using Fn = Fn_GetNetworkTotalTxRate; };
    ::System::Int64 GetNetworkTotalTxRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKTOTALTXRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKTOTALTXRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkMobileRxBytes = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkMobileRxBytes { static constexpr ::std::uintptr_t rva = 0xBA2DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkMobileRxBytes"; using Fn = Fn_GetNetworkMobileRxBytes; };
    ::System::Int64 GetNetworkMobileRxBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKMOBILERXBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKMOBILERXBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkMobileTxBytes = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkMobileTxBytes { static constexpr ::std::uintptr_t rva = 0xBA2DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkMobileTxBytes"; using Fn = Fn_GetNetworkMobileTxBytes; };
    ::System::Int64 GetNetworkMobileTxBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKMOBILETXBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKMOBILETXBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkMobileRxRate = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkMobileRxRate { static constexpr ::std::uintptr_t rva = 0xBA2DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkMobileRxRate"; using Fn = Fn_GetNetworkMobileRxRate; };
    ::System::Int64 GetNetworkMobileRxRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKMOBILERXRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKMOBILERXRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkMobileTxRate = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkMobileTxRate { static constexpr ::std::uintptr_t rva = 0xBA2DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkMobileTxRate"; using Fn = Fn_GetNetworkMobileTxRate; };
    ::System::Int64 GetNetworkMobileTxRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKMOBILETXRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKMOBILETXRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkAppRxBytes = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkAppRxBytes { static constexpr ::std::uintptr_t rva = 0xBA2DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkAppRxBytes"; using Fn = Fn_GetNetworkAppRxBytes; };
    ::System::Int64 GetNetworkAppRxBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKAPPRXBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKAPPRXBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkAppTxBytes = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkAppTxBytes { static constexpr ::std::uintptr_t rva = 0xBA2DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkAppTxBytes"; using Fn = Fn_GetNetworkAppTxBytes; };
    ::System::Int64 GetNetworkAppTxBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKAPPTXBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKAPPTXBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkAppRxRate = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkAppRxRate { static constexpr ::std::uintptr_t rva = 0xBA2DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkAppRxRate"; using Fn = Fn_GetNetworkAppRxRate; };
    ::System::Int64 GetNetworkAppRxRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKAPPRXRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKAPPRXRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkAppTxRate = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkAppTxRate { static constexpr ::std::uintptr_t rva = 0xBA2DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkAppTxRate"; using Fn = Fn_GetNetworkAppTxRate; };
    ::System::Int64 GetNetworkAppTxRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKAPPTXRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKAPPTXRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNetworkAddress = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNetworkAddress { static constexpr ::std::uintptr_t rva = 0xBA2DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNetworkAddress"; using Fn = Fn_GetNetworkAddress; };
    ::System::String* GetNetworkAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETNETWORKADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETNETWORKADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStorageAvailableSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStorageAvailableSize { static constexpr ::std::uintptr_t rva = 0xBA2DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStorageAvailableSize"; using Fn = Fn_GetStorageAvailableSize; };
    ::System::Int64 GetStorageAvailableSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETSTORAGEAVAILABLESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETSTORAGEAVAILABLESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStorageTotalSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStorageTotalSize { static constexpr ::std::uintptr_t rva = 0xBA2DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStorageTotalSize"; using Fn = Fn_GetStorageTotalSize; };
    ::System::Int64 GetStorageTotalSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICE_GETSTORAGETOTALSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICE_GETSTORAGETOTALSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Device) == 0x18, "Device size mismatch");
static_assert(offsetof(Device, _processInfo) == 0x10, "Device._processInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools

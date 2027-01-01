#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD6753B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_GET_DMGSTATISTICS_OFFSET UNITYSDK_OFFSET(0xD6752F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_GET_STATISTICSCOUNT_OFFSET UNITYSDK_OFFSET(0xD675330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_ONDMGSTATISTICREFRESHED_OFFSET UNITYSDK_OFFSET(0xD675CE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_REFRESHDMGSTATISTICS_OFFSET UNITYSDK_OFFSET(0xD675970)
#define RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_REFRESHRATIOTOHIGHESTDMGVALUE_OFFSET UNITYSDK_OFFSET(0xD675EA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_GETBATTLEMODE_OFFSET UNITYSDK_OFFSET(0xD675D30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD676070)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct DmgStatisticViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78988u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DmgStatistics = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6753B0u;
    static constexpr ::std::uintptr_t kRva_get_DmgStatistics = 0xD6752F0u;
    static constexpr ::std::uintptr_t kRva_get_StatisticsCount = 0xD675330u;
    static constexpr ::std::uintptr_t kRva_m_OnDmgStatisticRefreshed = 0xD675CE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDmgStatistics = 0xD675970u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRatioToHighestDmgValue = 0xD675EA0u;
    static constexpr ::std::uintptr_t kRva_m_GetBattleMode = 0xD675D30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD676070u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DmgStatisticViewModel_TypeDefinitionIndex = 78988u;
#pragma pack(push, 1)
class DmgStatisticViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::DmgStatisticViewModel__u_u_c;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDmgStatisticsUiData*>* m_DmgStatistics; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6753B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DmgStatistics = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDmgStatisticsUiData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DmgStatistics { static constexpr ::std::uintptr_t rva = 0xD6752F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DmgStatistics"; using Fn = Fn_get_DmgStatistics; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDmgStatisticsUiData*>* get_DmgStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_GET_DMGSTATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDmgStatisticsUiData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_GET_DMGSTATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatisticsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatisticsCount { static constexpr ::std::uintptr_t rva = 0xD675330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatisticsCount"; using Fn = Fn_get_StatisticsCount; };
    ::System::Int32 get_StatisticsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_GET_STATISTICSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_GET_STATISTICSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDmgStatisticRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDmgStatisticRefreshed { static constexpr ::std::uintptr_t rva = 0xD675CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDmgStatisticRefreshed"; using Fn = Fn_m_OnDmgStatisticRefreshed; };
    ::System::Void m_OnDmgStatisticRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_ONDMGSTATISTICREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_ONDMGSTATISTICREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshDmgStatistics = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDmgStatistics { static constexpr ::std::uintptr_t rva = 0xD675970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDmgStatistics"; using Fn = Fn_m_RefreshDmgStatistics; };
    ::System::Void m_RefreshDmgStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_REFRESHDMGSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_REFRESHDMGSTATISTICS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshRatioToHighestDmgValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRatioToHighestDmgValue { static constexpr ::std::uintptr_t rva = 0xD675EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRatioToHighestDmgValue"; using Fn = Fn_m_RefreshRatioToHighestDmgValue; };
    ::System::Void m_RefreshRatioToHighestDmgValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_REFRESHRATIOTOHIGHESTDMGVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_REFRESHRATIOTOHIGHESTDMGVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBattleMode = ::RPG::GameCore::RtBattleMode* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBattleMode { static constexpr ::std::uintptr_t rva = 0xD675D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBattleMode"; using Fn = Fn_m_GetBattleMode; };
    ::RPG::GameCore::RtBattleMode* m_GetBattleMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_GETBATTLEMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtBattleMode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_GETBATTLEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD676070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_DMGSTATISTICVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DmgStatisticViewModel) == 0x18, "DmgStatisticViewModel size mismatch");
static_assert(offsetof(DmgStatisticViewModel, m_DmgStatistics) == 0x10, "DmgStatisticViewModel.m_DmgStatistics offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive

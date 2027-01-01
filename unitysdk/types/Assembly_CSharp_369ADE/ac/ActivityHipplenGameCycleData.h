#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD62EBC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xD62D720)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD62D8F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0xD62DA10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_REFRESHDATABYSETTLERSP_OFFSET UNITYSDK_OFFSET(0xD62E520)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GETSORTEDTRAITLIST_OFFSET UNITYSDK_OFFSET(0xD62E5E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_CHECKTRAITISINCURTRAITLIST_OFFSET UNITYSDK_OFFSET(0xD62E7C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASETYPE_OFFSET UNITYSDK_OFFSET(0xD62E920)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_PHASETYPE_OFFSET UNITYSDK_OFFSET(0xD62E930)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASEROW_OFFSET UNITYSDK_OFFSET(0xD62E940)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_PHASEROW_OFFSET UNITYSDK_OFFSET(0xD62E950)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_STATUSDATA_OFFSET UNITYSDK_OFFSET(0xD62E960)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_STATUSDATA_OFFSET UNITYSDK_OFFSET(0xD62E970)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_TRAITLIST_OFFSET UNITYSDK_OFFSET(0xD62E980)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_TRAITLIST_OFFSET UNITYSDK_OFFSET(0xD62E990)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_TRAILLEFTDAYS_OFFSET UNITYSDK_OFFSET(0xD62E9A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_TRAILLEFTDAYS_OFFSET UNITYSDK_OFFSET(0xD62E9B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_CYCLEGAMETIMES_OFFSET UNITYSDK_OFFSET(0xD62E9C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_CYCLEGAMETIMES_OFFSET UNITYSDK_OFFSET(0xD62E9D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASENAME_OFFSET UNITYSDK_OFFSET(0xD62E9E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_HIPPLENBODYSIZE_OFFSET UNITYSDK_OFFSET(0xD62EA50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASETRIALTARGETTEXT_OFFSET UNITYSDK_OFFSET(0xD62EAA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_SPEEDRATIOMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xD62EB10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_TOTALACTIONPOINTS_OFFSET UNITYSDK_OFFSET(0xD62EB70)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenGameCycleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79073u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StatusData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GrowthPhaseRow = 0x18u;
    static constexpr ::std::size_t kField_m_TraitList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PhaseRow_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TrailLeftDays_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PhaseType_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_CycleGameTimes_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD62EBC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD62D720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD62D8F0u;
    static constexpr ::std::uintptr_t kRva_RefreshData = 0xD62DA10u;
    static constexpr ::std::uintptr_t kRva_RefreshDataBySettleRsp = 0xD62E520u;
    static constexpr ::std::uintptr_t kRva_GetSortedTraitList = 0xD62E5E0u;
    static constexpr ::std::uintptr_t kRva_CheckTraitIsInCurTraitList = 0xD62E7C0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseType = 0xD62E920u;
    static constexpr ::std::uintptr_t kRva_set_PhaseType = 0xD62E930u;
    static constexpr ::std::uintptr_t kRva_get_PhaseRow = 0xD62E940u;
    static constexpr ::std::uintptr_t kRva_set_PhaseRow = 0xD62E950u;
    static constexpr ::std::uintptr_t kRva_get_StatusData = 0xD62E960u;
    static constexpr ::std::uintptr_t kRva_set_StatusData = 0xD62E970u;
    static constexpr ::std::uintptr_t kRva_get_TraitList = 0xD62E980u;
    static constexpr ::std::uintptr_t kRva_set_TraitList = 0xD62E990u;
    static constexpr ::std::uintptr_t kRva_get_TrailLeftDays = 0xD62E9A0u;
    static constexpr ::std::uintptr_t kRva_set_TrailLeftDays = 0xD62E9B0u;
    static constexpr ::std::uintptr_t kRva_get_CycleGameTimes = 0xD62E9C0u;
    static constexpr ::std::uintptr_t kRva_set_CycleGameTimes = 0xD62E9D0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseName = 0xD62E9E0u;
    static constexpr ::std::uintptr_t kRva_get_HipplenBodySize = 0xD62EA50u;
    static constexpr ::std::uintptr_t kRva_get_PhaseTrialTargetText = 0xD62EAA0u;
    static constexpr ::std::uintptr_t kRva_get_SpeedRatioMultiplier = 0xD62EB10u;
    static constexpr ::std::uintptr_t kRva_get_TotalActionPoints = 0xD62EB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenGameCycleData_TypeDefinitionIndex = 79073u;
#pragma pack(push, 1)
class ActivityHipplenGameCycleData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenGameCycleData__u_u_c_u_DisplayClass5_0;
    ::RPG::Client::ActivityHipplen::ActivityHipplenStatusData* m_StatusData_k_u_BackingField; // 0x10
    ::RPG::GameCore::ActivityHipplenGrowthPhaseRow* m_GrowthPhaseRow; // 0x18
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* m_TraitList_k_u_BackingField; // 0x20
    ::RPG::GameCore::ActivityHipplenPhaseRow* m_PhaseRow_k_u_BackingField; // 0x28
    ::System::UInt32 m_TrailLeftDays_k_u_BackingField; // 0x30
    ::System::UInt32 m_PhaseType_k_u_BackingField; // 0x34
    ::System::UInt32 m_CycleGameTimes_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD62EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD62D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD62D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshData = ::System::Void (*)(void*, ::BNJAIHINJIK*, const ::MethodInfo*);
    struct Hook_RefreshData { static constexpr ::std::uintptr_t rva = 0xD62DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshData"; using Fn = Fn_RefreshData; };
    ::System::Void RefreshData(::BNJAIHINJIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_REFRESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNJAIHINJIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_REFRESHDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshDataBySettleRsp = ::System::Void (*)(void*, ::DOJOHDFGJLB*, const ::MethodInfo*);
    struct Hook_RefreshDataBySettleRsp { static constexpr ::std::uintptr_t rva = 0xD62E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDataBySettleRsp"; using Fn = Fn_RefreshDataBySettleRsp; };
    ::System::Void RefreshDataBySettleRsp(::DOJOHDFGJLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_REFRESHDATABYSETTLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOJOHDFGJLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_REFRESHDATABYSETTLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedTraitList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedTraitList { static constexpr ::std::uintptr_t rva = 0xD62E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedTraitList"; using Fn = Fn_GetSortedTraitList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* GetSortedTraitList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GETSORTEDTRAITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GETSORTEDTRAITLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckTraitIsInCurTraitList = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckTraitIsInCurTraitList { static constexpr ::std::uintptr_t rva = 0xD62E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTraitIsInCurTraitList"; using Fn = Fn_CheckTraitIsInCurTraitList; };
    ::System::Boolean CheckTraitIsInCurTraitList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_CHECKTRAITISINCURTRAITLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_CHECKTRAITISINCURTRAITLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseType { static constexpr ::std::uintptr_t rva = 0xD62E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseType"; using Fn = Fn_get_PhaseType; };
    ::System::UInt32 get_PhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PhaseType { static constexpr ::std::uintptr_t rva = 0xD62E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseType"; using Fn = Fn_set_PhaseType; };
    ::System::Void set_PhaseType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_PHASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_PHASETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseRow = ::RPG::GameCore::ActivityHipplenPhaseRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseRow { static constexpr ::std::uintptr_t rva = 0xD62E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseRow"; using Fn = Fn_get_PhaseRow; };
    ::RPG::GameCore::ActivityHipplenPhaseRow* get_PhaseRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenPhaseRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseRow = ::System::Void (*)(void*, ::RPG::GameCore::ActivityHipplenPhaseRow*, const ::MethodInfo*);
    struct Hook_set_PhaseRow { static constexpr ::std::uintptr_t rva = 0xD62E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseRow"; using Fn = Fn_set_PhaseRow; };
    ::System::Void set_PhaseRow(::RPG::GameCore::ActivityHipplenPhaseRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_PHASEROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityHipplenPhaseRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_PHASEROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatusData = ::RPG::Client::ActivityHipplen::ActivityHipplenStatusData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusData { static constexpr ::std::uintptr_t rva = 0xD62E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusData"; using Fn = Fn_get_StatusData; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenStatusData* get_StatusData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_STATUSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenStatusData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_STATUSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatusData = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenStatusData*, const ::MethodInfo*);
    struct Hook_set_StatusData { static constexpr ::std::uintptr_t rva = 0xD62E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatusData"; using Fn = Fn_set_StatusData; };
    ::System::Void set_StatusData(::RPG::Client::ActivityHipplen::ActivityHipplenStatusData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_STATUSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenStatusData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_STATUSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitList = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitList { static constexpr ::std::uintptr_t rva = 0xD62E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitList"; using Fn = Fn_get_TraitList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* get_TraitList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_TRAITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_TRAITLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>*, const ::MethodInfo*);
    struct Hook_set_TraitList { static constexpr ::std::uintptr_t rva = 0xD62E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitList"; using Fn = Fn_set_TraitList; };
    ::System::Void set_TraitList(::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_TRAITLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenTraitData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_TRAITLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrailLeftDays = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrailLeftDays { static constexpr ::std::uintptr_t rva = 0xD62E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrailLeftDays"; using Fn = Fn_get_TrailLeftDays; };
    ::System::UInt32 get_TrailLeftDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_TRAILLEFTDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_TRAILLEFTDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrailLeftDays = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TrailLeftDays { static constexpr ::std::uintptr_t rva = 0xD62E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrailLeftDays"; using Fn = Fn_set_TrailLeftDays; };
    ::System::Void set_TrailLeftDays(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_TRAILLEFTDAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_TRAILLEFTDAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CycleGameTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CycleGameTimes { static constexpr ::std::uintptr_t rva = 0xD62E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CycleGameTimes"; using Fn = Fn_get_CycleGameTimes; };
    ::System::UInt32 get_CycleGameTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_CYCLEGAMETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_CYCLEGAMETIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CycleGameTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CycleGameTimes { static constexpr ::std::uintptr_t rva = 0xD62E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CycleGameTimes"; using Fn = Fn_set_CycleGameTimes; };
    ::System::Void set_CycleGameTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_CYCLEGAMETIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_SET_CYCLEGAMETIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseName { static constexpr ::std::uintptr_t rva = 0xD62E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseName"; using Fn = Fn_get_PhaseName; };
    ::RPG::Client::TextID get_PhaseName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HipplenBodySize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HipplenBodySize { static constexpr ::std::uintptr_t rva = 0xD62EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HipplenBodySize"; using Fn = Fn_get_HipplenBodySize; };
    ::System::Single get_HipplenBodySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_HIPPLENBODYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_HIPPLENBODYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseTrialTargetText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseTrialTargetText { static constexpr ::std::uintptr_t rva = 0xD62EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseTrialTargetText"; using Fn = Fn_get_PhaseTrialTargetText; };
    ::RPG::Client::TextID get_PhaseTrialTargetText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASETRIALTARGETTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_PHASETRIALTARGETTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpeedRatioMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedRatioMultiplier { static constexpr ::std::uintptr_t rva = 0xD62EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedRatioMultiplier"; using Fn = Fn_get_SpeedRatioMultiplier; };
    ::System::Single get_SpeedRatioMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_SPEEDRATIOMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_SPEEDRATIOMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalActionPoints = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalActionPoints { static constexpr ::std::uintptr_t rva = 0xD62EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalActionPoints"; using Fn = Fn_get_TotalActionPoints; };
    ::System::UInt32 get_TotalActionPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_TOTALACTIONPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENGAMECYCLEDATA_GET_TOTALACTIONPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenGameCycleData) == 0x40, "ActivityHipplenGameCycleData size mismatch");
static_assert(offsetof(ActivityHipplenGameCycleData, m_StatusData_k_u_BackingField) == 0x10, "ActivityHipplenGameCycleData.m_StatusData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameCycleData, m_GrowthPhaseRow) == 0x18, "ActivityHipplenGameCycleData.m_GrowthPhaseRow offset mismatch");
static_assert(offsetof(ActivityHipplenGameCycleData, m_TraitList_k_u_BackingField) == 0x20, "ActivityHipplenGameCycleData.m_TraitList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameCycleData, m_PhaseRow_k_u_BackingField) == 0x28, "ActivityHipplenGameCycleData.m_PhaseRow_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameCycleData, m_TrailLeftDays_k_u_BackingField) == 0x30, "ActivityHipplenGameCycleData.m_TrailLeftDays_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameCycleData, m_PhaseType_k_u_BackingField) == 0x34, "ActivityHipplenGameCycleData.m_PhaseType_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenGameCycleData, m_CycleGameTimes_k_u_BackingField) == 0x38, "ActivityHipplenGameCycleData.m_CycleGameTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen

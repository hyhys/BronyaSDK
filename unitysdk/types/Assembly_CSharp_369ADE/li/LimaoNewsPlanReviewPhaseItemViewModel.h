#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsPlanPhaseType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7AA4B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE7AA260)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PLANID_OFFSET UNITYSDK_OFFSET(0xE7AA4D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PLANID_OFFSET UNITYSDK_OFFSET(0xE7AA4E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PLANPHASEID_OFFSET UNITYSDK_OFFSET(0xE7AA4F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PLANPHASEID_OFFSET UNITYSDK_OFFSET(0xE7AA500)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PLANPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE7AA510)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PLANPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE7AA520)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PHASEDESC_OFFSET UNITYSDK_OFFSET(0xE7AA530)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PHASEDESC_OFFSET UNITYSDK_OFFSET(0xE7AA540)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PHASERECORD_OFFSET UNITYSDK_OFFSET(0xE7AA550)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PHASERECORD_OFFSET UNITYSDK_OFFSET(0xE7AA560)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE7AA570)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE7AA580)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_REPLAYPERFORMANCECOMMAND_OFFSET UNITYSDK_OFFSET(0xE7AA590)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_REPLAYPERFORMANCECOMMAND_OFFSET UNITYSDK_OFFSET(0xE7AA5A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_OPENWORKPROGRESSCOMMAND_OFFSET UNITYSDK_OFFSET(0xE7AA5B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_OPENWORKPROGRESSCOMMAND_OFFSET UNITYSDK_OFFSET(0xE7AA5C0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPlanReviewPhaseItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85130u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplayPerformanceCommand_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OpenWorkProgressCommand_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PhaseRecord_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PlanPhaseType_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_PlanPhaseID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PlanID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_PhaseDesc_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7AA4B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7AA260u;
    static constexpr ::std::uintptr_t kRva_get_PlanID = 0xE7AA4D0u;
    static constexpr ::std::uintptr_t kRva_set_PlanID = 0xE7AA4E0u;
    static constexpr ::std::uintptr_t kRva_get_PlanPhaseID = 0xE7AA4F0u;
    static constexpr ::std::uintptr_t kRva_set_PlanPhaseID = 0xE7AA500u;
    static constexpr ::std::uintptr_t kRva_get_PlanPhaseType = 0xE7AA510u;
    static constexpr ::std::uintptr_t kRva_set_PlanPhaseType = 0xE7AA520u;
    static constexpr ::std::uintptr_t kRva_get_PhaseDesc = 0xE7AA530u;
    static constexpr ::std::uintptr_t kRva_set_PhaseDesc = 0xE7AA540u;
    static constexpr ::std::uintptr_t kRva_get_PhaseRecord = 0xE7AA550u;
    static constexpr ::std::uintptr_t kRva_set_PhaseRecord = 0xE7AA560u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xE7AA570u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xE7AA580u;
    static constexpr ::std::uintptr_t kRva_get_ReplayPerformanceCommand = 0xE7AA590u;
    static constexpr ::std::uintptr_t kRva_set_ReplayPerformanceCommand = 0xE7AA5A0u;
    static constexpr ::std::uintptr_t kRva_get_OpenWorkProgressCommand = 0xE7AA5B0u;
    static constexpr ::std::uintptr_t kRva_set_OpenWorkProgressCommand = 0xE7AA5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPlanReviewPhaseItemViewModel_TypeDefinitionIndex = 85130u;
#pragma pack(push, 1)
class LimaoNewsPlanReviewPhaseItemViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel__u_u_c_u_DisplayClass0_0;
    ::Sofa::Core::SimpleCommand* m_ReplayPerformanceCommand_k_u_BackingField; // 0x20
    ::Sofa::Core::SimpleCommand* m_OpenWorkProgressCommand_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_PhaseRecord_k_u_BackingField; // 0x30
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::GameCore::LimaoNewsPlanPhaseType m_PlanPhaseType_k_u_BackingField; // 0x44
    ::System::UInt32 m_PlanPhaseID_k_u_BackingField; // 0x48
    ::System::UInt32 m_PlanID_k_u_BackingField; // 0x4C
    ::RPG::Client::TextID m_PhaseDesc_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7AA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*, ::System::Boolean, ::System::UInt32, ::RPG::Client::LimaoNews::LimaoNewsPlanService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7AA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel* Create(::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* a1, ::System::Boolean a2, ::System::UInt32 a3, ::RPG::Client::LimaoNews::LimaoNewsPlanService* a4, ::RPG::Client::LimaoNews::LimaoNewsWindowService* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData*, ::System::Boolean, ::System::UInt32, ::RPG::Client::LimaoNews::LimaoNewsPlanService*, ::RPG::Client::LimaoNews::LimaoNewsWindowService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_PlanID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanID { static constexpr ::std::uintptr_t rva = 0xE7AA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanID"; using Fn = Fn_get_PlanID; };
    ::System::UInt32 get_PlanID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PLANID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PLANID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlanID { static constexpr ::std::uintptr_t rva = 0xE7AA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanID"; using Fn = Fn_set_PlanID; };
    ::System::Void set_PlanID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PLANID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PLANID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanPhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanPhaseID { static constexpr ::std::uintptr_t rva = 0xE7AA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanPhaseID"; using Fn = Fn_get_PlanPhaseID; };
    ::System::UInt32 get_PlanPhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PLANPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PLANPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanPhaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlanPhaseID { static constexpr ::std::uintptr_t rva = 0xE7AA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanPhaseID"; using Fn = Fn_set_PlanPhaseID; };
    ::System::Void set_PlanPhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PLANPHASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PLANPHASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanPhaseType = ::RPG::GameCore::LimaoNewsPlanPhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanPhaseType { static constexpr ::std::uintptr_t rva = 0xE7AA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanPhaseType"; using Fn = Fn_get_PlanPhaseType; };
    ::RPG::GameCore::LimaoNewsPlanPhaseType get_PlanPhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PLANPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsPlanPhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PLANPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanPhaseType = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsPlanPhaseType, const ::MethodInfo*);
    struct Hook_set_PlanPhaseType { static constexpr ::std::uintptr_t rva = 0xE7AA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanPhaseType"; using Fn = Fn_set_PlanPhaseType; };
    ::System::Void set_PlanPhaseType(::RPG::GameCore::LimaoNewsPlanPhaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PLANPHASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsPlanPhaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PLANPHASETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseDesc { static constexpr ::std::uintptr_t rva = 0xE7AA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseDesc"; using Fn = Fn_get_PhaseDesc; };
    ::RPG::Client::TextID get_PhaseDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PHASEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PHASEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PhaseDesc { static constexpr ::std::uintptr_t rva = 0xE7AA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseDesc"; using Fn = Fn_set_PhaseDesc; };
    ::System::Void set_PhaseDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PHASEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PHASEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseRecord = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseRecord { static constexpr ::std::uintptr_t rva = 0xE7AA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseRecord"; using Fn = Fn_get_PhaseRecord; };
    ::RPG::Client::TextID get_PhaseRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PHASERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_PHASERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseRecord = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PhaseRecord { static constexpr ::std::uintptr_t rva = 0xE7AA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseRecord"; using Fn = Fn_set_PhaseRecord; };
    ::System::Void set_PhaseRecord(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PHASERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_PHASERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xE7AA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xE7AA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplayPerformanceCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplayPerformanceCommand { static constexpr ::std::uintptr_t rva = 0xE7AA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplayPerformanceCommand"; using Fn = Fn_get_ReplayPerformanceCommand; };
    ::Sofa::Core::SimpleCommand* get_ReplayPerformanceCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_REPLAYPERFORMANCECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_REPLAYPERFORMANCECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplayPerformanceCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ReplayPerformanceCommand { static constexpr ::std::uintptr_t rva = 0xE7AA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplayPerformanceCommand"; using Fn = Fn_set_ReplayPerformanceCommand; };
    ::System::Void set_ReplayPerformanceCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_REPLAYPERFORMANCECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_REPLAYPERFORMANCECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpenWorkProgressCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenWorkProgressCommand { static constexpr ::std::uintptr_t rva = 0xE7AA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenWorkProgressCommand"; using Fn = Fn_get_OpenWorkProgressCommand; };
    ::Sofa::Core::SimpleCommand* get_OpenWorkProgressCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_OPENWORKPROGRESSCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_GET_OPENWORKPROGRESSCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpenWorkProgressCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OpenWorkProgressCommand { static constexpr ::std::uintptr_t rva = 0xE7AA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpenWorkProgressCommand"; using Fn = Fn_set_OpenWorkProgressCommand; };
    ::System::Void set_OpenWorkProgressCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_OPENWORKPROGRESSCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPHASEITEMVIEWMODEL_SET_OPENWORKPROGRESSCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPlanReviewPhaseItemViewModel) == 0x60, "LimaoNewsPlanReviewPhaseItemViewModel size mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel, m_ReplayPerformanceCommand_k_u_BackingField) == 0x20, "LimaoNewsPlanReviewPhaseItemViewModel.m_ReplayPerformanceCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel, m_OpenWorkProgressCommand_k_u_BackingField) == 0x28, "LimaoNewsPlanReviewPhaseItemViewModel.m_OpenWorkProgressCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel, m_PhaseRecord_k_u_BackingField) == 0x30, "LimaoNewsPlanReviewPhaseItemViewModel.m_PhaseRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel, m_IsFinished_k_u_BackingField) == 0x40, "LimaoNewsPlanReviewPhaseItemViewModel.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel, m_PlanPhaseType_k_u_BackingField) == 0x44, "LimaoNewsPlanReviewPhaseItemViewModel.m_PlanPhaseType_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel, m_PlanPhaseID_k_u_BackingField) == 0x48, "LimaoNewsPlanReviewPhaseItemViewModel.m_PlanPhaseID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel, m_PlanID_k_u_BackingField) == 0x4C, "LimaoNewsPlanReviewPhaseItemViewModel.m_PlanID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPhaseItemViewModel, m_PhaseDesc_k_u_BackingField) == 0x50, "LimaoNewsPlanReviewPhaseItemViewModel.m_PhaseDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews

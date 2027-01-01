#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsPlanPhaseType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7AA050)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE7A9D60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PLANPHASEID_OFFSET UNITYSDK_OFFSET(0xE7AA060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PLANPHASEID_OFFSET UNITYSDK_OFFSET(0xE7AA070)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PLANPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE7AA080)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PLANPHASETYPE_OFFSET UNITYSDK_OFFSET(0xE7AA090)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PLANPHASEPARAM_OFFSET UNITYSDK_OFFSET(0xE7AA0A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PLANPHASEPARAM_OFFSET UNITYSDK_OFFSET(0xE7AA0B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PHASEDESC_OFFSET UNITYSDK_OFFSET(0xE7AA0C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PHASEDESC_OFFSET UNITYSDK_OFFSET(0xE7AA0D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PHASERECORD_OFFSET UNITYSDK_OFFSET(0xE7AA0E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PHASERECORD_OFFSET UNITYSDK_OFFSET(0xE7AA0F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_GOALNAME_OFFSET UNITYSDK_OFFSET(0xE7AA100)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_GOALNAME_OFFSET UNITYSDK_OFFSET(0xE7AA110)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PERFORMANCEFSVLIST_OFFSET UNITYSDK_OFFSET(0xE7AA120)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PERFORMANCEFSVLIST_OFFSET UNITYSDK_OFFSET(0xE7AA130)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PERFORMANCELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xE7AA140)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PERFORMANCELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xE7AA150)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE7AA160)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE7AA170)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPlanPhaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84989u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PerformanceFSVList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PerformanceLevelGraph_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PhaseRecord_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PhaseDesc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PlanPhaseType_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PlanPhaseParam_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_PlanPhaseID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_GoalName_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7AA050u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7A9D60u;
    static constexpr ::std::uintptr_t kRva_get_PlanPhaseID = 0xE7AA060u;
    static constexpr ::std::uintptr_t kRva_set_PlanPhaseID = 0xE7AA070u;
    static constexpr ::std::uintptr_t kRva_get_PlanPhaseType = 0xE7AA080u;
    static constexpr ::std::uintptr_t kRva_set_PlanPhaseType = 0xE7AA090u;
    static constexpr ::std::uintptr_t kRva_get_PlanPhaseParam = 0xE7AA0A0u;
    static constexpr ::std::uintptr_t kRva_set_PlanPhaseParam = 0xE7AA0B0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseDesc = 0xE7AA0C0u;
    static constexpr ::std::uintptr_t kRva_set_PhaseDesc = 0xE7AA0D0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseRecord = 0xE7AA0E0u;
    static constexpr ::std::uintptr_t kRva_set_PhaseRecord = 0xE7AA0F0u;
    static constexpr ::std::uintptr_t kRva_get_GoalName = 0xE7AA100u;
    static constexpr ::std::uintptr_t kRva_set_GoalName = 0xE7AA110u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceFSVList = 0xE7AA120u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceFSVList = 0xE7AA130u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceLevelGraph = 0xE7AA140u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceLevelGraph = 0xE7AA150u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xE7AA160u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0xE7AA170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPlanPhaseData_TypeDefinitionIndex = 84989u;
#pragma pack(push, 1)
class LimaoNewsPlanPhaseData : public ::Il2CppObject {
public:
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::Il2CppArray<::KFJKHEKMJKE*>* m_PerformanceFSVList_k_u_BackingField; // 0x18
    ::System::String* m_PerformanceLevelGraph_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_PhaseRecord_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_PhaseDesc_k_u_BackingField; // 0x38
    ::RPG::GameCore::LimaoNewsPlanPhaseType m_PlanPhaseType_k_u_BackingField; // 0x48
    ::System::UInt32 m_PlanPhaseParam_k_u_BackingField; // 0x4C
    ::System::UInt32 m_PlanPhaseID_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID m_GoalName_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7AA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7A9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PlanPhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanPhaseID { static constexpr ::std::uintptr_t rva = 0xE7AA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanPhaseID"; using Fn = Fn_get_PlanPhaseID; };
    ::System::UInt32 get_PlanPhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PLANPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PLANPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanPhaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlanPhaseID { static constexpr ::std::uintptr_t rva = 0xE7AA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanPhaseID"; using Fn = Fn_set_PlanPhaseID; };
    ::System::Void set_PlanPhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PLANPHASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PLANPHASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanPhaseType = ::RPG::GameCore::LimaoNewsPlanPhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanPhaseType { static constexpr ::std::uintptr_t rva = 0xE7AA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanPhaseType"; using Fn = Fn_get_PlanPhaseType; };
    ::RPG::GameCore::LimaoNewsPlanPhaseType get_PlanPhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PLANPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsPlanPhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PLANPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanPhaseType = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsPlanPhaseType, const ::MethodInfo*);
    struct Hook_set_PlanPhaseType { static constexpr ::std::uintptr_t rva = 0xE7AA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanPhaseType"; using Fn = Fn_set_PlanPhaseType; };
    ::System::Void set_PlanPhaseType(::RPG::GameCore::LimaoNewsPlanPhaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PLANPHASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsPlanPhaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PLANPHASETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanPhaseParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanPhaseParam { static constexpr ::std::uintptr_t rva = 0xE7AA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanPhaseParam"; using Fn = Fn_get_PlanPhaseParam; };
    ::System::UInt32 get_PlanPhaseParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PLANPHASEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PLANPHASEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanPhaseParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlanPhaseParam { static constexpr ::std::uintptr_t rva = 0xE7AA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanPhaseParam"; using Fn = Fn_set_PlanPhaseParam; };
    ::System::Void set_PlanPhaseParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PLANPHASEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PLANPHASEPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseDesc { static constexpr ::std::uintptr_t rva = 0xE7AA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseDesc"; using Fn = Fn_get_PhaseDesc; };
    ::RPG::Client::TextID get_PhaseDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PHASEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PHASEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PhaseDesc { static constexpr ::std::uintptr_t rva = 0xE7AA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseDesc"; using Fn = Fn_set_PhaseDesc; };
    ::System::Void set_PhaseDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PHASEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PHASEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseRecord = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseRecord { static constexpr ::std::uintptr_t rva = 0xE7AA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseRecord"; using Fn = Fn_get_PhaseRecord; };
    ::RPG::Client::TextID get_PhaseRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PHASERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PHASERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseRecord = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PhaseRecord { static constexpr ::std::uintptr_t rva = 0xE7AA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseRecord"; using Fn = Fn_set_PhaseRecord; };
    ::System::Void set_PhaseRecord(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PHASERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PHASERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoalName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoalName { static constexpr ::std::uintptr_t rva = 0xE7AA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoalName"; using Fn = Fn_get_GoalName; };
    ::RPG::Client::TextID get_GoalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_GOALNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_GOALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoalName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_GoalName { static constexpr ::std::uintptr_t rva = 0xE7AA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoalName"; using Fn = Fn_set_GoalName; };
    ::System::Void set_GoalName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_GOALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_GOALNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceFSVList = ::Il2CppArray<::KFJKHEKMJKE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceFSVList { static constexpr ::std::uintptr_t rva = 0xE7AA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceFSVList"; using Fn = Fn_get_PerformanceFSVList; };
    ::Il2CppArray<::KFJKHEKMJKE*>* get_PerformanceFSVList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PERFORMANCEFSVLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::KFJKHEKMJKE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PERFORMANCEFSVLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceFSVList = ::System::Void (*)(void*, ::Il2CppArray<::KFJKHEKMJKE*>*, const ::MethodInfo*);
    struct Hook_set_PerformanceFSVList { static constexpr ::std::uintptr_t rva = 0xE7AA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceFSVList"; using Fn = Fn_set_PerformanceFSVList; };
    ::System::Void set_PerformanceFSVList(::Il2CppArray<::KFJKHEKMJKE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PERFORMANCEFSVLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::KFJKHEKMJKE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PERFORMANCEFSVLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceLevelGraph = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceLevelGraph { static constexpr ::std::uintptr_t rva = 0xE7AA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceLevelGraph"; using Fn = Fn_get_PerformanceLevelGraph; };
    ::System::String* get_PerformanceLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PERFORMANCELEVELGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_PERFORMANCELEVELGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceLevelGraph = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PerformanceLevelGraph { static constexpr ::std::uintptr_t rva = 0xE7AA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceLevelGraph"; using Fn = Fn_set_PerformanceLevelGraph; };
    ::System::Void set_PerformanceLevelGraph(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PERFORMANCELEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_PERFORMANCELEVELGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xE7AA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0xE7AA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANPHASEDATA_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPlanPhaseData) == 0x68, "LimaoNewsPlanPhaseData size mismatch");
static_assert(offsetof(LimaoNewsPlanPhaseData, m_ImagePath_k_u_BackingField) == 0x10, "LimaoNewsPlanPhaseData.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanPhaseData, m_PerformanceFSVList_k_u_BackingField) == 0x18, "LimaoNewsPlanPhaseData.m_PerformanceFSVList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanPhaseData, m_PerformanceLevelGraph_k_u_BackingField) == 0x20, "LimaoNewsPlanPhaseData.m_PerformanceLevelGraph_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanPhaseData, m_PhaseRecord_k_u_BackingField) == 0x28, "LimaoNewsPlanPhaseData.m_PhaseRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanPhaseData, m_PhaseDesc_k_u_BackingField) == 0x38, "LimaoNewsPlanPhaseData.m_PhaseDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanPhaseData, m_PlanPhaseType_k_u_BackingField) == 0x48, "LimaoNewsPlanPhaseData.m_PlanPhaseType_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanPhaseData, m_PlanPhaseParam_k_u_BackingField) == 0x4C, "LimaoNewsPlanPhaseData.m_PlanPhaseParam_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanPhaseData, m_PlanPhaseID_k_u_BackingField) == 0x50, "LimaoNewsPlanPhaseData.m_PlanPhaseID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanPhaseData, m_GoalName_k_u_BackingField) == 0x58, "LimaoNewsPlanPhaseData.m_GoalName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews

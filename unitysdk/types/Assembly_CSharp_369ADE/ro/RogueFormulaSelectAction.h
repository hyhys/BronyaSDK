#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueSelectSourceType.h"

#define RPG_CLIENT_ROGUEFORMULASELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF375E40)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF375F70)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF375D60)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF375D70)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_SELECTFORMULAIDS_OFFSET UNITYSDK_OFFSET(0xF375D80)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_SELECTFORMULAIDS_OFFSET UNITYSDK_OFFSET(0xF375D90)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_HINTID_OFFSET UNITYSDK_OFFSET(0xF375DA0)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_HINTID_OFFSET UNITYSDK_OFFSET(0xF375DB0)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_CANROLL_OFFSET UNITYSDK_OFFSET(0xF375DC0)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_CANROLL_OFFSET UNITYSDK_OFFSET(0xF375DD0)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROLLFORMULATIMES_OFFSET UNITYSDK_OFFSET(0xF375DE0)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROLLFORMULATIMES_OFFSET UNITYSDK_OFFSET(0xF375DF0)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROLLFORMULAMAXTIMES_OFFSET UNITYSDK_OFFSET(0xF375E00)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROLLFORMULAMAXTIMES_OFFSET UNITYSDK_OFFSET(0xF375E10)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROLLFORMULACOSTS_OFFSET UNITYSDK_OFFSET(0xF375E20)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROLLFORMULACOSTS_OFFSET UNITYSDK_OFFSET(0xF375E30)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_REFRESHONROLLRSP_OFFSET UNITYSDK_OFFSET(0xF376000)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_SENDSELECTREQUEST_OFFSET UNITYSDK_OFFSET(0xF376600)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF376AF0)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF376B30)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF375EF0)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_REFRESHFORMULADATA_OFFSET UNITYSDK_OFFSET(0xF376090)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_REFRESHROLLINFO_OFFSET UNITYSDK_OFFSET(0xF376510)
#define RPG_CLIENT_ROGUEFORMULASELECTACTION_REPORTSELECTFORMULA_OFFSET UNITYSDK_OFFSET(0xF376750)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70145u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectFormulaIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RollFormulaCosts_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SourceType = 0x20u;
    static constexpr ::std::size_t kField_m_RollFormulaTimes_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_RollFormulaMaxTimes_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CanRoll_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_RogueActionID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HintID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF375E40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF375F70u;
    static constexpr ::std::uintptr_t kRva_get_RogueActionID = 0xF375D60u;
    static constexpr ::std::uintptr_t kRva_set_RogueActionID = 0xF375D70u;
    static constexpr ::std::uintptr_t kRva_get_SelectFormulaIDs = 0xF375D80u;
    static constexpr ::std::uintptr_t kRva_set_SelectFormulaIDs = 0xF375D90u;
    static constexpr ::std::uintptr_t kRva_get_HintID = 0xF375DA0u;
    static constexpr ::std::uintptr_t kRva_set_HintID = 0xF375DB0u;
    static constexpr ::std::uintptr_t kRva_get_CanRoll = 0xF375DC0u;
    static constexpr ::std::uintptr_t kRva_set_CanRoll = 0xF375DD0u;
    static constexpr ::std::uintptr_t kRva_get_RollFormulaTimes = 0xF375DE0u;
    static constexpr ::std::uintptr_t kRva_set_RollFormulaTimes = 0xF375DF0u;
    static constexpr ::std::uintptr_t kRva_get_RollFormulaMaxTimes = 0xF375E00u;
    static constexpr ::std::uintptr_t kRva_set_RollFormulaMaxTimes = 0xF375E10u;
    static constexpr ::std::uintptr_t kRva_get_RollFormulaCosts = 0xF375E20u;
    static constexpr ::std::uintptr_t kRva_set_RollFormulaCosts = 0xF375E30u;
    static constexpr ::std::uintptr_t kRva_RefreshOnRollRsp = 0xF376000u;
    static constexpr ::std::uintptr_t kRva_SendSelectRequest = 0xF376600u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF376AF0u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF376B30u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_m_Construct = 0xF375EF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFormulaData = 0xF376090u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRollInfo = 0xF376510u;
    static constexpr ::std::uintptr_t kRva_m_ReportSelectFormula = 0xF376750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaSelectAction_TypeDefinitionIndex = 70145u;
#pragma pack(push, 1)
class RogueFormulaSelectAction : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_SelectFormulaIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::Proto::ItemCost*>* m_RollFormulaCosts_k_u_BackingField; // 0x18
    ::RPG::Client::RogueSelectSourceType m_SourceType; // 0x20
    ::System::UInt32 m_RollFormulaTimes_k_u_BackingField; // 0x24
    ::System::UInt32 m_RollFormulaMaxTimes_k_u_BackingField; // 0x28
    ::System::Boolean m_CanRoll_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_RogueActionID_k_u_BackingField; // 0x30
    ::System::UInt32 m_HintID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::OFMCKLEMOMP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF375E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::OFMCKLEMOMP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::OFMCKLEMOMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::PAGJKBPPOKL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF375F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::PAGJKBPPOKL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PAGJKBPPOKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF375D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActionID"; using Fn = Fn_get_RogueActionID; };
    ::System::UInt32 get_RogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF375D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueActionID"; using Fn = Fn_set_RogueActionID; };
    ::System::Void set_RogueActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROGUEACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROGUEACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectFormulaIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectFormulaIDs { static constexpr ::std::uintptr_t rva = 0xF375D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectFormulaIDs"; using Fn = Fn_get_SelectFormulaIDs; };
    ::Il2CppList<::System::UInt32>* get_SelectFormulaIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_SELECTFORMULAIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_SELECTFORMULAIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectFormulaIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SelectFormulaIDs { static constexpr ::std::uintptr_t rva = 0xF375D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectFormulaIDs"; using Fn = Fn_set_SelectFormulaIDs; };
    ::System::Void set_SelectFormulaIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_SELECTFORMULAIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_SELECTFORMULAIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintID { static constexpr ::std::uintptr_t rva = 0xF375DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintID"; using Fn = Fn_get_HintID; };
    ::System::UInt32 get_HintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_HINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_HINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HintID { static constexpr ::std::uintptr_t rva = 0xF375DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintID"; using Fn = Fn_set_HintID; };
    ::System::Void set_HintID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_HINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_HINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRoll { static constexpr ::std::uintptr_t rva = 0xF375DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRoll"; using Fn = Fn_get_CanRoll; };
    ::System::Boolean get_CanRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_CANROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_CANROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanRoll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanRoll { static constexpr ::std::uintptr_t rva = 0xF375DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanRoll"; using Fn = Fn_set_CanRoll; };
    ::System::Void set_CanRoll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_CANROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_CANROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollFormulaTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollFormulaTimes { static constexpr ::std::uintptr_t rva = 0xF375DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollFormulaTimes"; using Fn = Fn_get_RollFormulaTimes; };
    ::System::UInt32 get_RollFormulaTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROLLFORMULATIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROLLFORMULATIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollFormulaTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RollFormulaTimes { static constexpr ::std::uintptr_t rva = 0xF375DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollFormulaTimes"; using Fn = Fn_set_RollFormulaTimes; };
    ::System::Void set_RollFormulaTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROLLFORMULATIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROLLFORMULATIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollFormulaMaxTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollFormulaMaxTimes { static constexpr ::std::uintptr_t rva = 0xF375E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollFormulaMaxTimes"; using Fn = Fn_get_RollFormulaMaxTimes; };
    ::System::UInt32 get_RollFormulaMaxTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROLLFORMULAMAXTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROLLFORMULAMAXTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollFormulaMaxTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RollFormulaMaxTimes { static constexpr ::std::uintptr_t rva = 0xF375E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollFormulaMaxTimes"; using Fn = Fn_set_RollFormulaMaxTimes; };
    ::System::Void set_RollFormulaMaxTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROLLFORMULAMAXTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROLLFORMULAMAXTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollFormulaCosts = ::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollFormulaCosts { static constexpr ::std::uintptr_t rva = 0xF375E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollFormulaCosts"; using Fn = Fn_get_RollFormulaCosts; };
    ::Il2CppList<::Proto::ItemCost*>* get_RollFormulaCosts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROLLFORMULACOSTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_GET_ROLLFORMULACOSTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollFormulaCosts = ::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*);
    struct Hook_set_RollFormulaCosts { static constexpr ::std::uintptr_t rva = 0xF375E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollFormulaCosts"; using Fn = Fn_set_RollFormulaCosts; };
    ::System::Void set_RollFormulaCosts(::Il2CppList<::Proto::ItemCost*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROLLFORMULACOSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_SET_ROLLFORMULACOSTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshOnRollRsp = ::System::Void (*)(void*, ::OFMCKLEMOMP*, const ::MethodInfo*);
    struct Hook_RefreshOnRollRsp { static constexpr ::std::uintptr_t rva = 0xF376000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOnRollRsp"; using Fn = Fn_RefreshOnRollRsp; };
    ::System::Void RefreshOnRollRsp(::OFMCKLEMOMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_REFRESHONROLLRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFMCKLEMOMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_REFRESHONROLLRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendSelectRequest = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendSelectRequest { static constexpr ::std::uintptr_t rva = 0xF376600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSelectRequest"; using Fn = Fn_SendSelectRequest; };
    ::System::Void SendSelectRequest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_SENDSELECTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_SENDSELECTREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF376AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF376B30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Construct = ::System::Void (*)(void*, ::OFMCKLEMOMP*, const ::MethodInfo*);
    struct Hook_m_Construct { static constexpr ::std::uintptr_t rva = 0xF375EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Construct"; using Fn = Fn_m_Construct; };
    ::System::Void m_Construct(::OFMCKLEMOMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_CONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFMCKLEMOMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_CONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshFormulaData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshFormulaData { static constexpr ::std::uintptr_t rva = 0xF376090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFormulaData"; using Fn = Fn_m_RefreshFormulaData; };
    ::System::Void m_RefreshFormulaData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_REFRESHFORMULADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_REFRESHFORMULADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRollInfo = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_m_RefreshRollInfo { static constexpr ::std::uintptr_t rva = 0xF376510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRollInfo"; using Fn = Fn_m_RefreshRollInfo; };
    ::System::Void m_RefreshRollInfo(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, ::CAGKEDMHEOI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_REFRESHROLLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_REFRESHROLLINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ReportSelectFormula = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ReportSelectFormula { static constexpr ::std::uintptr_t rva = 0xF376750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportSelectFormula"; using Fn = Fn_m_ReportSelectFormula; };
    ::System::Void m_ReportSelectFormula(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASELECTACTION_REPORTSELECTFORMULA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASELECTACTION_REPORTSELECTFORMULA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaSelectAction) == 0x38, "RogueFormulaSelectAction size mismatch");
static_assert(offsetof(RogueFormulaSelectAction, m_SelectFormulaIDs_k_u_BackingField) == 0x10, "RogueFormulaSelectAction.m_SelectFormulaIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaSelectAction, m_RollFormulaCosts_k_u_BackingField) == 0x18, "RogueFormulaSelectAction.m_RollFormulaCosts_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaSelectAction, m_SourceType) == 0x20, "RogueFormulaSelectAction.m_SourceType offset mismatch");
static_assert(offsetof(RogueFormulaSelectAction, m_RollFormulaTimes_k_u_BackingField) == 0x24, "RogueFormulaSelectAction.m_RollFormulaTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaSelectAction, m_RollFormulaMaxTimes_k_u_BackingField) == 0x28, "RogueFormulaSelectAction.m_RollFormulaMaxTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaSelectAction, m_CanRoll_k_u_BackingField) == 0x2C, "RogueFormulaSelectAction.m_CanRoll_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaSelectAction, m_RogueActionID_k_u_BackingField) == 0x30, "RogueFormulaSelectAction.m_RogueActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaSelectAction, m_HintID_k_u_BackingField) == 0x34, "RogueFormulaSelectAction.m_HintID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMCOSTCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE75E740)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xE75E1D0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xE75E1E0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE75E1F0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_GET_RESULTS_OFFSET UNITYSDK_OFFSET(0xE75E500)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_CREATE_OFFSET UNITYSDK_OFFSET(0xE75E630)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_SETTARGET_OFFSET UNITYSDK_OFFSET(0xE75E750)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_GENERATE_OFFSET UNITYSDK_OFFSET(0xE75E870)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_GETFULLREQUIREMENTCOSTS_OFFSET UNITYSDK_OFFSET(0xE75E8E0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xE75E830)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_GETITEMNEEDCOUNT_OFFSET UNITYSDK_OFFSET(0xE75F5A0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_GETTARGETNEEDCOUNT_OFFSET UNITYSDK_OFFSET(0xE75F760)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_CHECKTARGET_OFFSET UNITYSDK_OFFSET(0xE75F870)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_CHECKTARGET_OFFSET_2 UNITYSDK_OFFSET(0xE75FC40)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_TRYRECALCULATE_OFFSET UNITYSDK_OFFSET(0xE75E280)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_CLEARRESULTS_OFFSET UNITYSDK_OFFSET(0xE75FEE0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATE_OFFSET UNITYSDK_OFFSET(0xE75FFD0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATESINGLE_OFFSET UNITYSDK_OFFSET(0xE760280)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATESINGLE_OFFSET_2 UNITYSDK_OFFSET(0xE7602E0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATECOMPOSE_OFFSET UNITYSDK_OFFSET(0xE75F3C0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATECONVERT_OFFSET UNITYSDK_OFFSET(0xE75F4B0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_GETSTATE_OFFSET UNITYSDK_OFFSET(0xE75E2E0)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_CHECKSINGLE_OFFSET UNITYSDK_OFFSET(0xE75FA00)
#define RPG_CLIENT_ITEMCOSTCALCULATOR_GETCOMPOSEDATA_OFFSET UNITYSDK_OFFSET(0xE7605D0)

namespace RPG::Client {
namespace offsets {
struct ItemCostCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68814u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemConvert = 0x10u;
    static constexpr ::std::size_t kField_m_CurFullItemCosts = 0x18u;
    static constexpr ::std::size_t kField_m_Targets = 0x20u;
    static constexpr ::std::size_t kField_m_ItemExchange = 0x28u;
    static constexpr ::std::size_t kField_m_Results = 0x30u;
    static constexpr ::std::size_t kField_m_ItemCompose = 0x38u;
    static constexpr ::std::size_t kField_m_ItemCostCalculatorContext = 0x40u;
    static constexpr ::std::size_t kField_m_IsDirty_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE75E740u;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0xE75E1D0u;
    static constexpr ::std::uintptr_t kRva_set_IsDirty = 0xE75E1E0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE75E1F0u;
    static constexpr ::std::uintptr_t kRva_get_Results = 0xE75E500u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE75E630u;
    static constexpr ::std::uintptr_t kRva_SetTarget = 0xE75E750u;
    static constexpr ::std::uintptr_t kRva_Generate = 0xE75E870u;
    static constexpr ::std::uintptr_t kRva_GetFullRequirementCosts = 0xE75E8E0u;
    static constexpr ::std::uintptr_t kRva_MarkDirty = 0xE75E830u;
    static constexpr ::std::uintptr_t kRva_GetItemNeedCount = 0xE75F5A0u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetNeedCount = 0xE75F760u;
    static constexpr ::std::uintptr_t kRva_CheckTarget = 0xE75F870u;
    static constexpr ::std::uintptr_t kRva_CheckTarget_2 = 0xE75FC40u;
    static constexpr ::std::uintptr_t kRva_m_TryRecalculate = 0xE75E280u;
    static constexpr ::std::uintptr_t kRva_m_ClearResults = 0xE75FEE0u;
    static constexpr ::std::uintptr_t kRva_m_Calculate = 0xE75FFD0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateSingle = 0xE760280u;
    static constexpr ::std::uintptr_t kRva_m_CalculateSingle_2 = 0xE7602E0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateCompose = 0xE75F3C0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateConvert = 0xE75F4B0u;
    static constexpr ::std::uintptr_t kRva_m_GetState = 0xE75E2E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckSingle = 0xE75FA00u;
    static constexpr ::std::uintptr_t kRva_m_GetComposeData = 0xE7605D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemCostCalculator_TypeDefinitionIndex = 68814u;
#pragma pack(push, 1)
class ItemCostCalculator : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::ItemCostCalculator__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::ItemCostCalculator__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::ItemCostCalculator__u_u_c_u_DisplayClass21_0;
    ::EBIGAFIGJCG* m_ItemConvert; // 0x10
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_CurFullItemCosts; // 0x18
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* m_Targets; // 0x20
    ::NPBNILHKEOD* m_ItemExchange; // 0x28
    ::Il2CppList<::RPG::Client::ItemCostCalculateResult*>* m_Results; // 0x30
    ::GIFOLHLECBI* m_ItemCompose; // 0x38
    ::PNEBINMALON* m_ItemCostCalculatorContext; // 0x40
    ::System::Boolean m_IsDirty_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE75E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0xE75E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDirty { static constexpr ::std::uintptr_t rva = 0xE75E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDirty"; using Fn = Fn_set_IsDirty; };
    ::System::Void set_IsDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_SET_ISDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_SET_ISDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::ItemCostState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE75E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::ItemCostState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemCostState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Results = ::Il2CppList<::RPG::Client::ItemCostCalculateResult*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Results { static constexpr ::std::uintptr_t rva = 0xE75E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Results"; using Fn = Fn_get_Results; };
    ::Il2CppList<::RPG::Client::ItemCostCalculateResult*>* get_Results(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_GET_RESULTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemCostCalculateResult*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_GET_RESULTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ItemCostCalculator* (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE75E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ItemCostCalculator* Create(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemCostCalculator* (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetTarget = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_SetTarget { static constexpr ::std::uintptr_t rva = 0xE75E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTarget"; using Fn = Fn_SetTarget; };
    ::System::Void SetTarget(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_SETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_SETTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Generate = ::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*);
    struct Hook_Generate { static constexpr ::std::uintptr_t rva = 0xE75E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Generate"; using Fn = Fn_Generate; };
    ::Il2CppList<::Proto::ItemCost*>* Generate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_GENERATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_GENERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFullRequirementCosts = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFullRequirementCosts { static constexpr ::std::uintptr_t rva = 0xE75E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullRequirementCosts"; using Fn = Fn_GetFullRequirementCosts; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* GetFullRequirementCosts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_GETFULLREQUIREMENTCOSTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_GETFULLREQUIREMENTCOSTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirty { static constexpr ::std::uintptr_t rva = 0xE75E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDirty"; using Fn = Fn_MarkDirty; };
    ::System::Void MarkDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_MARKDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_MARKDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItemNeedCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemNeedCount { static constexpr ::std::uintptr_t rva = 0xE75F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemNeedCount"; using Fn = Fn_GetItemNeedCount; };
    ::System::UInt32 GetItemNeedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_GETITEMNEEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_GETITEMNEEDCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTargetNeedCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTargetNeedCount { static constexpr ::std::uintptr_t rva = 0xE75F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetNeedCount"; using Fn = Fn_m_GetTargetNeedCount; };
    ::System::UInt32 m_GetTargetNeedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_GETTARGETNEEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_GETTARGETNEEDCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTarget = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_CheckTarget { static constexpr ::std::uintptr_t rva = 0xE75F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTarget"; using Fn = Fn_CheckTarget; };
    ::System::Boolean CheckTarget(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CHECKTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CHECKTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTarget_2 = ::System::Boolean (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CheckTarget_2 { static constexpr ::std::uintptr_t rva = 0xE75FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTarget"; using Fn = Fn_CheckTarget_2; };
    ::System::Boolean CheckTarget_2(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CHECKTARGET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CHECKTARGET_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRecalculate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRecalculate { static constexpr ::std::uintptr_t rva = 0xE75E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRecalculate"; using Fn = Fn_m_TryRecalculate; };
    ::System::Void m_TryRecalculate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_TRYRECALCULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_TRYRECALCULATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearResults = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearResults { static constexpr ::std::uintptr_t rva = 0xE75FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearResults"; using Fn = Fn_m_ClearResults; };
    ::System::Void m_ClearResults(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CLEARRESULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CLEARRESULTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Calculate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Calculate { static constexpr ::std::uintptr_t rva = 0xE75FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Calculate"; using Fn = Fn_m_Calculate; };
    ::System::Void m_Calculate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateSingle = ::RPG::Client::ItemCostCalculateResult* (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_m_CalculateSingle { static constexpr ::std::uintptr_t rva = 0xE760280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateSingle"; using Fn = Fn_m_CalculateSingle; };
    ::RPG::Client::ItemCostCalculateResult* m_CalculateSingle(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATESINGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemCostCalculateResult* (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATESINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateSingle_2 = ::RPG::Client::ItemCostCalculateResult* (*)(void*, ::PNEBINMALON*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_m_CalculateSingle_2 { static constexpr ::std::uintptr_t rva = 0xE7602E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateSingle"; using Fn = Fn_m_CalculateSingle_2; };
    ::RPG::Client::ItemCostCalculateResult* m_CalculateSingle_2(::PNEBINMALON* a1, ::RPG::GameCore::ItemConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATESINGLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemCostCalculateResult* (*)(void*, ::PNEBINMALON*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATESINGLE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateCompose = ::System::Void (*)(void*, ::PNEBINMALON*, ::RPG::GameCore::ItemConfig*, ::System::UInt32, ::System::UInt32*, ::RPG::Client::ComposeItemCost**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CalculateCompose { static constexpr ::std::uintptr_t rva = 0xE75F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateCompose"; using Fn = Fn_m_CalculateCompose; };
    ::System::Void m_CalculateCompose(::PNEBINMALON* a1, ::RPG::GameCore::ItemConfig* a2, ::System::UInt32 a3, ::System::UInt32* a4, ::RPG::Client::ComposeItemCost** a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATECOMPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNEBINMALON*, ::RPG::GameCore::ItemConfig*, ::System::UInt32, ::System::UInt32*, ::RPG::Client::ComposeItemCost**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATECOMPOSE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_CalculateConvert = ::System::Void (*)(void*, ::PNEBINMALON*, ::RPG::GameCore::ItemConfig*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CalculateConvert { static constexpr ::std::uintptr_t rva = 0xE75F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateConvert"; using Fn = Fn_m_CalculateConvert; };
    ::System::Void m_CalculateConvert(::PNEBINMALON* a1, ::RPG::GameCore::ItemConfig* a2, ::System::UInt32 a3, ::System::UInt32* a4, ::System::UInt32* a5, ::System::UInt32* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATECONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNEBINMALON*, ::RPG::GameCore::ItemConfig*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CALCULATECONVERT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_GetState = ::RPG::Client::ItemCostState (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetState { static constexpr ::std::uintptr_t rva = 0xE75E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetState"; using Fn = Fn_m_GetState; };
    ::RPG::Client::ItemCostState m_GetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemCostState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_GETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckSingle = ::System::Boolean (*)(void*, ::PNEBINMALON**, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_m_CheckSingle { static constexpr ::std::uintptr_t rva = 0xE75FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSingle"; using Fn = Fn_m_CheckSingle; };
    ::System::Boolean m_CheckSingle(::PNEBINMALON** a1, ::RPG::GameCore::ItemConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_CHECKSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PNEBINMALON**, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_CHECKSINGLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetComposeData = ::RPG::Client::ComposeItemData* (*)(void*, ::System::UInt32, ::PNEBINMALON*, const ::MethodInfo*);
    struct Hook_m_GetComposeData { static constexpr ::std::uintptr_t rva = 0xE7605D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetComposeData"; using Fn = Fn_m_GetComposeData; };
    ::RPG::Client::ComposeItemData* m_GetComposeData(::System::UInt32 a1, ::PNEBINMALON* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATOR_GETCOMPOSEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComposeItemData* (*)(void*, ::System::UInt32, ::PNEBINMALON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATOR_GETCOMPOSEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemCostCalculator) == 0x50, "ItemCostCalculator size mismatch");
static_assert(offsetof(ItemCostCalculator, m_ItemConvert) == 0x10, "ItemCostCalculator.m_ItemConvert offset mismatch");
static_assert(offsetof(ItemCostCalculator, m_CurFullItemCosts) == 0x18, "ItemCostCalculator.m_CurFullItemCosts offset mismatch");
static_assert(offsetof(ItemCostCalculator, m_Targets) == 0x20, "ItemCostCalculator.m_Targets offset mismatch");
static_assert(offsetof(ItemCostCalculator, m_ItemExchange) == 0x28, "ItemCostCalculator.m_ItemExchange offset mismatch");
static_assert(offsetof(ItemCostCalculator, m_Results) == 0x30, "ItemCostCalculator.m_Results offset mismatch");
static_assert(offsetof(ItemCostCalculator, m_ItemCompose) == 0x38, "ItemCostCalculator.m_ItemCompose offset mismatch");
static_assert(offsetof(ItemCostCalculator, m_ItemCostCalculatorContext) == 0x40, "ItemCostCalculator.m_ItemCostCalculatorContext offset mismatch");
static_assert(offsetof(ItemCostCalculator, m_IsDirty_k_u_BackingField) == 0x48, "ItemCostCalculator.m_IsDirty_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

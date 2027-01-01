#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xE7704D0)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_LEVELAFTERQUICKGROW_OFFSET UNITYSDK_OFFSET(0xE770330)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_LEVELAFTERQUICKGROW_OFFSET UNITYSDK_OFFSET(0xE770340)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET UNITYSDK_OFFSET(0xE770350)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET UNITYSDK_OFFSET(0xE770360)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_MATERIALSWILLCOST_OFFSET UNITYSDK_OFFSET(0xE770370)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_MATERIALSWILLCOST_OFFSET UNITYSDK_OFFSET(0xE770380)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_USEDLIGHTCONECOUNT_OFFSET UNITYSDK_OFFSET(0xE770390)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_USEDLIGHTCONECOUNT_OFFSET UNITYSDK_OFFSET(0xE7703A0)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_TOTALCONVERTABLELIGHTCONECOUNT_OFFSET UNITYSDK_OFFSET(0xE7703B0)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_TOTALCONVERTABLELIGHTCONECOUNT_OFFSET UNITYSDK_OFFSET(0xE7703C0)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_FIRSTSELECTEDLIGHTCONE_OFFSET UNITYSDK_OFFSET(0xE7703D0)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_FIRSTSELECTEDLIGHTCONE_OFFSET UNITYSDK_OFFSET(0xE7703E0)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_ADDITIONEXP_OFFSET UNITYSDK_OFFSET(0xE7703F0)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_ADDITIONEXP_OFFSET UNITYSDK_OFFSET(0xE770400)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_LEVELUPCOSTSFORREQ_OFFSET UNITYSDK_OFFSET(0xE770410)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_LEVELUPCOSTSFORREQ_OFFSET UNITYSDK_OFFSET(0xE770420)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_PROMOTIONCOSTFORREQ_OFFSET UNITYSDK_OFFSET(0xE770430)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_PROMOTIONCOSTFORREQ_OFFSET UNITYSDK_OFFSET(0xE770440)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_HASACTUALPROGRESS_OFFSET UNITYSDK_OFFSET(0xE770450)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_HASACTUALPROGRESS_OFFSET UNITYSDK_OFFSET(0xE770460)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_CANNOTDIRECTGROW_OFFSET UNITYSDK_OFFSET(0xE770470)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_CANNOTDIRECTGROW_OFFSET UNITYSDK_OFFSET(0xE770480)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_FARMABLEITEMID_OFFSET UNITYSDK_OFFSET(0xE770490)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_FARMABLEITEMID_OFFSET UNITYSDK_OFFSET(0xE7704A0)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_FARMABLEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE7704B0)
#define RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_FARMABLEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE7704C0)

namespace RPG::Client {
namespace offsets {
struct LightConeGrowPlanResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68836u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PromotionCostForReq_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FirstSelectedLightCone_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaterialsWillCost_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LevelUpCostsForReq_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FarmableItemCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HasActualProgress_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_CannotDirectGrow_k_u_BackingField = 0x35u;
    static constexpr ::std::size_t kField_m_TotalConvertableLightConeCount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AdditionExp_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_UsedLightConeCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PromotionLevelAfterQuickGrow_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_FarmableItemID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_LevelAfterQuickGrow_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7704D0u;
    static constexpr ::std::uintptr_t kRva_get_LevelAfterQuickGrow = 0xE770330u;
    static constexpr ::std::uintptr_t kRva_set_LevelAfterQuickGrow = 0xE770340u;
    static constexpr ::std::uintptr_t kRva_get_PromotionLevelAfterQuickGrow = 0xE770350u;
    static constexpr ::std::uintptr_t kRva_set_PromotionLevelAfterQuickGrow = 0xE770360u;
    static constexpr ::std::uintptr_t kRva_get_MaterialsWillCost = 0xE770370u;
    static constexpr ::std::uintptr_t kRva_set_MaterialsWillCost = 0xE770380u;
    static constexpr ::std::uintptr_t kRva_get_UsedLightConeCount = 0xE770390u;
    static constexpr ::std::uintptr_t kRva_set_UsedLightConeCount = 0xE7703A0u;
    static constexpr ::std::uintptr_t kRva_get_TotalConvertableLightConeCount = 0xE7703B0u;
    static constexpr ::std::uintptr_t kRva_set_TotalConvertableLightConeCount = 0xE7703C0u;
    static constexpr ::std::uintptr_t kRva_get_FirstSelectedLightCone = 0xE7703D0u;
    static constexpr ::std::uintptr_t kRva_set_FirstSelectedLightCone = 0xE7703E0u;
    static constexpr ::std::uintptr_t kRva_get_AdditionExp = 0xE7703F0u;
    static constexpr ::std::uintptr_t kRva_set_AdditionExp = 0xE770400u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpCostsForReq = 0xE770410u;
    static constexpr ::std::uintptr_t kRva_set_LevelUpCostsForReq = 0xE770420u;
    static constexpr ::std::uintptr_t kRva_get_PromotionCostForReq = 0xE770430u;
    static constexpr ::std::uintptr_t kRva_set_PromotionCostForReq = 0xE770440u;
    static constexpr ::std::uintptr_t kRva_get_HasActualProgress = 0xE770450u;
    static constexpr ::std::uintptr_t kRva_set_HasActualProgress = 0xE770460u;
    static constexpr ::std::uintptr_t kRva_get_CannotDirectGrow = 0xE770470u;
    static constexpr ::std::uintptr_t kRva_set_CannotDirectGrow = 0xE770480u;
    static constexpr ::std::uintptr_t kRva_get_FarmableItemID = 0xE770490u;
    static constexpr ::std::uintptr_t kRva_set_FarmableItemID = 0xE7704A0u;
    static constexpr ::std::uintptr_t kRva_get_FarmableItemCount = 0xE7704B0u;
    static constexpr ::std::uintptr_t kRva_set_FarmableItemCount = 0xE7704C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeGrowPlanResult_TypeDefinitionIndex = 68836u;
#pragma pack(push, 1)
class LightConeGrowPlanResult : public ::Il2CppObject {
public:
    ::Il2CppList<::Proto::ItemCost*>* m_PromotionCostForReq_k_u_BackingField; // 0x10
    ::RPG::Client::ItemData* m_FirstSelectedLightCone_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_MaterialsWillCost_k_u_BackingField; // 0x20
    ::Il2CppList<::Proto::ItemCost*>* m_LevelUpCostsForReq_k_u_BackingField; // 0x28
    ::System::UInt32 m_FarmableItemCount_k_u_BackingField; // 0x30
    ::System::Boolean m_HasActualProgress_k_u_BackingField; // 0x34
    ::System::Boolean m_CannotDirectGrow_k_u_BackingField; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Int32 m_TotalConvertableLightConeCount_k_u_BackingField; // 0x38
    ::System::UInt32 m_AdditionExp_k_u_BackingField; // 0x3C
    ::System::UInt32 m_UsedLightConeCount_k_u_BackingField; // 0x40
    ::System::UInt32 m_PromotionLevelAfterQuickGrow_k_u_BackingField; // 0x44
    ::System::UInt32 m_FarmableItemID_k_u_BackingField; // 0x48
    ::System::UInt32 m_LevelAfterQuickGrow_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7704D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelAfterQuickGrow = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelAfterQuickGrow { static constexpr ::std::uintptr_t rva = 0xE770330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelAfterQuickGrow"; using Fn = Fn_get_LevelAfterQuickGrow; };
    ::System::UInt32 get_LevelAfterQuickGrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_LEVELAFTERQUICKGROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_LEVELAFTERQUICKGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelAfterQuickGrow = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelAfterQuickGrow { static constexpr ::std::uintptr_t rva = 0xE770340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelAfterQuickGrow"; using Fn = Fn_set_LevelAfterQuickGrow; };
    ::System::Void set_LevelAfterQuickGrow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_LEVELAFTERQUICKGROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_LEVELAFTERQUICKGROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PromotionLevelAfterQuickGrow = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionLevelAfterQuickGrow { static constexpr ::std::uintptr_t rva = 0xE770350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionLevelAfterQuickGrow"; using Fn = Fn_get_PromotionLevelAfterQuickGrow; };
    ::System::UInt32 get_PromotionLevelAfterQuickGrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PromotionLevelAfterQuickGrow = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PromotionLevelAfterQuickGrow { static constexpr ::std::uintptr_t rva = 0xE770360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotionLevelAfterQuickGrow"; using Fn = Fn_set_PromotionLevelAfterQuickGrow; };
    ::System::Void set_PromotionLevelAfterQuickGrow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaterialsWillCost = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialsWillCost { static constexpr ::std::uintptr_t rva = 0xE770370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialsWillCost"; using Fn = Fn_get_MaterialsWillCost; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* get_MaterialsWillCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_MATERIALSWILLCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_MATERIALSWILLCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaterialsWillCost = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_MaterialsWillCost { static constexpr ::std::uintptr_t rva = 0xE770380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaterialsWillCost"; using Fn = Fn_set_MaterialsWillCost; };
    ::System::Void set_MaterialsWillCost(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_MATERIALSWILLCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_MATERIALSWILLCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsedLightConeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsedLightConeCount { static constexpr ::std::uintptr_t rva = 0xE770390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsedLightConeCount"; using Fn = Fn_get_UsedLightConeCount; };
    ::System::UInt32 get_UsedLightConeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_USEDLIGHTCONECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_USEDLIGHTCONECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsedLightConeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UsedLightConeCount { static constexpr ::std::uintptr_t rva = 0xE7703A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsedLightConeCount"; using Fn = Fn_set_UsedLightConeCount; };
    ::System::Void set_UsedLightConeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_USEDLIGHTCONECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_USEDLIGHTCONECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalConvertableLightConeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalConvertableLightConeCount { static constexpr ::std::uintptr_t rva = 0xE7703B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalConvertableLightConeCount"; using Fn = Fn_get_TotalConvertableLightConeCount; };
    ::System::Int32 get_TotalConvertableLightConeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_TOTALCONVERTABLELIGHTCONECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_TOTALCONVERTABLELIGHTCONECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalConvertableLightConeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalConvertableLightConeCount { static constexpr ::std::uintptr_t rva = 0xE7703C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalConvertableLightConeCount"; using Fn = Fn_set_TotalConvertableLightConeCount; };
    ::System::Void set_TotalConvertableLightConeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_TOTALCONVERTABLELIGHTCONECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_TOTALCONVERTABLELIGHTCONECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstSelectedLightCone = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstSelectedLightCone { static constexpr ::std::uintptr_t rva = 0xE7703D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstSelectedLightCone"; using Fn = Fn_get_FirstSelectedLightCone; };
    ::RPG::Client::ItemData* get_FirstSelectedLightCone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_FIRSTSELECTEDLIGHTCONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_FIRSTSELECTEDLIGHTCONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstSelectedLightCone = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_FirstSelectedLightCone { static constexpr ::std::uintptr_t rva = 0xE7703E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstSelectedLightCone"; using Fn = Fn_set_FirstSelectedLightCone; };
    ::System::Void set_FirstSelectedLightCone(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_FIRSTSELECTEDLIGHTCONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_FIRSTSELECTEDLIGHTCONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditionExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionExp { static constexpr ::std::uintptr_t rva = 0xE7703F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionExp"; using Fn = Fn_get_AdditionExp; };
    ::System::UInt32 get_AdditionExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_ADDITIONEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_ADDITIONEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditionExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AdditionExp { static constexpr ::std::uintptr_t rva = 0xE770400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionExp"; using Fn = Fn_set_AdditionExp; };
    ::System::Void set_AdditionExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_ADDITIONEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_ADDITIONEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelUpCostsForReq = ::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpCostsForReq { static constexpr ::std::uintptr_t rva = 0xE770410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpCostsForReq"; using Fn = Fn_get_LevelUpCostsForReq; };
    ::Il2CppList<::Proto::ItemCost*>* get_LevelUpCostsForReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_LEVELUPCOSTSFORREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_LEVELUPCOSTSFORREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUpCostsForReq = ::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*);
    struct Hook_set_LevelUpCostsForReq { static constexpr ::std::uintptr_t rva = 0xE770420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUpCostsForReq"; using Fn = Fn_set_LevelUpCostsForReq; };
    ::System::Void set_LevelUpCostsForReq(::Il2CppList<::Proto::ItemCost*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_LEVELUPCOSTSFORREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_LEVELUPCOSTSFORREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PromotionCostForReq = ::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionCostForReq { static constexpr ::std::uintptr_t rva = 0xE770430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionCostForReq"; using Fn = Fn_get_PromotionCostForReq; };
    ::Il2CppList<::Proto::ItemCost*>* get_PromotionCostForReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_PROMOTIONCOSTFORREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_PROMOTIONCOSTFORREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PromotionCostForReq = ::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*);
    struct Hook_set_PromotionCostForReq { static constexpr ::std::uintptr_t rva = 0xE770440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotionCostForReq"; using Fn = Fn_set_PromotionCostForReq; };
    ::System::Void set_PromotionCostForReq(::Il2CppList<::Proto::ItemCost*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_PROMOTIONCOSTFORREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_PROMOTIONCOSTFORREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasActualProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasActualProgress { static constexpr ::std::uintptr_t rva = 0xE770450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasActualProgress"; using Fn = Fn_get_HasActualProgress; };
    ::System::Boolean get_HasActualProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_HASACTUALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_HASACTUALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasActualProgress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasActualProgress { static constexpr ::std::uintptr_t rva = 0xE770460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasActualProgress"; using Fn = Fn_set_HasActualProgress; };
    ::System::Void set_HasActualProgress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_HASACTUALPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_HASACTUALPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CannotDirectGrow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CannotDirectGrow { static constexpr ::std::uintptr_t rva = 0xE770470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CannotDirectGrow"; using Fn = Fn_get_CannotDirectGrow; };
    ::System::Boolean get_CannotDirectGrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_CANNOTDIRECTGROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_CANNOTDIRECTGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CannotDirectGrow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CannotDirectGrow { static constexpr ::std::uintptr_t rva = 0xE770480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CannotDirectGrow"; using Fn = Fn_set_CannotDirectGrow; };
    ::System::Void set_CannotDirectGrow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_CANNOTDIRECTGROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_CANNOTDIRECTGROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarmableItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmableItemID { static constexpr ::std::uintptr_t rva = 0xE770490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmableItemID"; using Fn = Fn_get_FarmableItemID; };
    ::System::UInt32 get_FarmableItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_FARMABLEITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_FARMABLEITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarmableItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FarmableItemID { static constexpr ::std::uintptr_t rva = 0xE7704A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarmableItemID"; using Fn = Fn_set_FarmableItemID; };
    ::System::Void set_FarmableItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_FARMABLEITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_FARMABLEITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarmableItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmableItemCount { static constexpr ::std::uintptr_t rva = 0xE7704B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmableItemCount"; using Fn = Fn_get_FarmableItemCount; };
    ::System::UInt32 get_FarmableItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_FARMABLEITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_GET_FARMABLEITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarmableItemCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FarmableItemCount { static constexpr ::std::uintptr_t rva = 0xE7704C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarmableItemCount"; using Fn = Fn_set_FarmableItemCount; };
    ::System::Void set_FarmableItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_FARMABLEITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWPLANRESULT_SET_FARMABLEITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeGrowPlanResult) == 0x50, "LightConeGrowPlanResult size mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_PromotionCostForReq_k_u_BackingField) == 0x10, "LightConeGrowPlanResult.m_PromotionCostForReq_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_FirstSelectedLightCone_k_u_BackingField) == 0x18, "LightConeGrowPlanResult.m_FirstSelectedLightCone_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_MaterialsWillCost_k_u_BackingField) == 0x20, "LightConeGrowPlanResult.m_MaterialsWillCost_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_LevelUpCostsForReq_k_u_BackingField) == 0x28, "LightConeGrowPlanResult.m_LevelUpCostsForReq_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_FarmableItemCount_k_u_BackingField) == 0x30, "LightConeGrowPlanResult.m_FarmableItemCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_HasActualProgress_k_u_BackingField) == 0x34, "LightConeGrowPlanResult.m_HasActualProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_CannotDirectGrow_k_u_BackingField) == 0x35, "LightConeGrowPlanResult.m_CannotDirectGrow_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_TotalConvertableLightConeCount_k_u_BackingField) == 0x38, "LightConeGrowPlanResult.m_TotalConvertableLightConeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_AdditionExp_k_u_BackingField) == 0x3C, "LightConeGrowPlanResult.m_AdditionExp_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_UsedLightConeCount_k_u_BackingField) == 0x40, "LightConeGrowPlanResult.m_UsedLightConeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_PromotionLevelAfterQuickGrow_k_u_BackingField) == 0x44, "LightConeGrowPlanResult.m_PromotionLevelAfterQuickGrow_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_FarmableItemID_k_u_BackingField) == 0x48, "LightConeGrowPlanResult.m_FarmableItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(LightConeGrowPlanResult, m_LevelAfterQuickGrow_k_u_BackingField) == 0x4C, "LightConeGrowPlanResult.m_LevelAfterQuickGrow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

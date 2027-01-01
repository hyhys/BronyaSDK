#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARGROWPLANRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xD93E080)
#define RPG_CLIENT_AVATARGROWPLANRESULT_GET_LEVELAFTERQUICKGROW_OFFSET UNITYSDK_OFFSET(0xD93DF60)
#define RPG_CLIENT_AVATARGROWPLANRESULT_SET_LEVELAFTERQUICKGROW_OFFSET UNITYSDK_OFFSET(0xD93DF70)
#define RPG_CLIENT_AVATARGROWPLANRESULT_GET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET UNITYSDK_OFFSET(0xD93DF80)
#define RPG_CLIENT_AVATARGROWPLANRESULT_SET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET UNITYSDK_OFFSET(0xD93DF90)
#define RPG_CLIENT_AVATARGROWPLANRESULT_GET_MATERIALSWILLCOST_OFFSET UNITYSDK_OFFSET(0xD93DFA0)
#define RPG_CLIENT_AVATARGROWPLANRESULT_SET_MATERIALSWILLCOST_OFFSET UNITYSDK_OFFSET(0xD93DFB0)
#define RPG_CLIENT_AVATARGROWPLANRESULT_GET_LEVELUPCOSTSFORREQ_OFFSET UNITYSDK_OFFSET(0xD93DFC0)
#define RPG_CLIENT_AVATARGROWPLANRESULT_SET_LEVELUPCOSTSFORREQ_OFFSET UNITYSDK_OFFSET(0xD93DFD0)
#define RPG_CLIENT_AVATARGROWPLANRESULT_GET_PROMOTIONCOSTFORREQ_OFFSET UNITYSDK_OFFSET(0xD93DFE0)
#define RPG_CLIENT_AVATARGROWPLANRESULT_SET_PROMOTIONCOSTFORREQ_OFFSET UNITYSDK_OFFSET(0xD93DFF0)
#define RPG_CLIENT_AVATARGROWPLANRESULT_GET_HASACTUALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD93E000)
#define RPG_CLIENT_AVATARGROWPLANRESULT_SET_HASACTUALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD93E010)
#define RPG_CLIENT_AVATARGROWPLANRESULT_GET_CANNOTDIRECTGROW_OFFSET UNITYSDK_OFFSET(0xD93E020)
#define RPG_CLIENT_AVATARGROWPLANRESULT_SET_CANNOTDIRECTGROW_OFFSET UNITYSDK_OFFSET(0xD93E030)
#define RPG_CLIENT_AVATARGROWPLANRESULT_GET_FARMABLEITEMID_OFFSET UNITYSDK_OFFSET(0xD93E040)
#define RPG_CLIENT_AVATARGROWPLANRESULT_SET_FARMABLEITEMID_OFFSET UNITYSDK_OFFSET(0xD93E050)
#define RPG_CLIENT_AVATARGROWPLANRESULT_GET_FARMABLEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xD93E060)
#define RPG_CLIENT_AVATARGROWPLANRESULT_SET_FARMABLEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xD93E070)

namespace RPG::Client {
namespace offsets {
struct AvatarGrowPlanResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65057u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaterialsWillCost_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PromotionCostForReq_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LevelUpCostsForReq_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LevelAfterQuickGrow_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FarmableItemCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CannotDirectGrow_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HasActualProgress_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_FarmableItemID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_PromotionLevelAfterQuickGrow_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD93E080u;
    static constexpr ::std::uintptr_t kRva_get_LevelAfterQuickGrow = 0xD93DF60u;
    static constexpr ::std::uintptr_t kRva_set_LevelAfterQuickGrow = 0xD93DF70u;
    static constexpr ::std::uintptr_t kRva_get_PromotionLevelAfterQuickGrow = 0xD93DF80u;
    static constexpr ::std::uintptr_t kRva_set_PromotionLevelAfterQuickGrow = 0xD93DF90u;
    static constexpr ::std::uintptr_t kRva_get_MaterialsWillCost = 0xD93DFA0u;
    static constexpr ::std::uintptr_t kRva_set_MaterialsWillCost = 0xD93DFB0u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpCostsForReq = 0xD93DFC0u;
    static constexpr ::std::uintptr_t kRva_set_LevelUpCostsForReq = 0xD93DFD0u;
    static constexpr ::std::uintptr_t kRva_get_PromotionCostForReq = 0xD93DFE0u;
    static constexpr ::std::uintptr_t kRva_set_PromotionCostForReq = 0xD93DFF0u;
    static constexpr ::std::uintptr_t kRva_get_HasActualProgress = 0xD93E000u;
    static constexpr ::std::uintptr_t kRva_set_HasActualProgress = 0xD93E010u;
    static constexpr ::std::uintptr_t kRva_get_CannotDirectGrow = 0xD93E020u;
    static constexpr ::std::uintptr_t kRva_set_CannotDirectGrow = 0xD93E030u;
    static constexpr ::std::uintptr_t kRva_get_FarmableItemID = 0xD93E040u;
    static constexpr ::std::uintptr_t kRva_set_FarmableItemID = 0xD93E050u;
    static constexpr ::std::uintptr_t kRva_get_FarmableItemCount = 0xD93E060u;
    static constexpr ::std::uintptr_t kRva_set_FarmableItemCount = 0xD93E070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarGrowPlanResult_TypeDefinitionIndex = 65057u;
#pragma pack(push, 1)
class AvatarGrowPlanResult : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_MaterialsWillCost_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_PromotionCostForReq_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_LevelUpCostsForReq_k_u_BackingField; // 0x20
    ::System::UInt32 m_LevelAfterQuickGrow_k_u_BackingField; // 0x28
    ::System::UInt32 m_FarmableItemCount_k_u_BackingField; // 0x2C
    ::System::Boolean m_CannotDirectGrow_k_u_BackingField; // 0x30
    ::System::Boolean m_HasActualProgress_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 m_FarmableItemID_k_u_BackingField; // 0x34
    ::System::UInt32 m_PromotionLevelAfterQuickGrow_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD93E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelAfterQuickGrow = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelAfterQuickGrow { static constexpr ::std::uintptr_t rva = 0xD93DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelAfterQuickGrow"; using Fn = Fn_get_LevelAfterQuickGrow; };
    ::System::UInt32 get_LevelAfterQuickGrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_GET_LEVELAFTERQUICKGROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_GET_LEVELAFTERQUICKGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelAfterQuickGrow = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelAfterQuickGrow { static constexpr ::std::uintptr_t rva = 0xD93DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelAfterQuickGrow"; using Fn = Fn_set_LevelAfterQuickGrow; };
    ::System::Void set_LevelAfterQuickGrow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_SET_LEVELAFTERQUICKGROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_SET_LEVELAFTERQUICKGROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PromotionLevelAfterQuickGrow = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionLevelAfterQuickGrow { static constexpr ::std::uintptr_t rva = 0xD93DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionLevelAfterQuickGrow"; using Fn = Fn_get_PromotionLevelAfterQuickGrow; };
    ::System::UInt32 get_PromotionLevelAfterQuickGrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_GET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_GET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PromotionLevelAfterQuickGrow = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PromotionLevelAfterQuickGrow { static constexpr ::std::uintptr_t rva = 0xD93DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotionLevelAfterQuickGrow"; using Fn = Fn_set_PromotionLevelAfterQuickGrow; };
    ::System::Void set_PromotionLevelAfterQuickGrow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_SET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_SET_PROMOTIONLEVELAFTERQUICKGROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaterialsWillCost = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialsWillCost { static constexpr ::std::uintptr_t rva = 0xD93DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialsWillCost"; using Fn = Fn_get_MaterialsWillCost; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* get_MaterialsWillCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_GET_MATERIALSWILLCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_GET_MATERIALSWILLCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaterialsWillCost = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_MaterialsWillCost { static constexpr ::std::uintptr_t rva = 0xD93DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaterialsWillCost"; using Fn = Fn_set_MaterialsWillCost; };
    ::System::Void set_MaterialsWillCost(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_SET_MATERIALSWILLCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_SET_MATERIALSWILLCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelUpCostsForReq = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpCostsForReq { static constexpr ::std::uintptr_t rva = 0xD93DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpCostsForReq"; using Fn = Fn_get_LevelUpCostsForReq; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* get_LevelUpCostsForReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_GET_LEVELUPCOSTSFORREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_GET_LEVELUPCOSTSFORREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUpCostsForReq = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_LevelUpCostsForReq { static constexpr ::std::uintptr_t rva = 0xD93DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUpCostsForReq"; using Fn = Fn_set_LevelUpCostsForReq; };
    ::System::Void set_LevelUpCostsForReq(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_SET_LEVELUPCOSTSFORREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_SET_LEVELUPCOSTSFORREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PromotionCostForReq = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionCostForReq { static constexpr ::std::uintptr_t rva = 0xD93DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionCostForReq"; using Fn = Fn_get_PromotionCostForReq; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* get_PromotionCostForReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_GET_PROMOTIONCOSTFORREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_GET_PROMOTIONCOSTFORREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PromotionCostForReq = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_PromotionCostForReq { static constexpr ::std::uintptr_t rva = 0xD93DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotionCostForReq"; using Fn = Fn_set_PromotionCostForReq; };
    ::System::Void set_PromotionCostForReq(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_SET_PROMOTIONCOSTFORREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_SET_PROMOTIONCOSTFORREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasActualProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasActualProgress { static constexpr ::std::uintptr_t rva = 0xD93E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasActualProgress"; using Fn = Fn_get_HasActualProgress; };
    ::System::Boolean get_HasActualProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_GET_HASACTUALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_GET_HASACTUALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasActualProgress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasActualProgress { static constexpr ::std::uintptr_t rva = 0xD93E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasActualProgress"; using Fn = Fn_set_HasActualProgress; };
    ::System::Void set_HasActualProgress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_SET_HASACTUALPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_SET_HASACTUALPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CannotDirectGrow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CannotDirectGrow { static constexpr ::std::uintptr_t rva = 0xD93E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CannotDirectGrow"; using Fn = Fn_get_CannotDirectGrow; };
    ::System::Boolean get_CannotDirectGrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_GET_CANNOTDIRECTGROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_GET_CANNOTDIRECTGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CannotDirectGrow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CannotDirectGrow { static constexpr ::std::uintptr_t rva = 0xD93E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CannotDirectGrow"; using Fn = Fn_set_CannotDirectGrow; };
    ::System::Void set_CannotDirectGrow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_SET_CANNOTDIRECTGROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_SET_CANNOTDIRECTGROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarmableItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmableItemID { static constexpr ::std::uintptr_t rva = 0xD93E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmableItemID"; using Fn = Fn_get_FarmableItemID; };
    ::System::UInt32 get_FarmableItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_GET_FARMABLEITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_GET_FARMABLEITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarmableItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FarmableItemID { static constexpr ::std::uintptr_t rva = 0xD93E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarmableItemID"; using Fn = Fn_set_FarmableItemID; };
    ::System::Void set_FarmableItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_SET_FARMABLEITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_SET_FARMABLEITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarmableItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmableItemCount { static constexpr ::std::uintptr_t rva = 0xD93E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmableItemCount"; using Fn = Fn_get_FarmableItemCount; };
    ::System::UInt32 get_FarmableItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_GET_FARMABLEITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_GET_FARMABLEITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarmableItemCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FarmableItemCount { static constexpr ::std::uintptr_t rva = 0xD93E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarmableItemCount"; using Fn = Fn_set_FarmableItemCount; };
    ::System::Void set_FarmableItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWPLANRESULT_SET_FARMABLEITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWPLANRESULT_SET_FARMABLEITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarGrowPlanResult) == 0x40, "AvatarGrowPlanResult size mismatch");
static_assert(offsetof(AvatarGrowPlanResult, m_MaterialsWillCost_k_u_BackingField) == 0x10, "AvatarGrowPlanResult.m_MaterialsWillCost_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarGrowPlanResult, m_PromotionCostForReq_k_u_BackingField) == 0x18, "AvatarGrowPlanResult.m_PromotionCostForReq_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarGrowPlanResult, m_LevelUpCostsForReq_k_u_BackingField) == 0x20, "AvatarGrowPlanResult.m_LevelUpCostsForReq_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarGrowPlanResult, m_LevelAfterQuickGrow_k_u_BackingField) == 0x28, "AvatarGrowPlanResult.m_LevelAfterQuickGrow_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarGrowPlanResult, m_FarmableItemCount_k_u_BackingField) == 0x2C, "AvatarGrowPlanResult.m_FarmableItemCount_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarGrowPlanResult, m_CannotDirectGrow_k_u_BackingField) == 0x30, "AvatarGrowPlanResult.m_CannotDirectGrow_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarGrowPlanResult, m_HasActualProgress_k_u_BackingField) == 0x31, "AvatarGrowPlanResult.m_HasActualProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarGrowPlanResult, m_FarmableItemID_k_u_BackingField) == 0x34, "AvatarGrowPlanResult.m_FarmableItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarGrowPlanResult, m_PromotionLevelAfterQuickGrow_k_u_BackingField) == 0x38, "AvatarGrowPlanResult.m_PromotionLevelAfterQuickGrow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

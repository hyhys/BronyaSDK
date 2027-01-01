#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5DB9D0)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_NEEDSBATTLERETURNSETUP_OFFSET UNITYSDK_OFFSET(0xE5DA8F0)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_NEEDSBATTLERETURNSETUP_OFFSET UNITYSDK_OFFSET(0xE5DA900)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_NEEDSBOARDLEVELPREP_OFFSET UNITYSDK_OFFSET(0xE5DA910)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_NEEDSBOARDLEVELPREP_OFFSET UNITYSDK_OFFSET(0xE5DA920)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_LEVELADDFORBOARDPREP_OFFSET UNITYSDK_OFFSET(0xE5DA930)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_LEVELADDFORBOARDPREP_OFFSET UNITYSDK_OFFSET(0xE5DA940)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_NEEDSPROGRESSBARPREP_OFFSET UNITYSDK_OFFSET(0xE5DA950)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_NEEDSPROGRESSBARPREP_OFFSET UNITYSDK_OFFSET(0xE5DA960)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_ELITECONSUMABLESTOHIDE_OFFSET UNITYSDK_OFFSET(0xE5DA970)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_PENDINGORBUIDS_OFFSET UNITYSDK_OFFSET(0xE5DA980)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_PENDINGROLEFLYINPOSINDEXES_OFFSET UNITYSDK_OFFSET(0xE5DA990)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_CONTAINSPENDINGORB_OFFSET UNITYSDK_OFFSET(0xE5DA9A0)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_MERGEBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE5DAA00)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_MERGEELITEBONUS_OFFSET UNITYSDK_OFFSET(0xE5DAB30)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_REMOVEPENDINGORBS_OFFSET UNITYSDK_OFFSET(0xE5DAD30)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_REMOVEPENDINGORBSFROMBONUS_OFFSET UNITYSDK_OFFSET(0xE5DB1E0)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_MERGEPENDINGROLEFLYIN_OFFSET UNITYSDK_OFFSET(0xE5DB340)
#define RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_RESET_OFFSET UNITYSDK_OFFSET(0xE5DB8B0)

namespace RPG::Client {
namespace offsets {
struct GridFightPresentationSetupContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67964u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EliteConsumablesToHide_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PendingRoleFlyInPosIndexes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PendingOrbUIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NeedsBattleReturnSetup_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NeedsProgressBarPrep_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_NeedsBoardLevelPrep_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_LevelAddForBoardPrep_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5DB9D0u;
    static constexpr ::std::uintptr_t kRva_get_NeedsBattleReturnSetup = 0xE5DA8F0u;
    static constexpr ::std::uintptr_t kRva_set_NeedsBattleReturnSetup = 0xE5DA900u;
    static constexpr ::std::uintptr_t kRva_get_NeedsBoardLevelPrep = 0xE5DA910u;
    static constexpr ::std::uintptr_t kRva_set_NeedsBoardLevelPrep = 0xE5DA920u;
    static constexpr ::std::uintptr_t kRva_get_LevelAddForBoardPrep = 0xE5DA930u;
    static constexpr ::std::uintptr_t kRva_set_LevelAddForBoardPrep = 0xE5DA940u;
    static constexpr ::std::uintptr_t kRva_get_NeedsProgressBarPrep = 0xE5DA950u;
    static constexpr ::std::uintptr_t kRva_set_NeedsProgressBarPrep = 0xE5DA960u;
    static constexpr ::std::uintptr_t kRva_get_EliteConsumablesToHide = 0xE5DA970u;
    static constexpr ::std::uintptr_t kRva_get_PendingOrbUIDs = 0xE5DA980u;
    static constexpr ::std::uintptr_t kRva_get_PendingRoleFlyInPosIndexes = 0xE5DA990u;
    static constexpr ::std::uintptr_t kRva_ContainsPendingOrb = 0xE5DA9A0u;
    static constexpr ::std::uintptr_t kRva_MergeBattleResult = 0xE5DAA00u;
    static constexpr ::std::uintptr_t kRva_MergeEliteBonus = 0xE5DAB30u;
    static constexpr ::std::uintptr_t kRva_RemovePendingOrbs = 0xE5DAD30u;
    static constexpr ::std::uintptr_t kRva_RemovePendingOrbsFromBonus = 0xE5DB1E0u;
    static constexpr ::std::uintptr_t kRva_MergePendingRoleFlyIn = 0xE5DB340u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE5DB8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPresentationSetupContext_TypeDefinitionIndex = 67964u;
#pragma pack(push, 1)
class GridFightPresentationSetupContext : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightBonusConsumableItemData*>* m_EliteConsumablesToHide_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_PendingRoleFlyInPosIndexes_k_u_BackingField; // 0x18
    ::Il2CppObject* m_PendingOrbUIDs_k_u_BackingField; // 0x20
    ::System::Boolean m_NeedsBattleReturnSetup_k_u_BackingField; // 0x28
    ::System::Boolean m_NeedsProgressBarPrep_k_u_BackingField; // 0x29
    ::System::Boolean m_NeedsBoardLevelPrep_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Int32 m_LevelAddForBoardPrep_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5DB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedsBattleReturnSetup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedsBattleReturnSetup { static constexpr ::std::uintptr_t rva = 0xE5DA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedsBattleReturnSetup"; using Fn = Fn_get_NeedsBattleReturnSetup; };
    ::System::Boolean get_NeedsBattleReturnSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_NEEDSBATTLERETURNSETUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_NEEDSBATTLERETURNSETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedsBattleReturnSetup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedsBattleReturnSetup { static constexpr ::std::uintptr_t rva = 0xE5DA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedsBattleReturnSetup"; using Fn = Fn_set_NeedsBattleReturnSetup; };
    ::System::Void set_NeedsBattleReturnSetup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_NEEDSBATTLERETURNSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_NEEDSBATTLERETURNSETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedsBoardLevelPrep = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedsBoardLevelPrep { static constexpr ::std::uintptr_t rva = 0xE5DA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedsBoardLevelPrep"; using Fn = Fn_get_NeedsBoardLevelPrep; };
    ::System::Boolean get_NeedsBoardLevelPrep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_NEEDSBOARDLEVELPREP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_NEEDSBOARDLEVELPREP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedsBoardLevelPrep = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedsBoardLevelPrep { static constexpr ::std::uintptr_t rva = 0xE5DA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedsBoardLevelPrep"; using Fn = Fn_set_NeedsBoardLevelPrep; };
    ::System::Void set_NeedsBoardLevelPrep(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_NEEDSBOARDLEVELPREP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_NEEDSBOARDLEVELPREP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelAddForBoardPrep = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelAddForBoardPrep { static constexpr ::std::uintptr_t rva = 0xE5DA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelAddForBoardPrep"; using Fn = Fn_get_LevelAddForBoardPrep; };
    ::System::Int32 get_LevelAddForBoardPrep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_LEVELADDFORBOARDPREP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_LEVELADDFORBOARDPREP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelAddForBoardPrep = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LevelAddForBoardPrep { static constexpr ::std::uintptr_t rva = 0xE5DA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelAddForBoardPrep"; using Fn = Fn_set_LevelAddForBoardPrep; };
    ::System::Void set_LevelAddForBoardPrep(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_LEVELADDFORBOARDPREP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_LEVELADDFORBOARDPREP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedsProgressBarPrep = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedsProgressBarPrep { static constexpr ::std::uintptr_t rva = 0xE5DA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedsProgressBarPrep"; using Fn = Fn_get_NeedsProgressBarPrep; };
    ::System::Boolean get_NeedsProgressBarPrep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_NEEDSPROGRESSBARPREP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_NEEDSPROGRESSBARPREP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedsProgressBarPrep = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedsProgressBarPrep { static constexpr ::std::uintptr_t rva = 0xE5DA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedsProgressBarPrep"; using Fn = Fn_set_NeedsProgressBarPrep; };
    ::System::Void set_NeedsProgressBarPrep(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_NEEDSPROGRESSBARPREP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_SET_NEEDSPROGRESSBARPREP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EliteConsumablesToHide = ::Il2CppList<::RPG::Client::GridFightBonusConsumableItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EliteConsumablesToHide { static constexpr ::std::uintptr_t rva = 0xE5DA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EliteConsumablesToHide"; using Fn = Fn_get_EliteConsumablesToHide; };
    ::Il2CppList<::RPG::Client::GridFightBonusConsumableItemData*>* get_EliteConsumablesToHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_ELITECONSUMABLESTOHIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonusConsumableItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_ELITECONSUMABLESTOHIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PendingOrbUIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingOrbUIDs { static constexpr ::std::uintptr_t rva = 0xE5DA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingOrbUIDs"; using Fn = Fn_get_PendingOrbUIDs; };
    ::Il2CppObject* get_PendingOrbUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_PENDINGORBUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_PENDINGORBUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PendingRoleFlyInPosIndexes = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingRoleFlyInPosIndexes { static constexpr ::std::uintptr_t rva = 0xE5DA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingRoleFlyInPosIndexes"; using Fn = Fn_get_PendingRoleFlyInPosIndexes; };
    ::Il2CppList<::System::UInt32>* get_PendingRoleFlyInPosIndexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_PENDINGROLEFLYINPOSINDEXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_GET_PENDINGROLEFLYINPOSINDEXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsPendingOrb = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsPendingOrb { static constexpr ::std::uintptr_t rva = 0xE5DA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsPendingOrb"; using Fn = Fn_ContainsPendingOrb; };
    ::System::Boolean ContainsPendingOrb(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_CONTAINSPENDINGORB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_CONTAINSPENDINGORB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MergeBattleResult = ::System::Void (*)(void*, ::RPG::Client::GridFightBattleResultBonus*, const ::MethodInfo*);
    struct Hook_MergeBattleResult { static constexpr ::std::uintptr_t rva = 0xE5DAA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeBattleResult"; using Fn = Fn_MergeBattleResult; };
    ::System::Void MergeBattleResult(::RPG::Client::GridFightBattleResultBonus* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_MERGEBATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBattleResultBonus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_MERGEBATTLERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MergeEliteBonus = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_MergeEliteBonus { static constexpr ::std::uintptr_t rva = 0xE5DAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeEliteBonus"; using Fn = Fn_MergeEliteBonus; };
    ::System::Void MergeEliteBonus(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_MERGEELITEBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_MERGEELITEBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePendingOrbs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemovePendingOrbs { static constexpr ::std::uintptr_t rva = 0xE5DAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePendingOrbs"; using Fn = Fn_RemovePendingOrbs; };
    ::System::Void RemovePendingOrbs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_REMOVEPENDINGORBS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_REMOVEPENDINGORBS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePendingOrbsFromBonus = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_RemovePendingOrbsFromBonus { static constexpr ::std::uintptr_t rva = 0xE5DB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePendingOrbsFromBonus"; using Fn = Fn_RemovePendingOrbsFromBonus; };
    ::System::Void RemovePendingOrbsFromBonus(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_REMOVEPENDINGORBSFROMBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_REMOVEPENDINGORBSFROMBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MergePendingRoleFlyIn = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MergePendingRoleFlyIn { static constexpr ::std::uintptr_t rva = 0xE5DB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergePendingRoleFlyIn"; using Fn = Fn_MergePendingRoleFlyIn; };
    ::System::Void MergePendingRoleFlyIn(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_MERGEPENDINGROLEFLYIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_MERGEPENDINGROLEFLYIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE5DB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRESENTATIONSETUPCONTEXT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPresentationSetupContext) == 0x30, "GridFightPresentationSetupContext size mismatch");
static_assert(offsetof(GridFightPresentationSetupContext, m_EliteConsumablesToHide_k_u_BackingField) == 0x10, "GridFightPresentationSetupContext.m_EliteConsumablesToHide_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPresentationSetupContext, m_PendingRoleFlyInPosIndexes_k_u_BackingField) == 0x18, "GridFightPresentationSetupContext.m_PendingRoleFlyInPosIndexes_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPresentationSetupContext, m_PendingOrbUIDs_k_u_BackingField) == 0x20, "GridFightPresentationSetupContext.m_PendingOrbUIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPresentationSetupContext, m_NeedsBattleReturnSetup_k_u_BackingField) == 0x28, "GridFightPresentationSetupContext.m_NeedsBattleReturnSetup_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPresentationSetupContext, m_NeedsProgressBarPrep_k_u_BackingField) == 0x29, "GridFightPresentationSetupContext.m_NeedsProgressBarPrep_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPresentationSetupContext, m_NeedsBoardLevelPrep_k_u_BackingField) == 0x2A, "GridFightPresentationSetupContext.m_NeedsBoardLevelPrep_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPresentationSetupContext, m_LevelAddForBoardPrep_k_u_BackingField) == 0x2C, "GridFightPresentationSetupContext.m_LevelAddForBoardPrep_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

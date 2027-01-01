#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameItemOfferChangeReason.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8252E0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8280C0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SETRANDOMSEED_OFFSET UNITYSDK_OFFSET(0xE825750)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_TRYCOSTADJUST_OFFSET UNITYSDK_OFFSET(0xE8257E0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REVERTCOSTADJUST_OFFSET UNITYSDK_OFFSET(0xE825870)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_TRYCOSTEXPAND_OFFSET UNITYSDK_OFFSET(0xE8258D0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REVERTCOSTEXPAND_OFFSET UNITYSDK_OFFSET(0xE825960)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_ONAWARD_OFFSET UNITYSDK_OFFSET(0xE8259C0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_RECORDOPCOUNT_OFFSET UNITYSDK_OFFSET(0xE825AD0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SETITEMUSED_OFFSET UNITYSDK_OFFSET(0xE825C50)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_HASITEMREFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE825F70)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REROLL_OFFSET UNITYSDK_OFFSET(0xE825FD0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SKIP_OFFSET UNITYSDK_OFFSET(0xE826320)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_CHARGEDAYITEMREFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE826460)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REFRESH_OFFSET UNITYSDK_OFFSET(0xE8264C0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REFRESHITEMSFORSELECTED_OFFSET UNITYSDK_OFFSET(0xE8260D0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_UPDATEITEMS_OFFSET UNITYSDK_OFFSET(0xE825CE0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_HASANYITEMUSED_OFFSET UNITYSDK_OFFSET(0xE826CC0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_ITEMIDS_OFFSET UNITYSDK_OFFSET(0xE826D20)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_ITEMIDS_OFFSET UNITYSDK_OFFSET(0xE826D30)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_LASTITEMIDSCHANGEREASON_OFFSET UNITYSDK_OFFSET(0xE826D40)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_LASTITEMIDSCHANGEREASON_OFFSET UNITYSDK_OFFSET(0xE826D50)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_ITEMREFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE825A90)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_ITEMREFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE825610)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_MANUALRANDOMCOUNT_OFFSET UNITYSDK_OFFSET(0xE825AB0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_MANUALRANDOMCOUNT_OFFSET UNITYSDK_OFFSET(0xE8256B0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_MANUALADJUSTCOUNT_OFFSET UNITYSDK_OFFSET(0xE825850)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_MANUALADJUSTCOUNT_OFFSET UNITYSDK_OFFSET(0xE825570)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_MANUALEXPANDCOUNT_OFFSET UNITYSDK_OFFSET(0xE825940)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_MANUALEXPANDCOUNT_OFFSET UNITYSDK_OFFSET(0xE8254D0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_RANDOMBYRAREWEIGHT_OFFSET UNITYSDK_OFFSET(0xE826D60)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_BUILDCANDIDATES_OFFSET UNITYSDK_OFFSET(0xE8279B0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_FILTERCANDIDATESBYMAXPUTDOWN_OFFSET UNITYSDK_OFFSET(0xE826630)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_BUILDOCCUPIEDCOUNTBYITEMID_OFFSET UNITYSDK_OFFSET(0xE827DA0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_RANDOMDISTINCTFROMLIST_OFFSET UNITYSDK_OFFSET(0xE826950)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_NEXTINT_OFFSET UNITYSDK_OFFSET(0xE826540)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_NEXTFLOAT_OFFSET UNITYSDK_OFFSET(0xE827CA0)

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct GameItemOffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82058u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemIDs = 0x18u;
    static constexpr ::std::size_t kField_m_Rng = 0x20u;
    static constexpr ::std::size_t kField_ItemRefreshOPCount = 0x28u;
    static constexpr ::std::size_t kField_ManualExpandOPCount = 0x30u;
    static constexpr ::std::size_t kField_m_GameLoopInstance = 0x38u;
    static constexpr ::std::size_t kField_ManualAdjustOPCount = 0x40u;
    static constexpr ::std::size_t kField_ManualRandomOPCount = 0x48u;
    static constexpr ::std::size_t kField_m_ItemIDs_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_UsedItemIDs = 0x58u;
    static constexpr ::std::size_t kField_m_ManualRandomCount = 0x60u;
    static constexpr ::std::size_t kField_m_LastItemIDsChangeReason_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_ManualAdjustCount = 0x68u;
    static constexpr ::std::size_t kField_m_ManualExpandCount = 0x6Cu;
    static constexpr ::std::size_t kField_m_ItemRefreshCount = 0x70u;
    static constexpr ::std::uint32_t kStatic_m_Rarities = 0x3C610u;
    static constexpr ::std::uint32_t kStatic_DebugEnableAllItem = 0xE100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8252E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8280C0u;
    static constexpr ::std::uintptr_t kRva_SetRandomSeed = 0xE825750u;
    static constexpr ::std::uintptr_t kRva_TryCostAdjust = 0xE8257E0u;
    static constexpr ::std::uintptr_t kRva_RevertCostAdjust = 0xE825870u;
    static constexpr ::std::uintptr_t kRva_TryCostExpand = 0xE8258D0u;
    static constexpr ::std::uintptr_t kRva_RevertCostExpand = 0xE825960u;
    static constexpr ::std::uintptr_t kRva_OnAward = 0xE8259C0u;
    static constexpr ::std::uintptr_t kRva_RecordOPCount = 0xE825AD0u;
    static constexpr ::std::uintptr_t kRva_SetItemUsed = 0xE825C50u;
    static constexpr ::std::uintptr_t kRva_HasItemRefreshCount = 0xE825F70u;
    static constexpr ::std::uintptr_t kRva_Reroll = 0xE825FD0u;
    static constexpr ::std::uintptr_t kRva_Skip = 0xE826320u;
    static constexpr ::std::uintptr_t kRva_ChargeDayItemRefreshCount = 0xE826460u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xE8264C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshItemsForSelected = 0xE8260D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateItems = 0xE825CE0u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyItemUsed = 0xE826CC0u;
    static constexpr ::std::uintptr_t kRva_get_ItemIDs = 0xE826D20u;
    static constexpr ::std::uintptr_t kRva_set_ItemIDs = 0xE826D30u;
    static constexpr ::std::uintptr_t kRva_get_LastItemIDsChangeReason = 0xE826D40u;
    static constexpr ::std::uintptr_t kRva_set_LastItemIDsChangeReason = 0xE826D50u;
    static constexpr ::std::uintptr_t kRva_get_ItemRefreshCount = 0xE825A90u;
    static constexpr ::std::uintptr_t kRva_set_ItemRefreshCount = 0xE825610u;
    static constexpr ::std::uintptr_t kRva_get_ManualRandomCount = 0xE825AB0u;
    static constexpr ::std::uintptr_t kRva_set_ManualRandomCount = 0xE8256B0u;
    static constexpr ::std::uintptr_t kRva_get_ManualAdjustCount = 0xE825850u;
    static constexpr ::std::uintptr_t kRva_set_ManualAdjustCount = 0xE825570u;
    static constexpr ::std::uintptr_t kRva_get_ManualExpandCount = 0xE825940u;
    static constexpr ::std::uintptr_t kRva_set_ManualExpandCount = 0xE8254D0u;
    static constexpr ::std::uintptr_t kRva_m_RandomByRareWeight = 0xE826D60u;
    static constexpr ::std::uintptr_t kRva_m_BuildCandidates = 0xE8279B0u;
    static constexpr ::std::uintptr_t kRva_m_FilterCandidatesByMaxPutDown = 0xE826630u;
    static constexpr ::std::uintptr_t kRva_m_BuildOccupiedCountByItemID = 0xE827DA0u;
    static constexpr ::std::uintptr_t kRva_m_RandomDistinctFromList = 0xE826950u;
    static constexpr ::std::uintptr_t kRva_m_NextInt = 0xE826540u;
    static constexpr ::std::uintptr_t kRva_m_NextFloat = 0xE827CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameItemOffer_TypeDefinitionIndex = 82058u;
#pragma pack(push, 1)
class GameItemOffer : public ::Sofa::Core::ObservableObject {
public:
    using ItemCandidate = ::RPG::Client::LittleGame::ChenLingFes::GameItemOffer__ItemCandidate;
    ::Il2CppList<::System::UInt32>* m_ItemIDs; // 0x18
    ::System::Random* m_Rng; // 0x20
    ::AAMGDIOHCFG* ItemRefreshOPCount; // 0x28
    ::AAMGDIOHCFG* ManualExpandOPCount; // 0x30
    ::NNEIOFDLLMI* m_GameLoopInstance; // 0x38
    ::AAMGDIOHCFG* ManualAdjustOPCount; // 0x40
    ::AAMGDIOHCFG* ManualRandomOPCount; // 0x48
    ::Il2CppList<::System::UInt32>* m_ItemIDs_k_u_BackingField; // 0x50
    ::Il2CppObject* m_UsedItemIDs; // 0x58
    ::System::Int32 m_ManualRandomCount; // 0x60
    ::RPG::Client::LittleGame::ChenLingFes::GameItemOfferChangeReason m_LastItemIDsChangeReason_k_u_BackingField; // 0x64
    ::System::Int32 m_ManualAdjustCount; // 0x68
    ::System::Int32 m_ManualExpandCount; // 0x6C
    ::System::Int32 m_ItemRefreshCount; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::ChenLingFesItemRare>** StaticGet_m_Rarities() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::ChenLingFesItemRare>**>(::Il2CppClass::GetStaticFieldFromIndex(GameItemOffer_TypeDefinitionIndex, 0x3C610u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DebugEnableAllItem() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GameItemOffer_TypeDefinitionIndex, 0xE100u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::NNEIOFDLLMI*, ::OFGLEOIIJBD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8252E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NNEIOFDLLMI* a1, ::OFGLEOIIJBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNEIOFDLLMI*, ::OFGLEOIIJBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8280C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetRandomSeed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRandomSeed { static constexpr ::std::uintptr_t rva = 0xE825750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRandomSeed"; using Fn = Fn_SetRandomSeed; };
    ::System::Void SetRandomSeed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SETRANDOMSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SETRANDOMSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryCostAdjust = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryCostAdjust { static constexpr ::std::uintptr_t rva = 0xE8257E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCostAdjust"; using Fn = Fn_TryCostAdjust; };
    ::System::Boolean TryCostAdjust(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_TRYCOSTADJUST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_TRYCOSTADJUST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RevertCostAdjust = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RevertCostAdjust { static constexpr ::std::uintptr_t rva = 0xE825870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertCostAdjust"; using Fn = Fn_RevertCostAdjust; };
    ::System::Void RevertCostAdjust(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REVERTCOSTADJUST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REVERTCOSTADJUST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCostExpand = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryCostExpand { static constexpr ::std::uintptr_t rva = 0xE8258D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCostExpand"; using Fn = Fn_TryCostExpand; };
    ::System::Boolean TryCostExpand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_TRYCOSTEXPAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_TRYCOSTEXPAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RevertCostExpand = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RevertCostExpand { static constexpr ::std::uintptr_t rva = 0xE825960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertCostExpand"; using Fn = Fn_RevertCostExpand; };
    ::System::Void RevertCostExpand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REVERTCOSTEXPAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REVERTCOSTEXPAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAward = ::System::Void (*)(void*, ::BMEBMENDJGA*, const ::MethodInfo*);
    struct Hook_OnAward { static constexpr ::std::uintptr_t rva = 0xE8259C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAward"; using Fn = Fn_OnAward; };
    ::System::Void OnAward(::BMEBMENDJGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_ONAWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMEBMENDJGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_ONAWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordOPCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordOPCount { static constexpr ::std::uintptr_t rva = 0xE825AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordOPCount"; using Fn = Fn_RecordOPCount; };
    ::System::Void RecordOPCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_RECORDOPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_RECORDOPCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetItemUsed = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetItemUsed { static constexpr ::std::uintptr_t rva = 0xE825C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemUsed"; using Fn = Fn_SetItemUsed; };
    ::System::Void SetItemUsed(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SETITEMUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SETITEMUSED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasItemRefreshCount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasItemRefreshCount { static constexpr ::std::uintptr_t rva = 0xE825F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasItemRefreshCount"; using Fn = Fn_HasItemRefreshCount; };
    ::System::Boolean HasItemRefreshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_HASITEMREFRESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_HASITEMREFRESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reroll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reroll { static constexpr ::std::uintptr_t rva = 0xE825FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reroll"; using Fn = Fn_Reroll; };
    ::System::Void Reroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REROLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Skip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Skip { static constexpr ::std::uintptr_t rva = 0xE826320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Skip"; using Fn = Fn_Skip; };
    ::System::Void Skip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChargeDayItemRefreshCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ChargeDayItemRefreshCount { static constexpr ::std::uintptr_t rva = 0xE826460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChargeDayItemRefreshCount"; using Fn = Fn_ChargeDayItemRefreshCount; };
    ::System::Void ChargeDayItemRefreshCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_CHARGEDAYITEMREFRESHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_CHARGEDAYITEMREFRESHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xE8264C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshItemsForSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshItemsForSelected { static constexpr ::std::uintptr_t rva = 0xE8260D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshItemsForSelected"; using Fn = Fn_m_RefreshItemsForSelected; };
    ::System::Void m_RefreshItemsForSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REFRESHITEMSFORSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_REFRESHITEMSFORSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateItems { static constexpr ::std::uintptr_t rva = 0xE825CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateItems"; using Fn = Fn_m_UpdateItems; };
    ::System::Void m_UpdateItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_UPDATEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_UPDATEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasAnyItemUsed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasAnyItemUsed { static constexpr ::std::uintptr_t rva = 0xE826CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasAnyItemUsed"; using Fn = Fn_m_HasAnyItemUsed; };
    ::System::Boolean m_HasAnyItemUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_HASANYITEMUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_HASANYITEMUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIDs { static constexpr ::std::uintptr_t rva = 0xE826D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIDs"; using Fn = Fn_get_ItemIDs; };
    ::Il2CppList<::System::UInt32>* get_ItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_ITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_ITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ItemIDs { static constexpr ::std::uintptr_t rva = 0xE826D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemIDs"; using Fn = Fn_set_ItemIDs; };
    ::System::Void set_ItemIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_ITEMIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_ITEMIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastItemIDsChangeReason = ::RPG::Client::LittleGame::ChenLingFes::GameItemOfferChangeReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastItemIDsChangeReason { static constexpr ::std::uintptr_t rva = 0xE826D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastItemIDsChangeReason"; using Fn = Fn_get_LastItemIDsChangeReason; };
    ::RPG::Client::LittleGame::ChenLingFes::GameItemOfferChangeReason get_LastItemIDsChangeReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_LASTITEMIDSCHANGEREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLingFes::GameItemOfferChangeReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_LASTITEMIDSCHANGEREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastItemIDsChangeReason = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLingFes::GameItemOfferChangeReason, const ::MethodInfo*);
    struct Hook_set_LastItemIDsChangeReason { static constexpr ::std::uintptr_t rva = 0xE826D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastItemIDsChangeReason"; using Fn = Fn_set_LastItemIDsChangeReason; };
    ::System::Void set_LastItemIDsChangeReason(::RPG::Client::LittleGame::ChenLingFes::GameItemOfferChangeReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_LASTITEMIDSCHANGEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLingFes::GameItemOfferChangeReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_LASTITEMIDSCHANGEREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemRefreshCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRefreshCount { static constexpr ::std::uintptr_t rva = 0xE825A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemRefreshCount"; using Fn = Fn_get_ItemRefreshCount; };
    ::System::Int32 get_ItemRefreshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_ITEMREFRESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_ITEMREFRESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemRefreshCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ItemRefreshCount { static constexpr ::std::uintptr_t rva = 0xE825610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemRefreshCount"; using Fn = Fn_set_ItemRefreshCount; };
    ::System::Void set_ItemRefreshCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_ITEMREFRESHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_ITEMREFRESHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManualRandomCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManualRandomCount { static constexpr ::std::uintptr_t rva = 0xE825AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManualRandomCount"; using Fn = Fn_get_ManualRandomCount; };
    ::System::Int32 get_ManualRandomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_MANUALRANDOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_MANUALRANDOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManualRandomCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ManualRandomCount { static constexpr ::std::uintptr_t rva = 0xE8256B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManualRandomCount"; using Fn = Fn_set_ManualRandomCount; };
    ::System::Void set_ManualRandomCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_MANUALRANDOMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_MANUALRANDOMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManualAdjustCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManualAdjustCount { static constexpr ::std::uintptr_t rva = 0xE825850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManualAdjustCount"; using Fn = Fn_get_ManualAdjustCount; };
    ::System::Int32 get_ManualAdjustCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_MANUALADJUSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_MANUALADJUSTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManualAdjustCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ManualAdjustCount { static constexpr ::std::uintptr_t rva = 0xE825570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManualAdjustCount"; using Fn = Fn_set_ManualAdjustCount; };
    ::System::Void set_ManualAdjustCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_MANUALADJUSTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_MANUALADJUSTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManualExpandCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManualExpandCount { static constexpr ::std::uintptr_t rva = 0xE825940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManualExpandCount"; using Fn = Fn_get_ManualExpandCount; };
    ::System::Int32 get_ManualExpandCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_MANUALEXPANDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_GET_MANUALEXPANDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManualExpandCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ManualExpandCount { static constexpr ::std::uintptr_t rva = 0xE8254D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManualExpandCount"; using Fn = Fn_set_ManualExpandCount; };
    ::System::Void set_ManualExpandCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_MANUALEXPANDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_SET_MANUALEXPANDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RandomByRareWeight = ::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::GameCore::ChenLingFesItemRuleGroupRow*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RandomByRareWeight { static constexpr ::std::uintptr_t rva = 0xE826D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RandomByRareWeight"; using Fn = Fn_m_RandomByRareWeight; };
    ::Il2CppList<::System::UInt32>* m_RandomByRareWeight(::RPG::GameCore::ChenLingFesItemRuleGroupRow* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_RANDOMBYRAREWEIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::GameCore::ChenLingFesItemRuleGroupRow*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_RANDOMBYRAREWEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildCandidates = ::Il2CppList<::RPG::Client::LittleGame::ChenLingFes::GameItemOffer__ItemCandidate>* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_m_BuildCandidates { static constexpr ::std::uintptr_t rva = 0xE8279B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildCandidates"; using Fn = Fn_m_BuildCandidates; };
    ::Il2CppList<::RPG::Client::LittleGame::ChenLingFes::GameItemOffer__ItemCandidate>* m_BuildCandidates(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_BUILDCANDIDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChenLingFes::GameItemOffer__ItemCandidate>* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_BUILDCANDIDATES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FilterCandidatesByMaxPutDown = ::Il2CppList<::RPG::Client::LittleGame::ChenLingFes::GameItemOffer__ItemCandidate>* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_m_FilterCandidatesByMaxPutDown { static constexpr ::std::uintptr_t rva = 0xE826630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterCandidatesByMaxPutDown"; using Fn = Fn_m_FilterCandidatesByMaxPutDown; };
    ::Il2CppList<::RPG::Client::LittleGame::ChenLingFes::GameItemOffer__ItemCandidate>* m_FilterCandidatesByMaxPutDown(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_FILTERCANDIDATESBYMAXPUTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChenLingFes::GameItemOffer__ItemCandidate>* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_FILTERCANDIDATESBYMAXPUTDOWN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildOccupiedCountByItemID = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildOccupiedCountByItemID { static constexpr ::std::uintptr_t rva = 0xE827DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildOccupiedCountByItemID"; using Fn = Fn_m_BuildOccupiedCountByItemID; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_BuildOccupiedCountByItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_BUILDOCCUPIEDCOUNTBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_BUILDOCCUPIEDCOUNTBYITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RandomDistinctFromList = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChenLingFes::GameItemOffer__ItemCandidate>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RandomDistinctFromList { static constexpr ::std::uintptr_t rva = 0xE826950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RandomDistinctFromList"; using Fn = Fn_m_RandomDistinctFromList; };
    ::Il2CppList<::System::UInt32>* m_RandomDistinctFromList(::Il2CppList<::RPG::Client::LittleGame::ChenLingFes::GameItemOffer__ItemCandidate>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_RANDOMDISTINCTFROMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChenLingFes::GameItemOffer__ItemCandidate>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_RANDOMDISTINCTFROMLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_NextInt = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_NextInt { static constexpr ::std::uintptr_t rva = 0xE826540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NextInt"; using Fn = Fn_m_NextInt; };
    ::System::Int32 m_NextInt(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_NEXTINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_NEXTINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_NextFloat = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_NextFloat { static constexpr ::std::uintptr_t rva = 0xE827CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NextFloat"; using Fn = Fn_m_NextFloat; };
    ::System::Single m_NextFloat(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_NEXTFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_GAMEITEMOFFER_NEXTFLOAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameItemOffer) == 0x78, "GameItemOffer size mismatch");
static_assert(offsetof(GameItemOffer, m_ItemIDs) == 0x18, "GameItemOffer.m_ItemIDs offset mismatch");
static_assert(offsetof(GameItemOffer, m_Rng) == 0x20, "GameItemOffer.m_Rng offset mismatch");
static_assert(offsetof(GameItemOffer, ItemRefreshOPCount) == 0x28, "GameItemOffer.ItemRefreshOPCount offset mismatch");
static_assert(offsetof(GameItemOffer, ManualExpandOPCount) == 0x30, "GameItemOffer.ManualExpandOPCount offset mismatch");
static_assert(offsetof(GameItemOffer, m_GameLoopInstance) == 0x38, "GameItemOffer.m_GameLoopInstance offset mismatch");
static_assert(offsetof(GameItemOffer, ManualAdjustOPCount) == 0x40, "GameItemOffer.ManualAdjustOPCount offset mismatch");
static_assert(offsetof(GameItemOffer, ManualRandomOPCount) == 0x48, "GameItemOffer.ManualRandomOPCount offset mismatch");
static_assert(offsetof(GameItemOffer, m_ItemIDs_k_u_BackingField) == 0x50, "GameItemOffer.m_ItemIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GameItemOffer, m_UsedItemIDs) == 0x58, "GameItemOffer.m_UsedItemIDs offset mismatch");
static_assert(offsetof(GameItemOffer, m_ManualRandomCount) == 0x60, "GameItemOffer.m_ManualRandomCount offset mismatch");
static_assert(offsetof(GameItemOffer, m_LastItemIDsChangeReason_k_u_BackingField) == 0x64, "GameItemOffer.m_LastItemIDsChangeReason_k_u_BackingField offset mismatch");
static_assert(offsetof(GameItemOffer, m_ManualAdjustCount) == 0x68, "GameItemOffer.m_ManualAdjustCount offset mismatch");
static_assert(offsetof(GameItemOffer, m_ManualExpandCount) == 0x6C, "GameItemOffer.m_ManualExpandCount offset mismatch");
static_assert(offsetof(GameItemOffer, m_ItemRefreshCount) == 0x70, "GameItemOffer.m_ItemRefreshCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLingFes

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3C2C30)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_INIT_OFFSET UNITYSDK_OFFSET(0xF3C2C40)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3C31E0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SYNCSLOT_OFFSET UNITYSDK_OFFSET(0xF3C3280)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_REFRESHFIRSTTIMEUNLOCKSTATUS_OFFSET UNITYSDK_OFFSET(0xF3C3860)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GETEDITMODEUNDERLINEIDS_OFFSET UNITYSDK_OFFSET(0xF3C3940)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GETENTERMODEUNDERLINEIDS_OFFSET UNITYSDK_OFFSET(0xF3C3BC0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_INITSLOTS_OFFSET UNITYSDK_OFFSET(0xF3C2C90)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF3C3DB0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHID_OFFSET UNITYSDK_OFFSET(0xF3C3EB0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_BRANCHID_OFFSET UNITYSDK_OFFSET(0xF3C3EC0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESC_OFFSET UNITYSDK_OFFSET(0xF3C3ED0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTEXTRADESC_OFFSET UNITYSDK_OFFSET(0xF3C3A80)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_PASSIVEEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xF3C3FB0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_PASSIVEEXTRADESC_OFFSET UNITYSDK_OFFSET(0xF3C3D00)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_PASSIVEEFFECTEXTRADESC_OFFSET UNITYSDK_OFFSET(0xF3C3B20)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_STARTINGEFFECTDESCTOAST_OFFSET UNITYSDK_OFFSET(0xF3C4090)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESCPARAM1_OFFSET UNITYSDK_OFFSET(0xF3C4170)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DESCPARAMVALUE1_OFFSET UNITYSDK_OFFSET(0xF3C4250)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESCPARAM2_OFFSET UNITYSDK_OFFSET(0xF3C42F0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DESCPARAMVALUE2_OFFSET UNITYSDK_OFFSET(0xF3C43D0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESCPARAM3_OFFSET UNITYSDK_OFFSET(0xF3C4470)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DESCPARAMVALUE3_OFFSET UNITYSDK_OFFSET(0xF3C4550)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_GENRETAGVALUE_OFFSET UNITYSDK_OFFSET(0xF3C45F0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHNAME_OFFSET UNITYSDK_OFFSET(0xF3C4690)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRIEFINTRO_OFFSET UNITYSDK_OFFSET(0xF3C4770)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHCORELARGEPREFAB_OFFSET UNITYSDK_OFFSET(0xF3C4850)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHCORESMALLPREFAB_OFFSET UNITYSDK_OFFSET(0xF3C4900)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHICONPATH_OFFSET UNITYSDK_OFFSET(0xF3C49B0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DICEICONPATH_OFFSET UNITYSDK_OFFSET(0xF3C4A60)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_UNLOCKCONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xF3C4B10)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_SLOTLIST_OFFSET UNITYSDK_OFFSET(0xF3C4C30)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ISFIRSTTIMEUNLOCK_OFFSET UNITYSDK_OFFSET(0xF3C4D60)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_ISFIRSTTIMEUNLOCK_OFFSET UNITYSDK_OFFSET(0xF3C4D70)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_RECOMMENDHASHSET_OFFSET UNITYSDK_OFFSET(0xF3C4D80)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BESTLEVELPASSRECORD_OFFSET UNITYSDK_OFFSET(0xF3C4EC0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_BESTLEVELPASSRECORD_OFFSET UNITYSDK_OFFSET(0xF3C4ED0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BESTCOMPLEVELRECORD_OFFSET UNITYSDK_OFFSET(0xF3C4EE0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_BESTCOMPLEVELRECORD_OFFSET UNITYSDK_OFFSET(0xF3C4EF0)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ISANYLEVELPASSED_OFFSET UNITYSDK_OFFSET(0xF3C4F00)
#define RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ISHARDESTLEVELPASSED_OFFSET UNITYSDK_OFFSET(0xF3C4F50)

namespace RPG::Client {
namespace offsets {
struct RogueNousDiceBranchDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70096u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_RecommendSurfaceIDs = 0x18u;
    static constexpr ::std::size_t kField_m_IsFirstTimeUnlock_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_IsUnlocked = 0x21u;
    static constexpr ::std::size_t kField_m_BestCompLevelRecord_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_BranchID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BestLevelPassRecord_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3C2C30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3C2C40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3C31E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncSlot = 0xF3C3280u;
    static constexpr ::std::uintptr_t kRva_RefreshFirstTimeUnlockStatus = 0xF3C3860u;
    static constexpr ::std::uintptr_t kRva_GetEditModeUnderLineIDs = 0xF3C3940u;
    static constexpr ::std::uintptr_t kRva_GetEnterModeUnderlineIDs = 0xF3C3BC0u;
    static constexpr ::std::uintptr_t kRva_m_InitSlots = 0xF3C2C90u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF3C3DB0u;
    static constexpr ::std::uintptr_t kRva_get_BranchID = 0xF3C3EB0u;
    static constexpr ::std::uintptr_t kRva_set_BranchID = 0xF3C3EC0u;
    static constexpr ::std::uintptr_t kRva_get_EffectDesc = 0xF3C3ED0u;
    static constexpr ::std::uintptr_t kRva_get_EffectExtraDesc = 0xF3C3A80u;
    static constexpr ::std::uintptr_t kRva_get_PassiveEffectDesc = 0xF3C3FB0u;
    static constexpr ::std::uintptr_t kRva_get_PassiveExtraDesc = 0xF3C3D00u;
    static constexpr ::std::uintptr_t kRva_get_PassiveEffectExtraDesc = 0xF3C3B20u;
    static constexpr ::std::uintptr_t kRva_get_StartingEffectDescToast = 0xF3C4090u;
    static constexpr ::std::uintptr_t kRva_get_EffectDescParam1 = 0xF3C4170u;
    static constexpr ::std::uintptr_t kRva_get_DescParamValue1 = 0xF3C4250u;
    static constexpr ::std::uintptr_t kRva_get_EffectDescParam2 = 0xF3C42F0u;
    static constexpr ::std::uintptr_t kRva_get_DescParamValue2 = 0xF3C43D0u;
    static constexpr ::std::uintptr_t kRva_get_EffectDescParam3 = 0xF3C4470u;
    static constexpr ::std::uintptr_t kRva_get_DescParamValue3 = 0xF3C4550u;
    static constexpr ::std::uintptr_t kRva_get_GenreTagValue = 0xF3C45F0u;
    static constexpr ::std::uintptr_t kRva_get_BranchName = 0xF3C4690u;
    static constexpr ::std::uintptr_t kRva_get_BriefIntro = 0xF3C4770u;
    static constexpr ::std::uintptr_t kRva_get_BranchCoreLargePrefab = 0xF3C4850u;
    static constexpr ::std::uintptr_t kRva_get_BranchCoreSmallPrefab = 0xF3C4900u;
    static constexpr ::std::uintptr_t kRva_get_BranchIconPath = 0xF3C49B0u;
    static constexpr ::std::uintptr_t kRva_get_DiceIconPath = 0xF3C4A60u;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditionDesc = 0xF3C4B10u;
    static constexpr ::std::uintptr_t kRva_get_SlotList = 0xF3C4C30u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstTimeUnlock = 0xF3C4D60u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstTimeUnlock = 0xF3C4D70u;
    static constexpr ::std::uintptr_t kRva_get_RecommendHashSet = 0xF3C4D80u;
    static constexpr ::std::uintptr_t kRva_get_BestLevelPassRecord = 0xF3C4EC0u;
    static constexpr ::std::uintptr_t kRva_set_BestLevelPassRecord = 0xF3C4ED0u;
    static constexpr ::std::uintptr_t kRva_get_BestCompLevelRecord = 0xF3C4EE0u;
    static constexpr ::std::uintptr_t kRva_set_BestCompLevelRecord = 0xF3C4EF0u;
    static constexpr ::std::uintptr_t kRva_get_IsAnyLevelPassed = 0xF3C4F00u;
    static constexpr ::std::uintptr_t kRva_get_IsHardestLevelPassed = 0xF3C4F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousDiceBranchDataItem_TypeDefinitionIndex = 70096u;
#pragma pack(push, 1)
class RogueNousDiceBranchDataItem : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousDiceSlotDataItem*>* SlotDataDict; // 0x10
    ::Il2CppObject* m_RecommendSurfaceIDs; // 0x18
    ::System::Boolean m_IsFirstTimeUnlock_k_u_BackingField; // 0x20
    ::System::Boolean IsUnlocked; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_BestCompLevelRecord_k_u_BackingField; // 0x24
    ::System::UInt32 m_BranchID_k_u_BackingField; // 0x28
    ::System::UInt32 m_BestLevelPassRecord_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3C2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3C2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3C31E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncSlot = ::System::Void (*)(void*, ::HGCIAPKELAF*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncSlot { static constexpr ::std::uintptr_t rva = 0xF3C3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSlot"; using Fn = Fn_SyncSlot; };
    ::System::Void SyncSlot(::HGCIAPKELAF* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SYNCSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCIAPKELAF*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SYNCSLOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshFirstTimeUnlockStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFirstTimeUnlockStatus { static constexpr ::std::uintptr_t rva = 0xF3C3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFirstTimeUnlockStatus"; using Fn = Fn_RefreshFirstTimeUnlockStatus; };
    ::System::Void RefreshFirstTimeUnlockStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_REFRESHFIRSTTIMEUNLOCKSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_REFRESHFIRSTTIMEUNLOCKSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEditModeUnderLineIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditModeUnderLineIDs { static constexpr ::std::uintptr_t rva = 0xF3C3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEditModeUnderLineIDs"; using Fn = Fn_GetEditModeUnderLineIDs; };
    ::Il2CppArray<::System::UInt32>* GetEditModeUnderLineIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GETEDITMODEUNDERLINEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GETEDITMODEUNDERLINEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnterModeUnderlineIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnterModeUnderlineIDs { static constexpr ::std::uintptr_t rva = 0xF3C3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnterModeUnderlineIDs"; using Fn = Fn_GetEnterModeUnderlineIDs; };
    ::Il2CppArray<::System::UInt32>* GetEnterModeUnderlineIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GETENTERMODEUNDERLINEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GETENTERMODEUNDERLINEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSlots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSlots { static constexpr ::std::uintptr_t rva = 0xF3C2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSlots"; using Fn = Fn_m_InitSlots; };
    ::System::Void m_InitSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_INITSLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_INITSLOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueNousDiceBranchRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF3C3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueNousDiceBranchRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueNousDiceBranchRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BranchID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BranchID { static constexpr ::std::uintptr_t rva = 0xF3C3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BranchID"; using Fn = Fn_get_BranchID; };
    ::System::UInt32 get_BranchID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BranchID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BranchID { static constexpr ::std::uintptr_t rva = 0xF3C3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BranchID"; using Fn = Fn_set_BranchID; };
    ::System::Void set_BranchID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_BRANCHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_BRANCHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDesc { static constexpr ::std::uintptr_t rva = 0xF3C3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDesc"; using Fn = Fn_get_EffectDesc; };
    ::RPG::Client::TextID get_EffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectExtraDesc = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectExtraDesc { static constexpr ::std::uintptr_t rva = 0xF3C3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectExtraDesc"; using Fn = Fn_get_EffectExtraDesc; };
    ::Il2CppArray<::System::UInt32>* get_EffectExtraDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTEXTRADESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTEXTRADESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveEffectDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveEffectDesc { static constexpr ::std::uintptr_t rva = 0xF3C3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveEffectDesc"; using Fn = Fn_get_PassiveEffectDesc; };
    ::RPG::Client::TextID get_PassiveEffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_PASSIVEEFFECTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_PASSIVEEFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveExtraDesc = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveExtraDesc { static constexpr ::std::uintptr_t rva = 0xF3C3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveExtraDesc"; using Fn = Fn_get_PassiveExtraDesc; };
    ::Il2CppArray<::System::UInt32>* get_PassiveExtraDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_PASSIVEEXTRADESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_PASSIVEEXTRADESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveEffectExtraDesc = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveEffectExtraDesc { static constexpr ::std::uintptr_t rva = 0xF3C3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveEffectExtraDesc"; using Fn = Fn_get_PassiveEffectExtraDesc; };
    ::Il2CppArray<::System::UInt32>* get_PassiveEffectExtraDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_PASSIVEEFFECTEXTRADESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_PASSIVEEFFECTEXTRADESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartingEffectDescToast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartingEffectDescToast { static constexpr ::std::uintptr_t rva = 0xF3C4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartingEffectDescToast"; using Fn = Fn_get_StartingEffectDescToast; };
    ::RPG::Client::TextID get_StartingEffectDescToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_STARTINGEFFECTDESCTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_STARTINGEFFECTDESCTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDescParam1 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDescParam1 { static constexpr ::std::uintptr_t rva = 0xF3C4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDescParam1"; using Fn = Fn_get_EffectDescParam1; };
    ::RPG::Client::TextID get_EffectDescParam1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESCPARAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESCPARAM1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParamValue1 = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParamValue1 { static constexpr ::std::uintptr_t rva = 0xF3C4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParamValue1"; using Fn = Fn_get_DescParamValue1; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParamValue1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DESCPARAMVALUE1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DESCPARAMVALUE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDescParam2 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDescParam2 { static constexpr ::std::uintptr_t rva = 0xF3C42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDescParam2"; using Fn = Fn_get_EffectDescParam2; };
    ::RPG::Client::TextID get_EffectDescParam2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESCPARAM2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESCPARAM2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParamValue2 = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParamValue2 { static constexpr ::std::uintptr_t rva = 0xF3C43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParamValue2"; using Fn = Fn_get_DescParamValue2; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParamValue2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DESCPARAMVALUE2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DESCPARAMVALUE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDescParam3 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDescParam3 { static constexpr ::std::uintptr_t rva = 0xF3C4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDescParam3"; using Fn = Fn_get_EffectDescParam3; };
    ::RPG::Client::TextID get_EffectDescParam3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESCPARAM3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_EFFECTDESCPARAM3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParamValue3 = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParamValue3 { static constexpr ::std::uintptr_t rva = 0xF3C4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParamValue3"; using Fn = Fn_get_DescParamValue3; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParamValue3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DESCPARAMVALUE3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DESCPARAMVALUE3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GenreTagValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GenreTagValue { static constexpr ::std::uintptr_t rva = 0xF3C45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GenreTagValue"; using Fn = Fn_get_GenreTagValue; };
    ::System::UInt32 get_GenreTagValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_GENRETAGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_GENRETAGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BranchName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BranchName { static constexpr ::std::uintptr_t rva = 0xF3C4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BranchName"; using Fn = Fn_get_BranchName; };
    ::RPG::Client::TextID get_BranchName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BriefIntro = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BriefIntro { static constexpr ::std::uintptr_t rva = 0xF3C4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BriefIntro"; using Fn = Fn_get_BriefIntro; };
    ::RPG::Client::TextID get_BriefIntro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRIEFINTRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRIEFINTRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BranchCoreLargePrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BranchCoreLargePrefab { static constexpr ::std::uintptr_t rva = 0xF3C4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BranchCoreLargePrefab"; using Fn = Fn_get_BranchCoreLargePrefab; };
    ::System::String* get_BranchCoreLargePrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHCORELARGEPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHCORELARGEPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BranchCoreSmallPrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BranchCoreSmallPrefab { static constexpr ::std::uintptr_t rva = 0xF3C4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BranchCoreSmallPrefab"; using Fn = Fn_get_BranchCoreSmallPrefab; };
    ::System::String* get_BranchCoreSmallPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHCORESMALLPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHCORESMALLPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BranchIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BranchIconPath { static constexpr ::std::uintptr_t rva = 0xF3C49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BranchIconPath"; using Fn = Fn_get_BranchIconPath; };
    ::System::String* get_BranchIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BRANCHICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceIconPath { static constexpr ::std::uintptr_t rva = 0xF3C4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceIconPath"; using Fn = Fn_get_DiceIconPath; };
    ::System::String* get_DiceIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DICEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_DICEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockConditionDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditionDesc { static constexpr ::std::uintptr_t rva = 0xF3C4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockConditionDesc"; using Fn = Fn_get_UnlockConditionDesc; };
    ::RPG::Client::TextID get_UnlockConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_UNLOCKCONDITIONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_UNLOCKCONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotList = ::Il2CppList<::RPG::Client::RogueNousDiceSlotDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotList { static constexpr ::std::uintptr_t rva = 0xF3C4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotList"; using Fn = Fn_get_SlotList; };
    ::Il2CppList<::RPG::Client::RogueNousDiceSlotDataItem*>* get_SlotList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_SLOTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousDiceSlotDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_SLOTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstTimeUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstTimeUnlock { static constexpr ::std::uintptr_t rva = 0xF3C4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstTimeUnlock"; using Fn = Fn_get_IsFirstTimeUnlock; };
    ::System::Boolean get_IsFirstTimeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ISFIRSTTIMEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ISFIRSTTIMEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstTimeUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstTimeUnlock { static constexpr ::std::uintptr_t rva = 0xF3C4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstTimeUnlock"; using Fn = Fn_set_IsFirstTimeUnlock; };
    ::System::Void set_IsFirstTimeUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_ISFIRSTTIMEUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_ISFIRSTTIMEUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendHashSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendHashSet { static constexpr ::std::uintptr_t rva = 0xF3C4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendHashSet"; using Fn = Fn_get_RecommendHashSet; };
    ::Il2CppObject* get_RecommendHashSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_RECOMMENDHASHSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_RECOMMENDHASHSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BestLevelPassRecord = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestLevelPassRecord { static constexpr ::std::uintptr_t rva = 0xF3C4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestLevelPassRecord"; using Fn = Fn_get_BestLevelPassRecord; };
    ::System::UInt32 get_BestLevelPassRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BESTLEVELPASSRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BESTLEVELPASSRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BestLevelPassRecord = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BestLevelPassRecord { static constexpr ::std::uintptr_t rva = 0xF3C4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BestLevelPassRecord"; using Fn = Fn_set_BestLevelPassRecord; };
    ::System::Void set_BestLevelPassRecord(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_BESTLEVELPASSRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_BESTLEVELPASSRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BestCompLevelRecord = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestCompLevelRecord { static constexpr ::std::uintptr_t rva = 0xF3C4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestCompLevelRecord"; using Fn = Fn_get_BestCompLevelRecord; };
    ::System::UInt32 get_BestCompLevelRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BESTCOMPLEVELRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_BESTCOMPLEVELRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BestCompLevelRecord = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BestCompLevelRecord { static constexpr ::std::uintptr_t rva = 0xF3C4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BestCompLevelRecord"; using Fn = Fn_set_BestCompLevelRecord; };
    ::System::Void set_BestCompLevelRecord(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_BESTCOMPLEVELRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_SET_BESTCOMPLEVELRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAnyLevelPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAnyLevelPassed { static constexpr ::std::uintptr_t rva = 0xF3C4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAnyLevelPassed"; using Fn = Fn_get_IsAnyLevelPassed; };
    ::System::Boolean get_IsAnyLevelPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ISANYLEVELPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ISANYLEVELPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHardestLevelPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHardestLevelPassed { static constexpr ::std::uintptr_t rva = 0xF3C4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHardestLevelPassed"; using Fn = Fn_get_IsHardestLevelPassed; };
    ::System::Boolean get_IsHardestLevelPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ISHARDESTLEVELPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEBRANCHDATAITEM_GET_ISHARDESTLEVELPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousDiceBranchDataItem) == 0x30, "RogueNousDiceBranchDataItem size mismatch");
static_assert(offsetof(RogueNousDiceBranchDataItem, SlotDataDict) == 0x10, "RogueNousDiceBranchDataItem.SlotDataDict offset mismatch");
static_assert(offsetof(RogueNousDiceBranchDataItem, m_RecommendSurfaceIDs) == 0x18, "RogueNousDiceBranchDataItem.m_RecommendSurfaceIDs offset mismatch");
static_assert(offsetof(RogueNousDiceBranchDataItem, m_IsFirstTimeUnlock_k_u_BackingField) == 0x20, "RogueNousDiceBranchDataItem.m_IsFirstTimeUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousDiceBranchDataItem, IsUnlocked) == 0x21, "RogueNousDiceBranchDataItem.IsUnlocked offset mismatch");
static_assert(offsetof(RogueNousDiceBranchDataItem, m_BestCompLevelRecord_k_u_BackingField) == 0x24, "RogueNousDiceBranchDataItem.m_BestCompLevelRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousDiceBranchDataItem, m_BranchID_k_u_BackingField) == 0x28, "RogueNousDiceBranchDataItem.m_BranchID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousDiceBranchDataItem, m_BestLevelPassRecord_k_u_BackingField) == 0x2C, "RogueNousDiceBranchDataItem.m_BestLevelPassRecord_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

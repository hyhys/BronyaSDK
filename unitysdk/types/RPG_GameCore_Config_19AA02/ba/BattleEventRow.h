#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleEventEntitySubType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLEEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F51B110)
#define RPG_GAMECORE_BATTLEEVENTROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F51B080)
#define RPG_GAMECORE_BATTLEEVENTROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F51B0E0)
#define RPG_GAMECORE_BATTLEEVENTROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F519CB0)
#define RPG_GAMECORE_BATTLEEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F51A260)
#define RPG_GAMECORE_BATTLEEVENTROW_GET_BELONGAVATARID_OFFSET UNITYSDK_OFFSET(0x1F51B120)
#define RPG_GAMECORE_BATTLEEVENTROW_GET_PREFAB_OFFSET UNITYSDK_OFFSET(0x1F51B1D0)
#define RPG_GAMECORE_BATTLEEVENTROW_GET_LEVELAREAPREFAB_OFFSET UNITYSDK_OFFSET(0x1F51B230)
#define RPG_GAMECORE_BATTLEEVENTROW_GET_BEACTIONBARPREFAB_OFFSET UNITYSDK_OFFSET(0x1F51B290)
#define RPG_GAMECORE_BATTLEEVENTROW_GET_BASEPOINT_OFFSET UNITYSDK_OFFSET(0x1F51B2F0)
#define RPG_GAMECORE_BATTLEEVENTROW_GETRAWCONFIG_OFFSET UNITYSDK_OFFSET(0x1F51B350)
#define RPG_GAMECORE_BATTLEEVENTROW_GETRAWSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x1F51B3B0)
#define RPG_GAMECORE_BATTLEEVENTROW_GET_ISSPRESERVED_OFFSET UNITYSDK_OFFSET(0x1F51B410)
#define RPG_GAMECORE_BATTLEEVENTROW_GET_NOASSETTOPRELOAD_OFFSET UNITYSDK_OFFSET(0x1F51B470)
#define RPG_GAMECORE_BATTLEEVENTROW_GET_EXPANDEDDATAROW_OFFSET UNITYSDK_OFFSET(0x1F51B180)

namespace RPG::GameCore {
namespace offsets {
struct BattleEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13291u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleEventName = 0x10u;
    static constexpr ::std::size_t kField_DescrptionText = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_AssetPackName = 0x28u;
    static constexpr ::std::size_t kField_HeadIcon = 0x30u;
    static constexpr ::std::size_t kField_m_ExpandedDataRowCache = 0x38u;
    static constexpr ::std::size_t kField_AbilityList = 0x40u;
    static constexpr ::std::size_t kField_OverrideProperty = 0x48u;
    static constexpr ::std::size_t kField_Speed = 0x50u;
    static constexpr ::std::size_t kField_ActionBarDescrptionText = 0x58u;
    static constexpr ::std::size_t kField_BattleEventButtonType = 0x68u;
    static constexpr ::std::size_t kField_EventSubType = 0x6Cu;
    static constexpr ::std::size_t kField_BEActionBarType = 0x70u;
    static constexpr ::std::size_t kField_BattleEventID = 0x74u;
    static constexpr ::std::size_t kField_EliteGroup = 0x78u;
    static constexpr ::std::size_t kField_m_IsCached = 0x79u;
    static constexpr ::std::size_t kField_HardLevel = 0x7Au;
    static constexpr ::std::size_t kField_Team = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F51B110u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F51B080u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F51B0E0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F519CB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F51A260u;
    static constexpr ::std::uintptr_t kRva_get_BelongAvatarID = 0x1F51B120u;
    static constexpr ::std::uintptr_t kRva_get_Prefab = 0x1F51B1D0u;
    static constexpr ::std::uintptr_t kRva_get_LevelAreaPrefab = 0x1F51B230u;
    static constexpr ::std::uintptr_t kRva_get_BEActionBarPrefab = 0x1F51B290u;
    static constexpr ::std::uintptr_t kRva_get_BasePoint = 0x1F51B2F0u;
    static constexpr ::std::uintptr_t kRva_GetRawConfig = 0x1F51B350u;
    static constexpr ::std::uintptr_t kRva_GetRawSkillIDList = 0x1F51B3B0u;
    static constexpr ::std::uintptr_t kRva_get_IsSPReserved = 0x1F51B410u;
    static constexpr ::std::uintptr_t kRva_get_NoAssetToPreload = 0x1F51B470u;
    static constexpr ::std::uintptr_t kRva_get_u_ExpandedDataRow = 0x1F51B180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleEventRow_TypeDefinitionIndex = 13291u;
#pragma pack(push, 1)
class BattleEventRow : public ::Il2CppObject {
public:
    ::System::String* BattleEventName; // 0x10
    ::System::String* DescrptionText; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::System::String* AssetPackName; // 0x28
    ::System::String* HeadIcon; // 0x30
    ::RPG::GameCore::BattleEventDataRow* m_ExpandedDataRowCache; // 0x38
    ::Il2CppArray<::System::String*>* AbilityList; // 0x40
    ::Il2CppArray<::RPG::GameCore::AbilityPropertyValue*>* OverrideProperty; // 0x48
    ::RPG::GameCore::FixPoint Speed; // 0x50
    ::RPG::Client::TextID ActionBarDescrptionText; // 0x58
    ::System::UInt32 BattleEventButtonType; // 0x68
    ::RPG::GameCore::BattleEventEntitySubType EventSubType; // 0x6C
    ::System::UInt32 BEActionBarType; // 0x70
    ::System::UInt32 BattleEventID; // 0x74
    ::System::Boolean EliteGroup; // 0x78
    ::System::Boolean m_IsCached; // 0x79
    ::System::Boolean HardLevel; // 0x7A
    ::std::uint8_t _pad_0x7B[0x1];
    ::RPG::GameCore::TeamType Team; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F51B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F51B080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F51B0E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F519CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEventRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F51A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_BelongAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongAvatarID { static constexpr ::std::uintptr_t rva = 0x1F51B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongAvatarID"; using Fn = Fn_get_BelongAvatarID; };
    ::System::UInt32 get_BelongAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_GET_BELONGAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_GET_BELONGAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefab { static constexpr ::std::uintptr_t rva = 0x1F51B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prefab"; using Fn = Fn_get_Prefab; };
    ::System::String* get_Prefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_GET_PREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_GET_PREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelAreaPrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelAreaPrefab { static constexpr ::std::uintptr_t rva = 0x1F51B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelAreaPrefab"; using Fn = Fn_get_LevelAreaPrefab; };
    ::System::String* get_LevelAreaPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_GET_LEVELAREAPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_GET_LEVELAREAPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BEActionBarPrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BEActionBarPrefab { static constexpr ::std::uintptr_t rva = 0x1F51B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BEActionBarPrefab"; using Fn = Fn_get_BEActionBarPrefab; };
    ::System::String* get_BEActionBarPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_GET_BEACTIONBARPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_GET_BEACTIONBARPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BasePoint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasePoint { static constexpr ::std::uintptr_t rva = 0x1F51B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BasePoint"; using Fn = Fn_get_BasePoint; };
    ::System::String* get_BasePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_GET_BASEPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_GET_BASEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRawConfig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawConfig { static constexpr ::std::uintptr_t rva = 0x1F51B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawConfig"; using Fn = Fn_GetRawConfig; };
    ::System::String* GetRawConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_GETRAWCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_GETRAWCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRawSkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawSkillIDList { static constexpr ::std::uintptr_t rva = 0x1F51B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawSkillIDList"; using Fn = Fn_GetRawSkillIDList; };
    ::Il2CppArray<::System::UInt32>* GetRawSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_GETRAWSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_GETRAWSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSPReserved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSPReserved { static constexpr ::std::uintptr_t rva = 0x1F51B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSPReserved"; using Fn = Fn_get_IsSPReserved; };
    ::System::Boolean get_IsSPReserved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_GET_ISSPRESERVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_GET_ISSPRESERVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NoAssetToPreload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoAssetToPreload { static constexpr ::std::uintptr_t rva = 0x1F51B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoAssetToPreload"; using Fn = Fn_get_NoAssetToPreload; };
    ::System::Boolean get_NoAssetToPreload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_GET_NOASSETTOPRELOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_GET_NOASSETTOPRELOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ExpandedDataRow = ::RPG::GameCore::BattleEventDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ExpandedDataRow { static constexpr ::std::uintptr_t rva = 0x1F51B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ExpandedDataRow"; using Fn = Fn_get_u_ExpandedDataRow; };
    ::RPG::GameCore::BattleEventDataRow* get_u_ExpandedDataRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTROW_GET_EXPANDEDDATAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTROW_GET_EXPANDEDDATAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleEventRow) == 0x80, "BattleEventRow size mismatch");
static_assert(offsetof(BattleEventRow, BattleEventName) == 0x10, "BattleEventRow.BattleEventName offset mismatch");
static_assert(offsetof(BattleEventRow, DescrptionText) == 0x18, "BattleEventRow.DescrptionText offset mismatch");
static_assert(offsetof(BattleEventRow, ParamList) == 0x20, "BattleEventRow.ParamList offset mismatch");
static_assert(offsetof(BattleEventRow, AssetPackName) == 0x28, "BattleEventRow.AssetPackName offset mismatch");
static_assert(offsetof(BattleEventRow, HeadIcon) == 0x30, "BattleEventRow.HeadIcon offset mismatch");
static_assert(offsetof(BattleEventRow, m_ExpandedDataRowCache) == 0x38, "BattleEventRow.m_ExpandedDataRowCache offset mismatch");
static_assert(offsetof(BattleEventRow, AbilityList) == 0x40, "BattleEventRow.AbilityList offset mismatch");
static_assert(offsetof(BattleEventRow, OverrideProperty) == 0x48, "BattleEventRow.OverrideProperty offset mismatch");
static_assert(offsetof(BattleEventRow, Speed) == 0x50, "BattleEventRow.Speed offset mismatch");
static_assert(offsetof(BattleEventRow, ActionBarDescrptionText) == 0x58, "BattleEventRow.ActionBarDescrptionText offset mismatch");
static_assert(offsetof(BattleEventRow, BattleEventButtonType) == 0x68, "BattleEventRow.BattleEventButtonType offset mismatch");
static_assert(offsetof(BattleEventRow, EventSubType) == 0x6C, "BattleEventRow.EventSubType offset mismatch");
static_assert(offsetof(BattleEventRow, BEActionBarType) == 0x70, "BattleEventRow.BEActionBarType offset mismatch");
static_assert(offsetof(BattleEventRow, BattleEventID) == 0x74, "BattleEventRow.BattleEventID offset mismatch");
static_assert(offsetof(BattleEventRow, EliteGroup) == 0x78, "BattleEventRow.EliteGroup offset mismatch");
static_assert(offsetof(BattleEventRow, m_IsCached) == 0x79, "BattleEventRow.m_IsCached offset mismatch");
static_assert(offsetof(BattleEventRow, HardLevel) == 0x7A, "BattleEventRow.HardLevel offset mismatch");
static_assert(offsetof(BattleEventRow, Team) == 0x7C, "BattleEventRow.Team offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

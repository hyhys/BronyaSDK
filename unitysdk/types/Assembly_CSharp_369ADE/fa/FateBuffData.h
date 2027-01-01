#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEBUFFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1DBC50)
#define RPG_CLIENT_FATEBUFFDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE1DBC60)
#define RPG_CLIENT_FATEBUFFDATA_CREATEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE1DBCE0)
#define RPG_CLIENT_FATEBUFFDATA_CREATEDISPLAYDATAWITHLEVEL_OFFSET UNITYSDK_OFFSET(0xE1DBF20)
#define RPG_CLIENT_FATEBUFFDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE1DBFB0)
#define RPG_CLIENT_FATEBUFFDATA_GETLEVELAFTERADDEXP_OFFSET UNITYSDK_OFFSET(0xE1DC010)
#define RPG_CLIENT_FATEBUFFDATA_SETNEEDEXPLIST_OFFSET UNITYSDK_OFFSET(0xE1DC2B0)
#define RPG_CLIENT_FATEBUFFDATA_SYNCLEVELEXP_OFFSET UNITYSDK_OFFSET(0xE1DBD80)
#define RPG_CLIENT_FATEBUFFDATA_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xE1DC510)
#define RPG_CLIENT_FATEBUFFDATA_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0xE1DC520)
#define RPG_CLIENT_FATEBUFFDATA_GET_HAVECOUNT_OFFSET UNITYSDK_OFFSET(0xE1DC530)
#define RPG_CLIENT_FATEBUFFDATA_SET_HAVECOUNT_OFFSET UNITYSDK_OFFSET(0xE1DC540)
#define RPG_CLIENT_FATEBUFFDATA_GET_ISOWNED_OFFSET UNITYSDK_OFFSET(0xE1DC550)
#define RPG_CLIENT_FATEBUFFDATA_GET_ALLEXP_OFFSET UNITYSDK_OFFSET(0xE1DC5A0)
#define RPG_CLIENT_FATEBUFFDATA_SET_ALLEXP_OFFSET UNITYSDK_OFFSET(0xE1DC5B0)
#define RPG_CLIENT_FATEBUFFDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE1DC5C0)
#define RPG_CLIENT_FATEBUFFDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE1DC5D0)
#define RPG_CLIENT_FATEBUFFDATA_GET_CUREXP_OFFSET UNITYSDK_OFFSET(0xE1DC5E0)
#define RPG_CLIENT_FATEBUFFDATA_SET_CUREXP_OFFSET UNITYSDK_OFFSET(0xE1DC5F0)
#define RPG_CLIENT_FATEBUFFDATA_GET_LEVELUPNEEDEXP_OFFSET UNITYSDK_OFFSET(0xE1DC600)
#define RPG_CLIENT_FATEBUFFDATA_SET_LEVELUPNEEDEXP_OFFSET UNITYSDK_OFFSET(0xE1DC610)
#define RPG_CLIENT_FATEBUFFDATA_GET_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE1DC4C0)
#define RPG_CLIENT_FATEBUFFDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1DC620)
#define RPG_CLIENT_FATEBUFFDATA_GET_MAINTRAITDATA_OFFSET UNITYSDK_OFFSET(0xE1DC760)
#define RPG_CLIENT_FATEBUFFDATA_GET_SUBTRAITDATA_OFFSET UNITYSDK_OFFSET(0xE1DC9F0)
#define RPG_CLIENT_FATEBUFFDATA_GET_MAINTRAITID_OFFSET UNITYSDK_OFFSET(0xE1DC860)
#define RPG_CLIENT_FATEBUFFDATA_GET_SUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE1DCAF0)
#define RPG_CLIENT_FATEBUFFDATA_GET_ORIGINMAINTRAITID_OFFSET UNITYSDK_OFFSET(0xE1DCD90)
#define RPG_CLIENT_FATEBUFFDATA_GET_ORIGINSUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE1DCDF0)
#define RPG_CLIENT_FATEBUFFDATA_GET_MODIFIEDMAINTRAITID_OFFSET UNITYSDK_OFFSET(0xE1DCB70)
#define RPG_CLIENT_FATEBUFFDATA_GET_MODIFIEDSUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE1DCF50)
#define RPG_CLIENT_FATEBUFFDATA_SET_MODIFIEDSUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE1DCF60)
#define RPG_CLIENT_FATEBUFFDATA_GET_ISMAINTRAITMODIFIED_OFFSET UNITYSDK_OFFSET(0xE1DCF70)
#define RPG_CLIENT_FATEBUFFDATA_GET_ISSUBTRAITMODIFIED_OFFSET UNITYSDK_OFFSET(0xE1DD000)
#define RPG_CLIENT_FATEBUFFDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE1DD090)
#define RPG_CLIENT_FATEBUFFDATA_GET_EFFECTDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE1DD1E0)
#define RPG_CLIENT_FATEBUFFDATA_GET_SIMPLEEFFECTDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE1DD960)
#define RPG_CLIENT_FATEBUFFDATA_GET_MAZEBUFFPARAMARR_OFFSET UNITYSDK_OFFSET(0xE1DD2D0)
#define RPG_CLIENT_FATEBUFFDATA_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xE1DDBB0)
#define RPG_CLIENT_FATEBUFFDATA_GET_MAZEBUFFROW_OFFSET UNITYSDK_OFFSET(0xE1DD120)
#define RPG_CLIENT_FATEBUFFDATA_GET_EXTRAEFFECTARRAY_OFFSET UNITYSDK_OFFSET(0xE1DDC10)
#define RPG_CLIENT_FATEBUFFDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE1DDC70)
#define RPG_CLIENT_FATEBUFFDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE1DDCD0)
#define RPG_CLIENT_FATEBUFFDATA_GET_BUFFTAG_OFFSET UNITYSDK_OFFSET(0xE1DDD30)
#define RPG_CLIENT_FATEBUFFDATA_GET_NEEDEXPLIST_OFFSET UNITYSDK_OFFSET(0xE1DC210)
#define RPG_CLIENT_FATEBUFFDATA_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE1DC100)
#define RPG_CLIENT_FATEBUFFDATA_GET_CASTERMODIFYMAINTRAITID_OFFSET UNITYSDK_OFFSET(0xE1DCEF0)
#define RPG_CLIENT_FATEBUFFDATA_GET_AMPLIFICATIONVALUE_OFFSET UNITYSDK_OFFSET(0xE1DDA50)
#define RPG_CLIENT_FATEBUFFDATA_GET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0xE1DDEA0)
#define RPG_CLIENT_FATEBUFFDATA_GET_ALLLEVELBUFFPREVIEWDICT_OFFSET UNITYSDK_OFFSET(0xE1DE050)

namespace RPG::Client {
namespace offsets {
struct FateBuffData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66630u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainTraitData = 0x10u;
    static constexpr ::std::size_t kField_m_NeedExpList = 0x18u;
    static constexpr ::std::size_t kField_m_BelongBuffInfo = 0x20u;
    static constexpr ::std::size_t kField_m_BuffCostArr = 0x28u;
    static constexpr ::std::size_t kField_m_SubTraitData = 0x30u;
    static constexpr ::std::size_t kField_m_Row = 0x38u;
    static constexpr ::std::size_t kField_m_AllLevelBuffPreviewDict = 0x40u;
    static constexpr ::std::size_t kField_m_LevelUpNeedExp_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CasterModifyMainTraitID = 0x4Cu;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CurExp_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_MaxLevel = 0x5Cu;
    static constexpr ::std::size_t kField_m_AllExp_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ModifiedSubTraitID_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_HaveCount_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1DBC50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1DBC60u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayData = 0xE1DBCE0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayDataWithLevel = 0xE1DBF20u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1DBFB0u;
    static constexpr ::std::uintptr_t kRva_GetLevelAfterAddExp = 0xE1DC010u;
    static constexpr ::std::uintptr_t kRva_m_SetNeedExpList = 0xE1DC2B0u;
    static constexpr ::std::uintptr_t kRva_m_SyncLevelExp = 0xE1DBD80u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xE1DC510u;
    static constexpr ::std::uintptr_t kRva_set_BuffID = 0xE1DC520u;
    static constexpr ::std::uintptr_t kRva_get_HaveCount = 0xE1DC530u;
    static constexpr ::std::uintptr_t kRva_set_HaveCount = 0xE1DC540u;
    static constexpr ::std::uintptr_t kRva_get_IsOwned = 0xE1DC550u;
    static constexpr ::std::uintptr_t kRva_get_AllExp = 0xE1DC5A0u;
    static constexpr ::std::uintptr_t kRva_set_AllExp = 0xE1DC5B0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE1DC5C0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE1DC5D0u;
    static constexpr ::std::uintptr_t kRva_get_CurExp = 0xE1DC5E0u;
    static constexpr ::std::uintptr_t kRva_set_CurExp = 0xE1DC5F0u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpNeedExp = 0xE1DC600u;
    static constexpr ::std::uintptr_t kRva_set_LevelUpNeedExp = 0xE1DC610u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxLevel = 0xE1DC4C0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE1DC620u;
    static constexpr ::std::uintptr_t kRva_get_MainTraitData = 0xE1DC760u;
    static constexpr ::std::uintptr_t kRva_get_SubTraitData = 0xE1DC9F0u;
    static constexpr ::std::uintptr_t kRva_get_MainTraitID = 0xE1DC860u;
    static constexpr ::std::uintptr_t kRva_get_SubTraitID = 0xE1DCAF0u;
    static constexpr ::std::uintptr_t kRva_get_OriginMainTraitID = 0xE1DCD90u;
    static constexpr ::std::uintptr_t kRva_get_OriginSubTraitID = 0xE1DCDF0u;
    static constexpr ::std::uintptr_t kRva_get_ModifiedMainTraitID = 0xE1DCB70u;
    static constexpr ::std::uintptr_t kRva_get_ModifiedSubTraitID = 0xE1DCF50u;
    static constexpr ::std::uintptr_t kRva_set_ModifiedSubTraitID = 0xE1DCF60u;
    static constexpr ::std::uintptr_t kRva_get_IsMainTraitModified = 0xE1DCF70u;
    static constexpr ::std::uintptr_t kRva_get_IsSubTraitModified = 0xE1DD000u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE1DD090u;
    static constexpr ::std::uintptr_t kRva_get_EffectDescText = 0xE1DD1E0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleEffectDescText = 0xE1DD960u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffParamArr = 0xE1DD2D0u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0xE1DDBB0u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffRow = 0xE1DD120u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectArray = 0xE1DDC10u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE1DDC70u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE1DDCD0u;
    static constexpr ::std::uintptr_t kRva_get_BuffTag = 0xE1DDD30u;
    static constexpr ::std::uintptr_t kRva_get_NeedExpList = 0xE1DC210u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xE1DC100u;
    static constexpr ::std::uintptr_t kRva_get_CasterModifyMainTraitID = 0xE1DCEF0u;
    static constexpr ::std::uintptr_t kRva_get_AmplificationValue = 0xE1DDA50u;
    static constexpr ::std::uintptr_t kRva_get_SellPrice = 0xE1DDEA0u;
    static constexpr ::std::uintptr_t kRva_get_AllLevelBuffPreviewDict = 0xE1DE050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBuffData_TypeDefinitionIndex = 66630u;
#pragma pack(push, 1)
class FateBuffData : public ::Il2CppObject {
public:
    ::RPG::Client::FateTraitData* m_MainTraitData; // 0x10
    ::Il2CppList<::System::UInt32>* m_NeedExpList; // 0x18
    ::RPG::Client::FateBuffTraitInfo* m_BelongBuffInfo; // 0x20
    ::Il2CppArray<::RPG::GameCore::DynamicValue*>* m_BuffCostArr; // 0x28
    ::RPG::Client::FateTraitData* m_SubTraitData; // 0x30
    ::ONKFAADKPDL* m_Row; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FateBuffData*>* m_AllLevelBuffPreviewDict; // 0x40
    ::System::UInt32 m_LevelUpNeedExp_k_u_BackingField; // 0x48
    ::System::UInt32 m_CasterModifyMainTraitID; // 0x4C
    ::System::UInt32 m_Level_k_u_BackingField; // 0x50
    ::System::UInt32 m_CurExp_k_u_BackingField; // 0x54
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x58
    ::System::UInt32 m_MaxLevel; // 0x5C
    ::System::UInt32 m_AllExp_k_u_BackingField; // 0x60
    ::System::UInt32 m_ModifiedSubTraitID_k_u_BackingField; // 0x64
    ::System::UInt32 m_HaveCount_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1DBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateBuffData* (*)(::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1DBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateBuffData* Create(::System::UInt32 a1, ::RPG::Client::FateBuffTraitInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffData* (*)(::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDisplayData = ::RPG::Client::FateBuffData* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*);
    struct Hook_CreateDisplayData { static constexpr ::std::uintptr_t rva = 0xE1DBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayData"; using Fn = Fn_CreateDisplayData; };
    static ::RPG::Client::FateBuffData* CreateDisplayData(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::FateBuffTraitInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_CREATEDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffData* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_CREATEDISPLAYDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDisplayDataWithLevel = ::RPG::Client::FateBuffData* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*);
    struct Hook_CreateDisplayDataWithLevel { static constexpr ::std::uintptr_t rva = 0xE1DBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayDataWithLevel"; using Fn = Fn_CreateDisplayDataWithLevel; };
    static ::RPG::Client::FateBuffData* CreateDisplayDataWithLevel(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::FateBuffTraitInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_CREATEDISPLAYDATAWITHLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffData* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_CREATEDISPLAYDATAWITHLEVEL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KOLCCDIJBGO*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1DBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KOLCCDIJBGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOLCCDIJBGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelAfterAddExp = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelAfterAddExp { static constexpr ::std::uintptr_t rva = 0xE1DC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelAfterAddExp"; using Fn = Fn_GetLevelAfterAddExp; };
    ::System::UInt32 GetLevelAfterAddExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GETLEVELAFTERADDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GETLEVELAFTERADDEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetNeedExpList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetNeedExpList { static constexpr ::std::uintptr_t rva = 0xE1DC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNeedExpList"; using Fn = Fn_m_SetNeedExpList; };
    ::System::Void m_SetNeedExpList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_SETNEEDEXPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_SETNEEDEXPLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncLevelExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncLevelExp { static constexpr ::std::uintptr_t rva = 0xE1DBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLevelExp"; using Fn = Fn_m_SyncLevelExp; };
    ::System::Void m_SyncLevelExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_SYNCLEVELEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_SYNCLEVELEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xE1DC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffID { static constexpr ::std::uintptr_t rva = 0xE1DC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffID"; using Fn = Fn_set_BuffID; };
    ::System::Void set_BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_SET_BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_SET_BUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HaveCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveCount { static constexpr ::std::uintptr_t rva = 0xE1DC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveCount"; using Fn = Fn_get_HaveCount; };
    ::System::UInt32 get_HaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_HAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_HAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HaveCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HaveCount { static constexpr ::std::uintptr_t rva = 0xE1DC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HaveCount"; using Fn = Fn_set_HaveCount; };
    ::System::Void set_HaveCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_SET_HAVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_SET_HAVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOwned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOwned { static constexpr ::std::uintptr_t rva = 0xE1DC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOwned"; using Fn = Fn_get_IsOwned; };
    ::System::Boolean get_IsOwned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_ISOWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_ISOWNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllExp { static constexpr ::std::uintptr_t rva = 0xE1DC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllExp"; using Fn = Fn_get_AllExp; };
    ::System::UInt32 get_AllExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_ALLEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_ALLEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AllExp { static constexpr ::std::uintptr_t rva = 0xE1DC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllExp"; using Fn = Fn_set_AllExp; };
    ::System::Void set_AllExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_SET_ALLEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_SET_ALLEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE1DC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE1DC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurExp { static constexpr ::std::uintptr_t rva = 0xE1DC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurExp"; using Fn = Fn_get_CurExp; };
    ::System::UInt32 get_CurExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_CUREXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_CUREXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurExp { static constexpr ::std::uintptr_t rva = 0xE1DC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurExp"; using Fn = Fn_set_CurExp; };
    ::System::Void set_CurExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_SET_CUREXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_SET_CUREXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelUpNeedExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpNeedExp { static constexpr ::std::uintptr_t rva = 0xE1DC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpNeedExp"; using Fn = Fn_get_LevelUpNeedExp; };
    ::System::UInt32 get_LevelUpNeedExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_LEVELUPNEEDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_LEVELUPNEEDEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUpNeedExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelUpNeedExp { static constexpr ::std::uintptr_t rva = 0xE1DC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUpNeedExp"; using Fn = Fn_set_LevelUpNeedExp; };
    ::System::Void set_LevelUpNeedExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_SET_LEVELUPNEEDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_SET_LEVELUPNEEDEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xE1DC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxLevel"; using Fn = Fn_get_IsMaxLevel; };
    ::System::Boolean get_IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::ONKFAADKPDL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE1DC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::ONKFAADKPDL* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONKFAADKPDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainTraitData = ::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainTraitData { static constexpr ::std::uintptr_t rva = 0xE1DC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainTraitData"; using Fn = Fn_get_MainTraitData; };
    ::RPG::Client::FateTraitData* get_MainTraitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_MAINTRAITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_MAINTRAITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubTraitData = ::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTraitData { static constexpr ::std::uintptr_t rva = 0xE1DC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTraitData"; using Fn = Fn_get_SubTraitData; };
    ::RPG::Client::FateTraitData* get_SubTraitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_SUBTRAITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_SUBTRAITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainTraitID { static constexpr ::std::uintptr_t rva = 0xE1DC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainTraitID"; using Fn = Fn_get_MainTraitID; };
    ::System::UInt32 get_MainTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_MAINTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_MAINTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTraitID { static constexpr ::std::uintptr_t rva = 0xE1DCAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTraitID"; using Fn = Fn_get_SubTraitID; };
    ::System::UInt32 get_SubTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_SUBTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_SUBTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginMainTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginMainTraitID { static constexpr ::std::uintptr_t rva = 0xE1DCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginMainTraitID"; using Fn = Fn_get_OriginMainTraitID; };
    ::System::UInt32 get_OriginMainTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_ORIGINMAINTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_ORIGINMAINTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginSubTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginSubTraitID { static constexpr ::std::uintptr_t rva = 0xE1DCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginSubTraitID"; using Fn = Fn_get_OriginSubTraitID; };
    ::System::UInt32 get_OriginSubTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_ORIGINSUBTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_ORIGINSUBTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifiedMainTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifiedMainTraitID { static constexpr ::std::uintptr_t rva = 0xE1DCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifiedMainTraitID"; using Fn = Fn_get_ModifiedMainTraitID; };
    ::System::UInt32 get_ModifiedMainTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_MODIFIEDMAINTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_MODIFIEDMAINTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifiedSubTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifiedSubTraitID { static constexpr ::std::uintptr_t rva = 0xE1DCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifiedSubTraitID"; using Fn = Fn_get_ModifiedSubTraitID; };
    ::System::UInt32 get_ModifiedSubTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_MODIFIEDSUBTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_MODIFIEDSUBTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifiedSubTraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ModifiedSubTraitID { static constexpr ::std::uintptr_t rva = 0xE1DCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifiedSubTraitID"; using Fn = Fn_set_ModifiedSubTraitID; };
    ::System::Void set_ModifiedSubTraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_SET_MODIFIEDSUBTRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_SET_MODIFIEDSUBTRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMainTraitModified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainTraitModified { static constexpr ::std::uintptr_t rva = 0xE1DCF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainTraitModified"; using Fn = Fn_get_IsMainTraitModified; };
    ::System::Boolean get_IsMainTraitModified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_ISMAINTRAITMODIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_ISMAINTRAITMODIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSubTraitModified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubTraitModified { static constexpr ::std::uintptr_t rva = 0xE1DD000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubTraitModified"; using Fn = Fn_get_IsSubTraitModified; };
    ::System::Boolean get_IsSubTraitModified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_ISSUBTRAITMODIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_ISSUBTRAITMODIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE1DD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDescText { static constexpr ::std::uintptr_t rva = 0xE1DD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDescText"; using Fn = Fn_get_EffectDescText; };
    ::System::String* get_EffectDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_EFFECTDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_EFFECTDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleEffectDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleEffectDescText { static constexpr ::std::uintptr_t rva = 0xE1DD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleEffectDescText"; using Fn = Fn_get_SimpleEffectDescText; };
    ::System::String* get_SimpleEffectDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_SIMPLEEFFECTDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_SIMPLEEFFECTDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffParamArr = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffParamArr { static constexpr ::std::uintptr_t rva = 0xE1DD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffParamArr"; using Fn = Fn_get_MazeBuffParamArr; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_MazeBuffParamArr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_MAZEBUFFPARAMARR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_MAZEBUFFPARAMARR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xE1DDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffRow = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffRow { static constexpr ::std::uintptr_t rva = 0xE1DD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffRow"; using Fn = Fn_get_MazeBuffRow; };
    ::RPG::GameCore::MazeBuffRow* get_MazeBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_MAZEBUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_MAZEBUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectArray { static constexpr ::std::uintptr_t rva = 0xE1DDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectArray"; using Fn = Fn_get_ExtraEffectArray; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_EXTRAEFFECTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_EXTRAEFFECTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE1DDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::FateBuffRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE1DDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::FateBuffRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateBuffRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTag { static constexpr ::std::uintptr_t rva = 0xE1DDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffTag"; using Fn = Fn_get_BuffTag; };
    ::RPG::Client::TextID get_BuffTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_BUFFTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_BUFFTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedExpList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedExpList { static constexpr ::std::uintptr_t rva = 0xE1DC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedExpList"; using Fn = Fn_get_NeedExpList; };
    ::Il2CppList<::System::UInt32>* get_NeedExpList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_NEEDEXPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_NEEDEXPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE1DC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CasterModifyMainTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CasterModifyMainTraitID { static constexpr ::std::uintptr_t rva = 0xE1DCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CasterModifyMainTraitID"; using Fn = Fn_get_CasterModifyMainTraitID; };
    ::System::UInt32 get_CasterModifyMainTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_CASTERMODIFYMAINTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_CASTERMODIFYMAINTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AmplificationValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AmplificationValue { static constexpr ::std::uintptr_t rva = 0xE1DDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AmplificationValue"; using Fn = Fn_get_AmplificationValue; };
    ::System::UInt32 get_AmplificationValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_AMPLIFICATIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_AMPLIFICATIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SellPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SellPrice { static constexpr ::std::uintptr_t rva = 0xE1DDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SellPrice"; using Fn = Fn_get_SellPrice; };
    ::System::UInt32 get_SellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_SELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_SELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllLevelBuffPreviewDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FateBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllLevelBuffPreviewDict { static constexpr ::std::uintptr_t rva = 0xE1DE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllLevelBuffPreviewDict"; using Fn = Fn_get_AllLevelBuffPreviewDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FateBuffData*>* get_AllLevelBuffPreviewDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFDATA_GET_ALLLEVELBUFFPREVIEWDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::FateBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFDATA_GET_ALLLEVELBUFFPREVIEWDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBuffData) == 0x70, "FateBuffData size mismatch");
static_assert(offsetof(FateBuffData, m_MainTraitData) == 0x10, "FateBuffData.m_MainTraitData offset mismatch");
static_assert(offsetof(FateBuffData, m_NeedExpList) == 0x18, "FateBuffData.m_NeedExpList offset mismatch");
static_assert(offsetof(FateBuffData, m_BelongBuffInfo) == 0x20, "FateBuffData.m_BelongBuffInfo offset mismatch");
static_assert(offsetof(FateBuffData, m_BuffCostArr) == 0x28, "FateBuffData.m_BuffCostArr offset mismatch");
static_assert(offsetof(FateBuffData, m_SubTraitData) == 0x30, "FateBuffData.m_SubTraitData offset mismatch");
static_assert(offsetof(FateBuffData, m_Row) == 0x38, "FateBuffData.m_Row offset mismatch");
static_assert(offsetof(FateBuffData, m_AllLevelBuffPreviewDict) == 0x40, "FateBuffData.m_AllLevelBuffPreviewDict offset mismatch");
static_assert(offsetof(FateBuffData, m_LevelUpNeedExp_k_u_BackingField) == 0x48, "FateBuffData.m_LevelUpNeedExp_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffData, m_CasterModifyMainTraitID) == 0x4C, "FateBuffData.m_CasterModifyMainTraitID offset mismatch");
static_assert(offsetof(FateBuffData, m_Level_k_u_BackingField) == 0x50, "FateBuffData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffData, m_CurExp_k_u_BackingField) == 0x54, "FateBuffData.m_CurExp_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffData, m_BuffID_k_u_BackingField) == 0x58, "FateBuffData.m_BuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffData, m_MaxLevel) == 0x5C, "FateBuffData.m_MaxLevel offset mismatch");
static_assert(offsetof(FateBuffData, m_AllExp_k_u_BackingField) == 0x60, "FateBuffData.m_AllExp_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffData, m_ModifiedSubTraitID_k_u_BackingField) == 0x64, "FateBuffData.m_ModifiedSubTraitID_k_u_BackingField offset mismatch");
static_assert(offsetof(FateBuffData, m_HaveCount_k_u_BackingField) == 0x68, "FateBuffData.m_HaveCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

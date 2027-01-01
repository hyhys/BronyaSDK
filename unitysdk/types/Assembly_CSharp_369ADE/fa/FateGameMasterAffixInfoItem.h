#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1EEC00)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE1EEC60)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xE1EF220)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_BUILDMONSTERSPOOLED_OFFSET UNITYSDK_OFFSET(0xE1EF2A0)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GETTEXTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE1EF510)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_AFFIXID_OFFSET UNITYSDK_OFFSET(0xE1EF6D0)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xE1EF710)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_IDFORSORT_OFFSET UNITYSDK_OFFSET(0xE1EF750)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE1EF7B0)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE1EFA50)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_EFFECTDESC_OFFSET UNITYSDK_OFFSET(0xE1EFAF0)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_EXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xE1EFD80)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_ISDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xE1EFE30)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1EF1C0)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_MAZEBUFFROW_OFFSET UNITYSDK_OFFSET(0xE1EF980)
#define RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_MONSTERSDEBUGGERDISPLAY_OFFSET UNITYSDK_OFFSET(0xE1EFE70)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterAffixInfoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66719u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DynamicParamTextData = 0x10u;
    static constexpr ::std::size_t kField_m_MonsterIDs = 0x18u;
    static constexpr ::std::size_t kField_m_AffixID = 0x20u;
    static constexpr ::std::size_t kField_m_IsDeactivated = 0x24u;
    static constexpr ::std::size_t kField_m_UniqueID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1EEC00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1EEC60u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1EF220u;
    static constexpr ::std::uintptr_t kRva_BuildMonstersPooled = 0xE1EF2A0u;
    static constexpr ::std::uintptr_t kRva_m_GetTextParamList = 0xE1EF510u;
    static constexpr ::std::uintptr_t kRva_get_AffixID = 0xE1EF6D0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xE1EF710u;
    static constexpr ::std::uintptr_t kRva_get_IDForSort = 0xE1EF750u;
    static constexpr int kSlot_get_IDForSort = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE1EF7B0u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE1EFA50u;
    static constexpr int kSlot_get_Rarity = 6;
    static constexpr ::std::uintptr_t kRva_get_EffectDesc = 0xE1EFAF0u;
    static constexpr int kSlot_get_EffectDesc = 7;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDs = 0xE1EFD80u;
    static constexpr int kSlot_get_ExtraEffectIDs = 8;
    static constexpr ::std::uintptr_t kRva_get_IsDeactivated = 0xE1EFE30u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1EF1C0u;
    static constexpr ::std::uintptr_t kRva_get_u_MazeBuffRow = 0xE1EF980u;
    static constexpr ::std::uintptr_t kRva_get_u_MonstersDebuggerDisplay = 0xE1EFE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterAffixInfoItem_TypeDefinitionIndex = 66719u;
#pragma pack(push, 1)
class FateGameMasterAffixInfoItem : public ::Il2CppObject {
public:
    ::PMAJDIAJMKG* m_DynamicParamTextData; // 0x10
    ::Il2CppList<::System::UInt32>* m_MonsterIDs; // 0x18
    ::System::UInt32 m_AffixID; // 0x20
    ::System::Boolean m_IsDeactivated; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_UniqueID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1EEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateGameMasterAffixInfoItem* (*)(::System::UInt32, ::System::UInt32, ::OMGHALDIJHL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1EEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateGameMasterAffixInfoItem* Create(::System::UInt32 a1, ::System::UInt32 a2, ::OMGHALDIJHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameMasterAffixInfoItem* (*)(::System::UInt32, ::System::UInt32, ::OMGHALDIJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JOGCCINEHFJ*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1EF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JOGCCINEHFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOGCCINEHFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildMonstersPooled = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuildMonstersPooled { static constexpr ::std::uintptr_t rva = 0xE1EF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildMonstersPooled"; using Fn = Fn_BuildMonstersPooled; };
    ::Il2CppObject* BuildMonstersPooled(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_BUILDMONSTERSPOOLED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_BUILDMONSTERSPOOLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTextParamList = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTextParamList { static constexpr ::std::uintptr_t rva = 0xE1EF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTextParamList"; using Fn = Fn_m_GetTextParamList; };
    ::Il2CppArray<::Il2CppObject*>* m_GetTextParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GETTEXTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GETTEXTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AffixID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffixID { static constexpr ::std::uintptr_t rva = 0xE1EF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffixID"; using Fn = Fn_get_AffixID; };
    ::System::UInt32 get_AffixID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_AFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_AFFIXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xE1EF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IDForSort = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IDForSort { static constexpr ::std::uintptr_t rva = 0xE1EF750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IDForSort"; using Fn = Fn_get_IDForSort; };
    ::System::UInt32 get_IDForSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_IDFORSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_IDFORSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_IDForSort() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE1EF7B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Rarity = ::RPG::GameCore::FateAffixRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE1EFA50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::FateAffixRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateAffixRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateAffixRarityType CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateAffixRarityType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_EffectDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDesc { static constexpr ::std::uintptr_t rva = 0xE1EFAF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EffectDesc"; using Fn = Fn_get_EffectDesc; };
    ::System::String* get_EffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_EFFECTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_EFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_EffectDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ExtraEffectIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xE1EFD80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ExtraEffectIDs"; using Fn = Fn_get_ExtraEffectIDs; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_EXTRAEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_EXTRAEFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_ExtraEffectIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsDeactivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeactivated { static constexpr ::std::uintptr_t rva = 0xE1EFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeactivated"; using Fn = Fn_get_IsDeactivated; };
    ::System::Boolean get_IsDeactivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_ISDEACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_ISDEACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::BMOBFAHAGGA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1EF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::BMOBFAHAGGA* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMOBFAHAGGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MazeBuffRow = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MazeBuffRow { static constexpr ::std::uintptr_t rva = 0xE1EF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MazeBuffRow"; using Fn = Fn_get_u_MazeBuffRow; };
    ::RPG::GameCore::MazeBuffRow* get_u_MazeBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_MAZEBUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_MAZEBUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MonstersDebuggerDisplay = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MonstersDebuggerDisplay { static constexpr ::std::uintptr_t rva = 0xE1EFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MonstersDebuggerDisplay"; using Fn = Fn_get_u_MonstersDebuggerDisplay; };
    ::System::String* get_u_MonstersDebuggerDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_MONSTERSDEBUGGERDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERAFFIXINFOITEM_GET_MONSTERSDEBUGGERDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterAffixInfoItem) == 0x30, "FateGameMasterAffixInfoItem size mismatch");
static_assert(offsetof(FateGameMasterAffixInfoItem, m_DynamicParamTextData) == 0x10, "FateGameMasterAffixInfoItem.m_DynamicParamTextData offset mismatch");
static_assert(offsetof(FateGameMasterAffixInfoItem, m_MonsterIDs) == 0x18, "FateGameMasterAffixInfoItem.m_MonsterIDs offset mismatch");
static_assert(offsetof(FateGameMasterAffixInfoItem, m_AffixID) == 0x20, "FateGameMasterAffixInfoItem.m_AffixID offset mismatch");
static_assert(offsetof(FateGameMasterAffixInfoItem, m_IsDeactivated) == 0x24, "FateGameMasterAffixInfoItem.m_IsDeactivated offset mismatch");
static_assert(offsetof(FateGameMasterAffixInfoItem, m_UniqueID) == 0x28, "FateGameMasterAffixInfoItem.m_UniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

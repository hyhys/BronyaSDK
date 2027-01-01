#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1F5E50)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE1F5670)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xE1F5B80)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GETTEXTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE1F5EC0)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_REIJUAFFIXID_OFFSET UNITYSDK_OFFSET(0xE1F6080)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xE1F5630)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_IDFORSORT_OFFSET UNITYSDK_OFFSET(0xE1F60C0)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE1F6120)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE1F6200)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_EFFECTDESC_OFFSET UNITYSDK_OFFSET(0xE1F62A0)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_EXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xE1F63B0)
#define RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1F5E60)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterReijuAffixInfoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66728u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DynamicParamTextData = 0x10u;
    static constexpr ::std::size_t kField_m_ReijuAffixID = 0x18u;
    static constexpr ::std::size_t kField_m_UniqueID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1F5E50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1F5670u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1F5B80u;
    static constexpr ::std::uintptr_t kRva_m_GetTextParamList = 0xE1F5EC0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuAffixID = 0xE1F6080u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xE1F5630u;
    static constexpr ::std::uintptr_t kRva_get_IDForSort = 0xE1F60C0u;
    static constexpr int kSlot_get_IDForSort = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE1F6120u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE1F6200u;
    static constexpr int kSlot_get_Rarity = 6;
    static constexpr ::std::uintptr_t kRva_get_EffectDesc = 0xE1F62A0u;
    static constexpr int kSlot_get_EffectDesc = 7;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDs = 0xE1F63B0u;
    static constexpr int kSlot_get_ExtraEffectIDs = 8;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1F5E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterReijuAffixInfoItem_TypeDefinitionIndex = 66728u;
#pragma pack(push, 1)
class FateGameMasterReijuAffixInfoItem : public ::Il2CppObject {
public:
    ::PMAJDIAJMKG* m_DynamicParamTextData; // 0x10
    ::System::UInt32 m_ReijuAffixID; // 0x18
    ::System::UInt32 m_UniqueID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1F5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateGameMasterReijuAffixInfoItem* (*)(::System::UInt32, ::System::UInt32, ::OMGHALDIJHL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1F5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateGameMasterReijuAffixInfoItem* Create(::System::UInt32 a1, ::System::UInt32 a2, ::OMGHALDIJHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameMasterReijuAffixInfoItem* (*)(::System::UInt32, ::System::UInt32, ::OMGHALDIJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JOGCCINEHFJ*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1F5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JOGCCINEHFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOGCCINEHFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTextParamList = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTextParamList { static constexpr ::std::uintptr_t rva = 0xE1F5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTextParamList"; using Fn = Fn_m_GetTextParamList; };
    ::Il2CppArray<::Il2CppObject*>* m_GetTextParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GETTEXTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GETTEXTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuAffixID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuAffixID { static constexpr ::std::uintptr_t rva = 0xE1F6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuAffixID"; using Fn = Fn_get_ReijuAffixID; };
    ::System::UInt32 get_ReijuAffixID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_REIJUAFFIXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_REIJUAFFIXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xE1F5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IDForSort = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IDForSort { static constexpr ::std::uintptr_t rva = 0xE1F60C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IDForSort"; using Fn = Fn_get_IDForSort; };
    ::System::UInt32 get_IDForSort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_IDFORSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_IDFORSORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_IDForSort() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE1F6120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Rarity = ::RPG::GameCore::FateAffixRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE1F6200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::FateAffixRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateAffixRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateAffixRarityType CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateAffixRarityType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_EffectDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDesc { static constexpr ::std::uintptr_t rva = 0xE1F62A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EffectDesc"; using Fn = Fn_get_EffectDesc; };
    ::System::String* get_EffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_EFFECTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_EFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_EffectDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ExtraEffectIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xE1F63B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ExtraEffectIDs"; using Fn = Fn_get_ExtraEffectIDs; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_EXTRAEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_EXTRAEFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_ExtraEffectIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_u_Row = ::IOHJBPFFGMM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1F5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::IOHJBPFFGMM* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOHJBPFFGMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERREIJUAFFIXINFOITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterReijuAffixInfoItem) == 0x20, "FateGameMasterReijuAffixInfoItem size mismatch");
static_assert(offsetof(FateGameMasterReijuAffixInfoItem, m_DynamicParamTextData) == 0x10, "FateGameMasterReijuAffixInfoItem.m_DynamicParamTextData offset mismatch");
static_assert(offsetof(FateGameMasterReijuAffixInfoItem, m_ReijuAffixID) == 0x18, "FateGameMasterReijuAffixInfoItem.m_ReijuAffixID offset mismatch");
static_assert(offsetof(FateGameMasterReijuAffixInfoItem, m_UniqueID) == 0x1C, "FateGameMasterReijuAffixInfoItem.m_UniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

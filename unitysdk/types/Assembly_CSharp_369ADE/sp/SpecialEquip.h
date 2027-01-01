#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eq/EquipUiData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oh/OHAPDILPEAO.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_CTOR_OFFSET UNITYSDK_OFFSET(0xD6EFB80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_ID_OFFSET UNITYSDK_OFFSET(0xD6E8080)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xD6EF6A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD6EF6E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD6EF6F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_AFFIXES_OFFSET UNITYSDK_OFFSET(0xD6EF700)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETEQUIPUIDATA_OFFSET UNITYSDK_OFFSET(0xD6EF740)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETRARITYICON_OFFSET UNITYSDK_OFFSET(0xD6EFAF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETPOWERFACTOR_OFFSET UNITYSDK_OFFSET(0xD6D1330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETSPECIALEQUIPSKILL_OFFSET UNITYSDK_OFFSET(0xD6EFB30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_CREATEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xD6E8020)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_CREATE_OFFSET UNITYSDK_OFFSET(0xD6C5370)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETEXTRAPOWER_OFFSET UNITYSDK_OFFSET(0xD6EFE20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_INITAFFIXES_OFFSET UNITYSDK_OFFSET(0xD6EFFB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_INITSPECIALSKILL_OFFSET UNITYSDK_OFFSET(0xD6F02B0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct SpecialEquip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78816u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelExtraPower = 0x10u;
    static constexpr ::std::size_t kField_m_Affixes = 0x28u;
    static constexpr ::std::size_t kField_IconPath = 0x30u;
    static constexpr ::std::size_t kField_m_RarityData = 0x38u;
    static constexpr ::std::size_t kField_m_SpecialEquipSkill = 0x98u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_Id = 0xB0u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField_m_PosText = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6EFB80u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0xD6E8080u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xD6EF6A0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD6EF6E0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD6EF6F0u;
    static constexpr ::std::uintptr_t kRva_get_Affixes = 0xD6EF700u;
    static constexpr ::std::uintptr_t kRva_GetEquipUiData = 0xD6EF740u;
    static constexpr int kSlot_GetEquipUiData = 4;
    static constexpr ::std::uintptr_t kRva_GetRarityIcon = 0xD6EFAF0u;
    static constexpr ::std::uintptr_t kRva_GetPowerFactor = 0xD6D1330u;
    static constexpr ::std::uintptr_t kRva_GetSpecialEquipSkill = 0xD6EFB30u;
    static constexpr ::std::uintptr_t kRva_CreateFromServer = 0xD6E8020u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6C5370u;
    static constexpr ::std::uintptr_t kRva_GetExtraPower = 0xD6EFE20u;
    static constexpr ::std::uintptr_t kRva_m_InitAffixes = 0xD6EFFB0u;
    static constexpr ::std::uintptr_t kRva_m_InitSpecialSkill = 0xD6F02B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialEquip_TypeDefinitionIndex = 78816u;
#pragma pack(push, 1)
class SpecialEquip : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_LevelExtraPower; // 0x10
    ::Il2CppList<::HIAHLINDEHP*>* m_Affixes; // 0x28
    ::System::String* IconPath; // 0x30
    ::OHAPDILPEAO m_RarityData; // 0x38
    ::NLHMKCIIACD* m_SpecialEquipSkill; // 0x98
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0xA0
    ::System::UInt32 m_Id; // 0xB0
    ::System::UInt32 m_Level_k_u_BackingField; // 0xB4
    ::RPG::Client::TextID m_PosText; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSpEquipRow*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6EFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveSpEquipRow* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSpEquipRow*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Id = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0xD6E8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::UInt32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xD6EF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD6EF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD6EF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Affixes = ::Il2CppList<::HIAHLINDEHP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Affixes { static constexpr ::std::uintptr_t rva = 0xD6EF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Affixes"; using Fn = Fn_get_Affixes; };
    ::Il2CppList<::HIAHLINDEHP*>* get_Affixes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_AFFIXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HIAHLINDEHP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GET_AFFIXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipUiData = ::RPG::Client::ActivityIdleLive::EquipUiData (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipUiData { static constexpr ::std::uintptr_t rva = 0xD6EF740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEquipUiData"; using Fn = Fn_GetEquipUiData; };
    ::RPG::Client::ActivityIdleLive::EquipUiData GetEquipUiData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETEQUIPUIDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::EquipUiData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETEQUIPUIDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityIdleLive::EquipUiData CallVirtual_GetEquipUiData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityIdleLive::EquipUiData>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRarityIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRarityIcon { static constexpr ::std::uintptr_t rva = 0xD6EFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRarityIcon"; using Fn = Fn_GetRarityIcon; };
    ::System::String* GetRarityIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETRARITYICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETRARITYICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPowerFactor = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetPowerFactor { static constexpr ::std::uintptr_t rva = 0xD6D1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPowerFactor"; using Fn = Fn_GetPowerFactor; };
    ::RPG::GameCore::FixPoint GetPowerFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETPOWERFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETPOWERFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpecialEquipSkill = ::NLHMKCIIACD* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpecialEquipSkill { static constexpr ::std::uintptr_t rva = 0xD6EFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialEquipSkill"; using Fn = Fn_GetSpecialEquipSkill; };
    ::NLHMKCIIACD* GetSpecialEquipSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETSPECIALEQUIPSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLHMKCIIACD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETSPECIALEQUIPSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFromServer = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(::CBNNMKNBLDI*, const ::MethodInfo*);
    struct Hook_CreateFromServer { static constexpr ::std::uintptr_t rva = 0xD6E8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer; };
    static ::RPG::Client::ActivityIdleLive::SpecialEquip* CreateFromServer(::CBNNMKNBLDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_CREATEFROMSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(::CBNNMKNBLDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_CREATEFROMSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6C5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::SpecialEquip* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetExtraPower = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtraPower { static constexpr ::std::uintptr_t rva = 0xD6EFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraPower"; using Fn = Fn_GetExtraPower; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetExtraPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETEXTRAPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_GETEXTRAPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAffixes = ::System::Void (*)(void*, ::AKACCHPPLPG*, ::AKACCHPPLPG*, ::AKACCHPPLPG*, const ::MethodInfo*);
    struct Hook_m_InitAffixes { static constexpr ::std::uintptr_t rva = 0xD6EFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAffixes"; using Fn = Fn_m_InitAffixes; };
    ::System::Void m_InitAffixes(::AKACCHPPLPG* a1, ::AKACCHPPLPG* a2, ::AKACCHPPLPG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_INITAFFIXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKACCHPPLPG*, ::AKACCHPPLPG*, ::AKACCHPPLPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_INITAFFIXES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitSpecialSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpecialSkill { static constexpr ::std::uintptr_t rva = 0xD6F02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpecialSkill"; using Fn = Fn_m_InitSpecialSkill; };
    ::System::Void m_InitSpecialSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_INITSPECIALSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPECIALEQUIP_INITSPECIALSKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialEquip) == 0xC8, "SpecialEquip size mismatch");
static_assert(offsetof(SpecialEquip, m_LevelExtraPower) == 0x10, "SpecialEquip.m_LevelExtraPower offset mismatch");
static_assert(offsetof(SpecialEquip, m_Affixes) == 0x28, "SpecialEquip.m_Affixes offset mismatch");
static_assert(offsetof(SpecialEquip, IconPath) == 0x30, "SpecialEquip.IconPath offset mismatch");
static_assert(offsetof(SpecialEquip, m_RarityData) == 0x38, "SpecialEquip.m_RarityData offset mismatch");
static_assert(offsetof(SpecialEquip, m_SpecialEquipSkill) == 0x98, "SpecialEquip.m_SpecialEquipSkill offset mismatch");
static_assert(offsetof(SpecialEquip, m_Title_k_u_BackingField) == 0xA0, "SpecialEquip.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(SpecialEquip, m_Id) == 0xB0, "SpecialEquip.m_Id offset mismatch");
static_assert(offsetof(SpecialEquip, m_Level_k_u_BackingField) == 0xB4, "SpecialEquip.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(SpecialEquip, m_PosText) == 0xB8, "SpecialEquip.m_PosText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive

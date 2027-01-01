#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonsterAvatarSkillSlotStatus.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AetherPassiveSkillType.h"

#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD87E770)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD87E700)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_UPDATESTATUS_OFFSET UNITYSDK_OFFSET(0xD87E780)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xD87E840)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xD87E850)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD87E860)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD87E870)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xD87E880)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xD87E890)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPEROW_OFFSET UNITYSDK_OFFSET(0xD87E8A0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPENAME_OFFSET UNITYSDK_OFFSET(0xD87E910)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPEICONPATH_OFFSET UNITYSDK_OFFSET(0xD87E9C0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_UNLOCKPROMOTION_OFFSET UNITYSDK_OFFSET(0xD87EA70)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_UNLOCKPROMOTION_OFFSET UNITYSDK_OFFSET(0xD87EA80)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLCOREDATA_OFFSET UNITYSDK_OFFSET(0xD87EA90)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_SKILLCOREDATA_OFFSET UNITYSDK_OFFSET(0xD87EAA0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_BELONGAETHERSPIRITID_OFFSET UNITYSDK_OFFSET(0xD87EAB0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_BELONGAETHERSPIRITID_OFFSET UNITYSDK_OFFSET(0xD87EAC0)

namespace RPG::Client {
namespace offsets {
struct AetherMonsterAvatarSkillSingleSlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64821u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillTypeRow = 0x10u;
    static constexpr ::std::size_t kField_m_SkillCoreData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BelongAetherSpiritID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SlotIndex_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_UnlockPromotion_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SkillType_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD87E770u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD87E700u;
    static constexpr ::std::uintptr_t kRva_UpdateStatus = 0xD87E780u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0xD87E840u;
    static constexpr ::std::uintptr_t kRva_set_SlotIndex = 0xD87E850u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xD87E860u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xD87E870u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xD87E880u;
    static constexpr ::std::uintptr_t kRva_set_SkillType = 0xD87E890u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeRow = 0xD87E8A0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeName = 0xD87E910u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeIconPath = 0xD87E9C0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockPromotion = 0xD87EA70u;
    static constexpr ::std::uintptr_t kRva_set_UnlockPromotion = 0xD87EA80u;
    static constexpr ::std::uintptr_t kRva_get_SkillCoreData = 0xD87EA90u;
    static constexpr ::std::uintptr_t kRva_set_SkillCoreData = 0xD87EAA0u;
    static constexpr ::std::uintptr_t kRva_get_BelongAetherSpiritID = 0xD87EAB0u;
    static constexpr ::std::uintptr_t kRva_set_BelongAetherSpiritID = 0xD87EAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherMonsterAvatarSkillSingleSlotData_TypeDefinitionIndex = 64821u;
#pragma pack(push, 1)
class AetherMonsterAvatarSkillSingleSlotData : public ::Il2CppObject {
public:
    ::RPG::GameCore::AetherPassiveSkillTypeRow* m_SkillTypeRow; // 0x10
    ::RPG::Client::AetherSkillCoreItemData* m_SkillCoreData_k_u_BackingField; // 0x18
    ::System::UInt32 m_BelongAetherSpiritID_k_u_BackingField; // 0x20
    ::System::UInt32 m_SlotIndex_k_u_BackingField; // 0x24
    ::System::UInt32 m_UnlockPromotion_k_u_BackingField; // 0x28
    ::RPG::Client::MonsterAvatarSkillSlotStatus m_Status_k_u_BackingField; // 0x2C
    ::RPG::GameCore::AetherPassiveSkillType m_SkillType_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD87E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AetherMonsterAvatarSkillSingleSlotData* (*)(::System::UInt32, ::RPG::GameCore::AetherPassiveSkillType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD87E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AetherMonsterAvatarSkillSingleSlotData* Create(::System::UInt32 a1, ::RPG::GameCore::AetherPassiveSkillType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarSkillSingleSlotData* (*)(::System::UInt32, ::RPG::GameCore::AetherPassiveSkillType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateStatus = ::System::Void (*)(void*, ::RPG::Client::MonsterAvatarSkillSlotStatus, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateStatus { static constexpr ::std::uintptr_t rva = 0xD87E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStatus"; using Fn = Fn_UpdateStatus; };
    ::System::Void UpdateStatus(::RPG::Client::MonsterAvatarSkillSlotStatus a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_UPDATESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterAvatarSkillSlotStatus, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_UPDATESTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0xD87E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::UInt32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotIndex { static constexpr ::std::uintptr_t rva = 0xD87E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotIndex"; using Fn = Fn_set_SlotIndex; };
    ::System::Void set_SlotIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_SLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_SLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::MonsterAvatarSkillSlotStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xD87E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::MonsterAvatarSkillSlotStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterAvatarSkillSlotStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::MonsterAvatarSkillSlotStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xD87E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::MonsterAvatarSkillSlotStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterAvatarSkillSlotStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::GameCore::AetherPassiveSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xD87E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::GameCore::AetherPassiveSkillType get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherPassiveSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillType = ::System::Void (*)(void*, ::RPG::GameCore::AetherPassiveSkillType, const ::MethodInfo*);
    struct Hook_set_SkillType { static constexpr ::std::uintptr_t rva = 0xD87E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillType"; using Fn = Fn_set_SkillType; };
    ::System::Void set_SkillType(::RPG::GameCore::AetherPassiveSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_SKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AetherPassiveSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_SKILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTypeRow = ::RPG::GameCore::AetherPassiveSkillTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeRow { static constexpr ::std::uintptr_t rva = 0xD87E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeRow"; using Fn = Fn_get_SkillTypeRow; };
    ::RPG::GameCore::AetherPassiveSkillTypeRow* get_SkillTypeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherPassiveSkillTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeName { static constexpr ::std::uintptr_t rva = 0xD87E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeName"; using Fn = Fn_get_SkillTypeName; };
    ::System::String* get_SkillTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTypeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeIconPath { static constexpr ::std::uintptr_t rva = 0xD87E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeIconPath"; using Fn = Fn_get_SkillTypeIconPath; };
    ::System::String* get_SkillTypeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLTYPEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockPromotion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockPromotion { static constexpr ::std::uintptr_t rva = 0xD87EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockPromotion"; using Fn = Fn_get_UnlockPromotion; };
    ::System::UInt32 get_UnlockPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_UNLOCKPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_UNLOCKPROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockPromotion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockPromotion { static constexpr ::std::uintptr_t rva = 0xD87EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockPromotion"; using Fn = Fn_set_UnlockPromotion; };
    ::System::Void set_UnlockPromotion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_UNLOCKPROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_UNLOCKPROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillCoreData = ::RPG::Client::AetherSkillCoreItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillCoreData { static constexpr ::std::uintptr_t rva = 0xD87EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillCoreData"; using Fn = Fn_get_SkillCoreData; };
    ::RPG::Client::AetherSkillCoreItemData* get_SkillCoreData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLCOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherSkillCoreItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_SKILLCOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillCoreData = ::System::Void (*)(void*, ::RPG::Client::AetherSkillCoreItemData*, const ::MethodInfo*);
    struct Hook_set_SkillCoreData { static constexpr ::std::uintptr_t rva = 0xD87EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillCoreData"; using Fn = Fn_set_SkillCoreData; };
    ::System::Void set_SkillCoreData(::RPG::Client::AetherSkillCoreItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_SKILLCOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AetherSkillCoreItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_SKILLCOREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongAetherSpiritID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongAetherSpiritID { static constexpr ::std::uintptr_t rva = 0xD87EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongAetherSpiritID"; using Fn = Fn_get_BelongAetherSpiritID; };
    ::System::UInt32 get_BelongAetherSpiritID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_BELONGAETHERSPIRITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_GET_BELONGAETHERSPIRITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongAetherSpiritID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongAetherSpiritID { static constexpr ::std::uintptr_t rva = 0xD87EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongAetherSpiritID"; using Fn = Fn_set_BelongAetherSpiritID; };
    ::System::Void set_BelongAetherSpiritID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_BELONGAETHERSPIRITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSINGLESLOTDATA_SET_BELONGAETHERSPIRITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherMonsterAvatarSkillSingleSlotData) == 0x38, "AetherMonsterAvatarSkillSingleSlotData size mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleSlotData, m_SkillTypeRow) == 0x10, "AetherMonsterAvatarSkillSingleSlotData.m_SkillTypeRow offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleSlotData, m_SkillCoreData_k_u_BackingField) == 0x18, "AetherMonsterAvatarSkillSingleSlotData.m_SkillCoreData_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleSlotData, m_BelongAetherSpiritID_k_u_BackingField) == 0x20, "AetherMonsterAvatarSkillSingleSlotData.m_BelongAetherSpiritID_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleSlotData, m_SlotIndex_k_u_BackingField) == 0x24, "AetherMonsterAvatarSkillSingleSlotData.m_SlotIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleSlotData, m_UnlockPromotion_k_u_BackingField) == 0x28, "AetherMonsterAvatarSkillSingleSlotData.m_UnlockPromotion_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleSlotData, m_Status_k_u_BackingField) == 0x2C, "AetherMonsterAvatarSkillSingleSlotData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSingleSlotData, m_SkillType_k_u_BackingField) == 0x30, "AetherMonsterAvatarSkillSingleSlotData.m_SkillType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

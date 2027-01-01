#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/un/UniqueItemKey.h"

#define RPG_CLIENT_ITEMFACTORY_CCTOR_OFFSET UNITYSDK_OFFSET(0xE764710)
#define RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATASBYREWARDS_OFFSET UNITYSDK_OFFSET(0xE748A90)
#define RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATA_OFFSET UNITYSDK_OFFSET(0xE74B430)
#define RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATA_OFFSET_2 UNITYSDK_OFFSET(0xE7622C0)
#define RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATA_OFFSET_3 UNITYSDK_OFFSET(0xE741BD0)
#define RPG_CLIENT_ITEMFACTORY_CREATEITEMDATA_OFFSET UNITYSDK_OFFSET(0xE733D00)
#define RPG_CLIENT_ITEMFACTORY_CREATEITEMDATA_OFFSET_2 UNITYSDK_OFFSET(0xE762750)
#define RPG_CLIENT_ITEMFACTORY_CREATEITEMDATA_OFFSET_3 UNITYSDK_OFFSET(0xE762890)
#define RPG_CLIENT_ITEMFACTORY_CREATEEQUIPMENTITEMDATA_OFFSET UNITYSDK_OFFSET(0xE762B10)
#define RPG_CLIENT_ITEMFACTORY_CREATERELICITEMDATA_OFFSET UNITYSDK_OFFSET(0xE746D10)
#define RPG_CLIENT_ITEMFACTORY_CREATEPETINSTANCEITEMDATA_OFFSET UNITYSDK_OFFSET(0xE737150)
#define RPG_CLIENT_ITEMFACTORY_CREATEAETHERSKILLCOREITEMDATA_OFFSET UNITYSDK_OFFSET(0xE742BA0)
#define RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATAFROMREWARD_OFFSET UNITYSDK_OFFSET(0xE762B80)
#define RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATAFROMREWARDS_OFFSET UNITYSDK_OFFSET(0xE740AE0)
#define RPG_CLIENT_ITEMFACTORY_MERGEITEMDISPLAYDATASIFPLAYERMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE761D00)
#define RPG_CLIENT_ITEMFACTORY_CREATEITEMCONFIGLISTBYREWARDS_OFFSET UNITYSDK_OFFSET(0xE7631D0)
#define RPG_CLIENT_ITEMFACTORY_MERGEITEMCONFIGLISTIFPLAYERMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE763BA0)
#define RPG_CLIENT_ITEMFACTORY_GETREWARDITEMDISPLAYLISTBYQUESTID_OFFSET UNITYSDK_OFFSET(0xE764160)
#define RPG_CLIENT_ITEMFACTORY_GETREWARDITEMDISPLAYLISTBYQUESTRSP_OFFSET UNITYSDK_OFFSET(0xE764290)
#define RPG_CLIENT_ITEMFACTORY_CREATEDEFAULTITEMDATA_OFFSET UNITYSDK_OFFSET(0xE7626C0)
#define RPG_CLIENT_ITEMFACTORY_CREATEPHONECASEITEMDATA_OFFSET UNITYSDK_OFFSET(0xE762680)
#define RPG_CLIENT_ITEMFACTORY_GENERATEUNIQUEKEYBYPROTOITEM_OFFSET UNITYSDK_OFFSET(0xE762470)

namespace RPG::Client {
namespace offsets {
struct ItemFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68833u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_GoldItemID = 0x95C0u;
    static constexpr ::std::uint32_t kStatic_m_ExpItemID = 0x95C4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE764710u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItemDatasByRewards = 0xE748A90u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItemData = 0xE74B430u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItemData_2 = 0xE7622C0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItemData_3 = 0xE741BD0u;
    static constexpr ::std::uintptr_t kRva_CreateItemData = 0xE733D00u;
    static constexpr ::std::uintptr_t kRva_CreateItemData_2 = 0xE762750u;
    static constexpr ::std::uintptr_t kRva_CreateItemData_3 = 0xE762890u;
    static constexpr ::std::uintptr_t kRva_CreateEquipmentItemData = 0xE762B10u;
    static constexpr ::std::uintptr_t kRva_CreateRelicItemData = 0xE746D10u;
    static constexpr ::std::uintptr_t kRva_CreatePetInstanceItemData = 0xE737150u;
    static constexpr ::std::uintptr_t kRva_CreateAetherSkillCoreItemData = 0xE742BA0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItemDataFromReward = 0xE762B80u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayItemDataFromRewards = 0xE740AE0u;
    static constexpr ::std::uintptr_t kRva_MergeItemDisplayDatasIfPlayerMaxLevel = 0xE761D00u;
    static constexpr ::std::uintptr_t kRva_CreateItemConfigListByRewards = 0xE7631D0u;
    static constexpr ::std::uintptr_t kRva_MergeItemConfigListIfPlayerMaxLevel = 0xE763BA0u;
    static constexpr ::std::uintptr_t kRva_GetRewardItemDisplayListByQuestID = 0xE764160u;
    static constexpr ::std::uintptr_t kRva_GetRewardItemDisplayListByQuestRsp = 0xE764290u;
    static constexpr ::std::uintptr_t kRva_m_CreateDefaultItemData = 0xE7626C0u;
    static constexpr ::std::uintptr_t kRva_m_CreatePhoneCaseItemData = 0xE762680u;
    static constexpr ::std::uintptr_t kRva_m_GenerateUniqueKeyByProtoItem = 0xE762470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemFactory_TypeDefinitionIndex = 68833u;
#pragma pack(push, 1)
class ItemFactory : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ItemFactory__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_GoldItemID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ItemFactory_TypeDefinitionIndex, 0x95C0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_ExpItemID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ItemFactory_TypeDefinitionIndex, 0x95C4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE764710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateDisplayItemDatasByRewards = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateDisplayItemDatasByRewards { static constexpr ::std::uintptr_t rva = 0xE748A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItemDatasByRewards"; using Fn = Fn_CreateDisplayItemDatasByRewards; };
    static ::Il2CppList<::RPG::Client::ItemDisplayData*>* CreateDisplayItemDatasByRewards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATASBYREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATASBYREWARDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayItemData = ::RPG::Client::ItemDisplayData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDisplayItemData { static constexpr ::std::uintptr_t rva = 0xE74B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItemData"; using Fn = Fn_CreateDisplayItemData; };
    static ::RPG::Client::ItemDisplayData* CreateDisplayItemData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateDisplayItemData_2 = ::RPG::Client::ItemDisplayData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::UniqueItemKey, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDisplayItemData_2 { static constexpr ::std::uintptr_t rva = 0xE7622C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItemData"; using Fn = Fn_CreateDisplayItemData_2; };
    static ::RPG::Client::ItemDisplayData* CreateDisplayItemData_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::Client::UniqueItemKey a4, ::System::UInt32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::UniqueItemKey, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateDisplayItemData_3 = ::RPG::Client::ItemDisplayData* (*)(::Proto::Item*, const ::MethodInfo*);
    struct Hook_CreateDisplayItemData_3 { static constexpr ::std::uintptr_t rva = 0xE741BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItemData"; using Fn = Fn_CreateDisplayItemData_3; };
    static ::RPG::Client::ItemDisplayData* CreateDisplayItemData_3(::Proto::Item* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(::Proto::Item*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATA_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateItemData = ::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateItemData { static constexpr ::std::uintptr_t rva = 0xE733D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItemData"; using Fn = Fn_CreateItemData; };
    static ::RPG::Client::ItemData* CreateItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEITEMDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateItemData_2 = ::RPG::Client::ItemData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateItemData_2 { static constexpr ::std::uintptr_t rva = 0xE762750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItemData"; using Fn = Fn_CreateItemData_2; };
    static ::RPG::Client::ItemData* CreateItemData_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEITEMDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEITEMDATA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateItemData_3 = ::RPG::Client::ItemData* (*)(::System::UInt32, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook_CreateItemData_3 { static constexpr ::std::uintptr_t rva = 0xE762890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItemData"; using Fn = Fn_CreateItemData_3; };
    static ::RPG::Client::ItemData* CreateItemData_3(::System::UInt32 a1, ::RPG::Client::UniqueItemKey a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEITEMDATA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::System::UInt32, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEITEMDATA_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateEquipmentItemData = ::RPG::Client::EquipmentItemData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateEquipmentItemData { static constexpr ::std::uintptr_t rva = 0xE762B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEquipmentItemData"; using Fn = Fn_CreateEquipmentItemData; };
    static ::RPG::Client::EquipmentItemData* CreateEquipmentItemData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEEQUIPMENTITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEEQUIPMENTITEMDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateRelicItemData = ::RPG::Client::RelicItemData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateRelicItemData { static constexpr ::std::uintptr_t rva = 0xE746D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRelicItemData"; using Fn = Fn_CreateRelicItemData; };
    static ::RPG::Client::RelicItemData* CreateRelicItemData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATERELICITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATERELICITEMDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePetInstanceItemData = ::RPG::Client::PetInstanceItemData* (*)(::System::UInt32, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_CreatePetInstanceItemData { static constexpr ::std::uintptr_t rva = 0xE737150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePetInstanceItemData"; using Fn = Fn_CreatePetInstanceItemData; };
    static ::RPG::Client::PetInstanceItemData* CreatePetInstanceItemData(::System::UInt32 a1, ::RPG::Client::Pet::PetInstanceIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEPETINSTANCEITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetInstanceItemData* (*)(::System::UInt32, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEPETINSTANCEITEMDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAetherSkillCoreItemData = ::RPG::Client::AetherSkillCoreItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAetherSkillCoreItemData { static constexpr ::std::uintptr_t rva = 0xE742BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAetherSkillCoreItemData"; using Fn = Fn_CreateAetherSkillCoreItemData; };
    static ::RPG::Client::AetherSkillCoreItemData* CreateAetherSkillCoreItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEAETHERSKILLCOREITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherSkillCoreItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEAETHERSKILLCOREITEMDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayItemDataFromReward = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDisplayItemDataFromReward { static constexpr ::std::uintptr_t rva = 0xE762B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItemDataFromReward"; using Fn = Fn_CreateDisplayItemDataFromReward; };
    static ::Il2CppList<::RPG::Client::ItemDisplayData*>* CreateDisplayItemDataFromReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATAFROMREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATAFROMREWARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayItemDataFromRewards = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateDisplayItemDataFromRewards { static constexpr ::std::uintptr_t rva = 0xE740AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayItemDataFromRewards"; using Fn = Fn_CreateDisplayItemDataFromRewards; };
    static ::Il2CppList<::RPG::Client::ItemDisplayData*>* CreateDisplayItemDataFromRewards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATAFROMREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEDISPLAYITEMDATAFROMREWARDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MergeItemDisplayDatasIfPlayerMaxLevel = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_MergeItemDisplayDatasIfPlayerMaxLevel { static constexpr ::std::uintptr_t rva = 0xE761D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeItemDisplayDatasIfPlayerMaxLevel"; using Fn = Fn_MergeItemDisplayDatasIfPlayerMaxLevel; };
    static ::Il2CppList<::RPG::Client::ItemDisplayData*>* MergeItemDisplayDatasIfPlayerMaxLevel(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_MERGEITEMDISPLAYDATASIFPLAYERMAXLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_MERGEITEMDISPLAYDATASIFPLAYERMAXLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateItemConfigListByRewards = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateItemConfigListByRewards { static constexpr ::std::uintptr_t rva = 0xE7631D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItemConfigListByRewards"; using Fn = Fn_CreateItemConfigListByRewards; };
    static ::Il2CppList<::RPG::GameCore::ItemConfig*>* CreateItemConfigListByRewards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEITEMCONFIGLISTBYREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEITEMCONFIGLISTBYREWARDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MergeItemConfigListIfPlayerMaxLevel = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_MergeItemConfigListIfPlayerMaxLevel { static constexpr ::std::uintptr_t rva = 0xE763BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeItemConfigListIfPlayerMaxLevel"; using Fn = Fn_MergeItemConfigListIfPlayerMaxLevel; };
    static ::Il2CppList<::RPG::GameCore::ItemConfig*>* MergeItemConfigListIfPlayerMaxLevel(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_MERGEITEMCONFIGLISTIFPLAYERMAXLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_MERGEITEMCONFIGLISTIFPLAYERMAXLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRewardItemDisplayListByQuestID = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRewardItemDisplayListByQuestID { static constexpr ::std::uintptr_t rva = 0xE764160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardItemDisplayListByQuestID"; using Fn = Fn_GetRewardItemDisplayListByQuestID; };
    static ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetRewardItemDisplayListByQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_GETREWARDITEMDISPLAYLISTBYQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_GETREWARDITEMDISPLAYLISTBYQUESTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRewardItemDisplayListByQuestRsp = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::MGAMADCNPAG*, const ::MethodInfo*);
    struct Hook_GetRewardItemDisplayListByQuestRsp { static constexpr ::std::uintptr_t rva = 0xE764290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardItemDisplayListByQuestRsp"; using Fn = Fn_GetRewardItemDisplayListByQuestRsp; };
    static ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetRewardItemDisplayListByQuestRsp(::MGAMADCNPAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_GETREWARDITEMDISPLAYLISTBYQUESTRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::MGAMADCNPAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_GETREWARDITEMDISPLAYLISTBYQUESTRSP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateDefaultItemData = ::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateDefaultItemData { static constexpr ::std::uintptr_t rva = 0xE7626C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDefaultItemData"; using Fn = Fn_m_CreateDefaultItemData; };
    static ::RPG::Client::ItemData* m_CreateDefaultItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEDEFAULTITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEDEFAULTITEMDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreatePhoneCaseItemData = ::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreatePhoneCaseItemData { static constexpr ::std::uintptr_t rva = 0xE762680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePhoneCaseItemData"; using Fn = Fn_m_CreatePhoneCaseItemData; };
    static ::RPG::Client::ItemData* m_CreatePhoneCaseItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_CREATEPHONECASEITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_CREATEPHONECASEITEMDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GenerateUniqueKeyByProtoItem = ::RPG::Client::UniqueItemKey (*)(::Proto::Item*, const ::MethodInfo*);
    struct Hook_m_GenerateUniqueKeyByProtoItem { static constexpr ::std::uintptr_t rva = 0xE762470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateUniqueKeyByProtoItem"; using Fn = Fn_m_GenerateUniqueKeyByProtoItem; };
    static ::RPG::Client::UniqueItemKey m_GenerateUniqueKeyByProtoItem(::Proto::Item* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMFACTORY_GENERATEUNIQUEKEYBYPROTOITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UniqueItemKey (*)(::Proto::Item*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMFACTORY_GENERATEUNIQUEKEYBYPROTOITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemFactory) == 0x10, "ItemFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

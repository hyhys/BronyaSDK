#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE44FBB0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE44C320)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETRECOMMENDS_OFFSET UNITYSDK_OFFSET(0xE44C620)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_EQUIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE44C8F0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_HASOCCUPIED_OFFSET UNITYSDK_OFFSET(0xE44C940)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_ISFULL_OFFSET UNITYSDK_OFFSET(0xE44CA50)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_HASCRAFTABLE_OFFSET UNITYSDK_OFFSET(0xE44CBF0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE44CCB0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_ISOCCUPIED_OFFSET UNITYSDK_OFFSET(0xE44C9B0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_ISCRAFTED_OFFSET UNITYSDK_OFFSET(0xE44CE80)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETUNLOCKNEEDLAYER_OFFSET UNITYSDK_OFFSET(0xE44CF10)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_CANCRAFTTO_OFFSET UNITYSDK_OFFSET(0xE44D150)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_CRAFTTO_OFFSET UNITYSDK_OFFSET(0xE44DDF0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETCRAFTTOCOMBINATION_OFFSET UNITYSDK_OFFSET(0xE44E130)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETNEEDEQUIPID_OFFSET UNITYSDK_OFFSET(0xE44D540)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETOCCUPYNEEDEQUIPID_OFFSET UNITYSDK_OFFSET(0xE44D980)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETCURENABLERECIPE_OFFSET UNITYSDK_OFFSET(0xE44E7B0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETCRAFTEDEQUIP_OFFSET UNITYSDK_OFFSET(0xE44DD60)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE44EDD0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_SETUPTRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE44EEF0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_INITCONFIG_OFFSET UNITYSDK_OFFSET(0xE44EF40)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE44F0F0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETEQUIPCONFIGS_OFFSET UNITYSDK_OFFSET(0xE44F4C0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETEQUIPBYUID_OFFSET UNITYSDK_OFFSET(0xE44F6D0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_PRIMARYRECOMMENDEQUIPS_OFFSET UNITYSDK_OFFSET(0xE44C850)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_SECONDARYRECOMMENDEQUIPS_OFFSET UNITYSDK_OFFSET(0xE44C8A0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_BASICEQUIPCONFIGS_OFFSET UNITYSDK_OFFSET(0xE44E660)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_BASICEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE44FA30)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_DATACONTEXT_OFFSET UNITYSDK_OFFSET(0xE44F9B0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_UPDATE_B_24_3_OFFSET UNITYSDK_OFFSET(0xE44FC50)

namespace RPG::Client {
namespace offsets {
struct GridFightElationTraitEquipComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68353u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BasicEquipConfigs = 0x10u;
    static constexpr ::std::size_t kField_m_ConfigRow = 0x18u;
    static constexpr ::std::size_t kField_m_Effect = 0x20u;
    static constexpr ::std::size_t kField_m_CraftedEquips = 0x28u;
    static constexpr ::std::size_t kField_m_CurCraftedEquips = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE44FBB0u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommend = 0xE44C320u;
    static constexpr ::std::uintptr_t kRva_GetRecommends = 0xE44C620u;
    static constexpr int kSlot_GetRecommends = 4;
    static constexpr ::std::uintptr_t kRva_get_EquipCount = 0xE44C8F0u;
    static constexpr ::std::uintptr_t kRva_get_HasOccupied = 0xE44C940u;
    static constexpr ::std::uintptr_t kRva_get_IsFull = 0xE44CA50u;
    static constexpr ::std::uintptr_t kRva_HasCraftable = 0xE44CBF0u;
    static constexpr ::std::uintptr_t kRva_IsUnlock = 0xE44CCB0u;
    static constexpr ::std::uintptr_t kRva_IsOccupied = 0xE44C9B0u;
    static constexpr ::std::uintptr_t kRva_IsCrafted = 0xE44CE80u;
    static constexpr ::std::uintptr_t kRva_GetUnlockNeedLayer = 0xE44CF10u;
    static constexpr ::std::uintptr_t kRva_CanCraftTo = 0xE44D150u;
    static constexpr ::std::uintptr_t kRva_CraftTo = 0xE44DDF0u;
    static constexpr ::std::uintptr_t kRva_GetCraftToCombination = 0xE44E130u;
    static constexpr ::std::uintptr_t kRva_m_GetNeedEquipID = 0xE44D540u;
    static constexpr ::std::uintptr_t kRva_m_GetOccupyNeedEquipID = 0xE44D980u;
    static constexpr ::std::uintptr_t kRva_GetCurEnableRecipe = 0xE44E7B0u;
    static constexpr ::std::uintptr_t kRva_GetCraftedEquip = 0xE44DD60u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE44EDD0u;
    static constexpr ::std::uintptr_t kRva_SetupTraitEffect = 0xE44EEF0u;
    static constexpr ::std::uintptr_t kRva_InitConfig = 0xE44EF40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE44F0F0u;
    static constexpr ::std::uintptr_t kRva_GetEquipConfigs = 0xE44F4C0u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipByUID = 0xE44F6D0u;
    static constexpr ::std::uintptr_t kRva_get_PrimaryRecommendEquips = 0xE44C850u;
    static constexpr ::std::uintptr_t kRva_get_SecondaryRecommendEquips = 0xE44C8A0u;
    static constexpr ::std::uintptr_t kRva_get_BasicEquipConfigs = 0xE44E660u;
    static constexpr ::std::uintptr_t kRva_get_BasicEquipItemDatas = 0xE44FA30u;
    static constexpr ::std::uintptr_t kRva_get_u_DataContext = 0xE44F9B0u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_24_3 = 0xE44FC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationTraitEquipComponent_TypeDefinitionIndex = 68353u;
#pragma pack(push, 1)
class GridFightElationTraitEquipComponent : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightElationTraitEquipComponent__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::GridFightElationTraitEquipComponent__u_u_c_u_DisplayClass17_0;
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* m_BasicEquipConfigs; // 0x10
    ::RPG::GameCore::GridFightTraitElationTemplateConfigRow* m_ConfigRow; // 0x18
    ::RPG::Client::GridFightTraitElationEffect* m_Effect; // 0x20
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* m_CraftedEquips; // 0x28
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_CurCraftedEquips; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE44FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommend = ::EOKANEBANBL* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetRecommend { static constexpr ::std::uintptr_t rva = 0xE44C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRecommend"; using Fn = Fn_m_GetRecommend; };
    ::EOKANEBANBL* m_GetRecommend(::Il2CppArray<::System::UInt32>* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETRECOMMEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOKANEBANBL* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETRECOMMEND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRecommends = ::Il2CppList<::EOKANEBANBL*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommends { static constexpr ::std::uintptr_t rva = 0xE44C620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRecommends"; using Fn = Fn_GetRecommends; };
    ::Il2CppList<::EOKANEBANBL*>* GetRecommends(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETRECOMMENDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EOKANEBANBL*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETRECOMMENDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::EOKANEBANBL*>* CallVirtual_GetRecommends() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::EOKANEBANBL*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_EquipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipCount { static constexpr ::std::uintptr_t rva = 0xE44C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipCount"; using Fn = Fn_get_EquipCount; };
    ::System::Int32 get_EquipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_EQUIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_EQUIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasOccupied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOccupied { static constexpr ::std::uintptr_t rva = 0xE44C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOccupied"; using Fn = Fn_get_HasOccupied; };
    ::System::Boolean get_HasOccupied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_HASOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_HASOCCUPIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFull { static constexpr ::std::uintptr_t rva = 0xE44CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFull"; using Fn = Fn_get_IsFull; };
    ::System::Boolean get_IsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_ISFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_ISFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCraftable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCraftable { static constexpr ::std::uintptr_t rva = 0xE44CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCraftable"; using Fn = Fn_HasCraftable; };
    ::System::Boolean HasCraftable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_HASCRAFTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_HASCRAFTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnlock = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE44CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlock"; using Fn = Fn_IsUnlock; };
    ::System::Boolean IsUnlock(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_ISUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOccupied = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsOccupied { static constexpr ::std::uintptr_t rva = 0xE44C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOccupied"; using Fn = Fn_IsOccupied; };
    ::System::Boolean IsOccupied(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_ISOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_ISOCCUPIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCrafted = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsCrafted { static constexpr ::std::uintptr_t rva = 0xE44CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCrafted"; using Fn = Fn_IsCrafted; };
    ::System::Boolean IsCrafted(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_ISCRAFTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_ISCRAFTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockNeedLayer = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnlockNeedLayer { static constexpr ::std::uintptr_t rva = 0xE44CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockNeedLayer"; using Fn = Fn_GetUnlockNeedLayer; };
    ::System::UInt32 GetUnlockNeedLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETUNLOCKNEEDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETUNLOCKNEEDLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanCraftTo = ::System::Boolean (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanCraftTo { static constexpr ::std::uintptr_t rva = 0xE44D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCraftTo"; using Fn = Fn_CanCraftTo; };
    ::System::Boolean CanCraftTo(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_CANCRAFTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_CANCRAFTTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CraftTo = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CraftTo { static constexpr ::std::uintptr_t rva = 0xE44DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CraftTo"; using Fn = Fn_CraftTo; };
    ::System::Void CraftTo(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_CRAFTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_CRAFTTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCraftToCombination = ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCraftToCombination { static constexpr ::std::uintptr_t rva = 0xE44E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCraftToCombination"; using Fn = Fn_GetCraftToCombination; };
    ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* GetCraftToCombination(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETCRAFTTOCOMBINATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETCRAFTTOCOMBINATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetNeedEquipID = ::System::UInt32 (*)(void*, ::System::Int32, ::System::UInt32, ::RPG::Client::GridFightEquipCraftRecipe**, const ::MethodInfo*);
    struct Hook_m_GetNeedEquipID { static constexpr ::std::uintptr_t rva = 0xE44D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNeedEquipID"; using Fn = Fn_m_GetNeedEquipID; };
    ::System::UInt32 m_GetNeedEquipID(::System::Int32 a1, ::System::UInt32 a2, ::RPG::Client::GridFightEquipCraftRecipe** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETNEEDEQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, ::System::UInt32, ::RPG::Client::GridFightEquipCraftRecipe**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETNEEDEQUIPID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetOccupyNeedEquipID = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetOccupyNeedEquipID { static constexpr ::std::uintptr_t rva = 0xE44D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOccupyNeedEquipID"; using Fn = Fn_m_GetOccupyNeedEquipID; };
    ::System::UInt32 m_GetOccupyNeedEquipID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETOCCUPYNEEDEQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETOCCUPYNEEDEQUIPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurEnableRecipe = ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurEnableRecipe { static constexpr ::std::uintptr_t rva = 0xE44E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurEnableRecipe"; using Fn = Fn_GetCurEnableRecipe; };
    ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* GetCurEnableRecipe(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETCURENABLERECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETCURENABLERECIPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCraftedEquip = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCraftedEquip { static constexpr ::std::uintptr_t rva = 0xE44DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCraftedEquip"; using Fn = Fn_GetCraftedEquip; };
    ::RPG::Client::GridFightEquipItemConfig* GetCraftedEquip(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETCRAFTEDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETCRAFTEDEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE44EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::GridFightEquipItemData* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupTraitEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationEffect*, const ::MethodInfo*);
    struct Hook_SetupTraitEffect { static constexpr ::std::uintptr_t rva = 0xE44EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTraitEffect"; using Fn = Fn_SetupTraitEffect; };
    ::System::Void SetupTraitEffect(::RPG::Client::GridFightTraitElationEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_SETUPTRAITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_SETUPTRAITEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitConfig = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitConfig { static constexpr ::std::uintptr_t rva = 0xE44EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConfig"; using Fn = Fn_InitConfig; };
    ::System::Void InitConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_INITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_INITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHKCPJLBOGE*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE44F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHKCPJLBOGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHKCPJLBOGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipConfigs = ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipConfigs { static constexpr ::std::uintptr_t rva = 0xE44F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipConfigs"; using Fn = Fn_GetEquipConfigs; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* GetEquipConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETEQUIPCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETEQUIPCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEquipByUID = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEquipByUID { static constexpr ::std::uintptr_t rva = 0xE44F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEquipByUID"; using Fn = Fn_m_GetEquipByUID; };
    ::RPG::Client::GridFightEquipItemData* m_GetEquipByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETEQUIPBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GETEQUIPBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrimaryRecommendEquips = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimaryRecommendEquips { static constexpr ::std::uintptr_t rva = 0xE44C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrimaryRecommendEquips"; using Fn = Fn_get_PrimaryRecommendEquips; };
    ::Il2CppArray<::System::UInt32>* get_PrimaryRecommendEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_PRIMARYRECOMMENDEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_PRIMARYRECOMMENDEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondaryRecommendEquips = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondaryRecommendEquips { static constexpr ::std::uintptr_t rva = 0xE44C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondaryRecommendEquips"; using Fn = Fn_get_SecondaryRecommendEquips; };
    ::Il2CppArray<::System::UInt32>* get_SecondaryRecommendEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_SECONDARYRECOMMENDEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_SECONDARYRECOMMENDEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BasicEquipConfigs = ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicEquipConfigs { static constexpr ::std::uintptr_t rva = 0xE44E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BasicEquipConfigs"; using Fn = Fn_get_BasicEquipConfigs; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* get_BasicEquipConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_BASICEQUIPCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_BASICEQUIPCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BasicEquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicEquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE44FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BasicEquipItemDatas"; using Fn = Fn_get_BasicEquipItemDatas; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_BasicEquipItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_BASICEQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_BASICEQUIPITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DataContext = ::NDPFOOJIAIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DataContext { static constexpr ::std::uintptr_t rva = 0xE44F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DataContext"; using Fn = Fn_get_u_DataContext; };
    ::NDPFOOJIAIJ* get_u_DataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_DATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDPFOOJIAIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_GET_DATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update_b_u_24_3 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::FHCEIOHLADG*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_24_3 { static constexpr ::std::uintptr_t rva = 0xE44FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__24_3"; using Fn = Fn_m_Update_b_u_24_3; };
    ::RPG::Client::GridFightEquipItemData* m_Update_b_u_24_3(::FHCEIOHLADG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_UPDATE_B_24_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::FHCEIOHLADG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_UPDATE_B_24_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationTraitEquipComponent) == 0x38, "GridFightElationTraitEquipComponent size mismatch");
static_assert(offsetof(GridFightElationTraitEquipComponent, m_BasicEquipConfigs) == 0x10, "GridFightElationTraitEquipComponent.m_BasicEquipConfigs offset mismatch");
static_assert(offsetof(GridFightElationTraitEquipComponent, m_ConfigRow) == 0x18, "GridFightElationTraitEquipComponent.m_ConfigRow offset mismatch");
static_assert(offsetof(GridFightElationTraitEquipComponent, m_Effect) == 0x20, "GridFightElationTraitEquipComponent.m_Effect offset mismatch");
static_assert(offsetof(GridFightElationTraitEquipComponent, m_CraftedEquips) == 0x28, "GridFightElationTraitEquipComponent.m_CraftedEquips offset mismatch");
static_assert(offsetof(GridFightElationTraitEquipComponent, m_CurCraftedEquips) == 0x30, "GridFightElationTraitEquipComponent.m_CurCraftedEquips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

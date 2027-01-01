#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE454330)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_INITEQUIPS_OFFSET UNITYSDK_OFFSET(0xE4543B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_UPDATEEQUIPS_OFFSET UNITYSDK_OFFSET(0xE454AB0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_REMOVEEQUIP_OFFSET UNITYSDK_OFFSET(0xE455660)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_REMOVEALLEQUIPS_OFFSET UNITYSDK_OFFSET(0xE455840)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CONTAINSEQUIPID_OFFSET UNITYSDK_OFFSET(0xE455C60)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CONTAINSEQUIPUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE455E30)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CONTAINSEQUIPCATEGORY_OFFSET UNITYSDK_OFFSET(0xE456000)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_HASEFFECTTRAITID_OFFSET UNITYSDK_OFFSET(0xE4561D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_EQUIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE4563A0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_EQUIPCOUNTWITHOUTHACK_OFFSET UNITYSDK_OFFSET(0xE456420)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_NONEBASICEQUIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE456570)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_MAXEQUIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE4567B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_ISFULL_OFFSET UNITYSDK_OFFSET(0xE456870)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_HASEQUIPCANUSEDTOCRAFT_OFFSET UNITYSDK_OFFSET(0xE4568D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_HACKEQUIP_OFFSET UNITYSDK_OFFSET(0xE456B10)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_SHOWNEQUIPS_OFFSET UNITYSDK_OFFSET(0xE456C60)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE456DC0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_SET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE456DD0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CHECKEQUIPUPDATE_OFFSET UNITYSDK_OFFSET(0xE455420)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CHECKEQUIPUPDATE_B_29_0_OFFSET UNITYSDK_OFFSET(0xE456DE0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67714u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataContext = 0x18u;
    static constexpr ::std::size_t kField_m_Equips_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Owner = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE454330u;
    static constexpr ::std::uintptr_t kRva_InitEquips = 0xE4543B0u;
    static constexpr ::std::uintptr_t kRva_UpdateEquips = 0xE454AB0u;
    static constexpr ::std::uintptr_t kRva_RemoveEquip = 0xE455660u;
    static constexpr ::std::uintptr_t kRva_RemoveAllEquips = 0xE455840u;
    static constexpr ::std::uintptr_t kRva_ContainsEquipID = 0xE455C60u;
    static constexpr ::std::uintptr_t kRva_ContainsEquipUniqueID = 0xE455E30u;
    static constexpr ::std::uintptr_t kRva_ContainsEquipCategory = 0xE456000u;
    static constexpr ::std::uintptr_t kRva_HasEffectTraitID = 0xE4561D0u;
    static constexpr ::std::uintptr_t kRva_get_EquipCount = 0xE4563A0u;
    static constexpr ::std::uintptr_t kRva_get_EquipCountWithoutHack = 0xE456420u;
    static constexpr ::std::uintptr_t kRva_get_NoneBasicEquipCount = 0xE456570u;
    static constexpr ::std::uintptr_t kRva_get_MaxEquipCount = 0xE4567B0u;
    static constexpr ::std::uintptr_t kRva_get_IsFull = 0xE456870u;
    static constexpr ::std::uintptr_t kRva_get_HasEquipCanUsedToCraft = 0xE4568D0u;
    static constexpr ::std::uintptr_t kRva_get_HackEquip = 0xE456B10u;
    static constexpr ::std::uintptr_t kRva_get_ShownEquips = 0xE456C60u;
    static constexpr ::std::uintptr_t kRva_get_Equips = 0xE456DC0u;
    static constexpr ::std::uintptr_t kRva_set_Equips = 0xE456DD0u;
    static constexpr ::std::uintptr_t kRva_m_CheckEquipUpdate = 0xE455420u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckEquipUpdate_b_u_29_0 = 0xE456DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipComponent_TypeDefinitionIndex = 67714u;
#pragma pack(push, 1)
class GridFightEquipComponent : public ::Sofa::Core::ObservableObject {
public:
    using u_u_c = ::RPG::Client::GridFightEquipComponent__u_u_c;
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::GridFightEquipComponent__u_u_c_u_DisplayClass29_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::GridFightEquipComponent__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::GridFightEquipComponent__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightEquipComponent__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightEquipComponent__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::GridFightEquipComponent__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::GridFightEquipComponent__u_u_c_u_DisplayClass8_0;
    ::NDPFOOJIAIJ* m_DataContext; // 0x18
    ::Il2CppObject* m_Equips_k_u_BackingField; // 0x20
    ::RPG::Client::IGridFightGridItem* m_Owner; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IGridFightGridItem*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE454330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IGridFightGridItem* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGridFightGridItem*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitEquips = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitEquips { static constexpr ::std::uintptr_t rva = 0xE4543B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEquips"; using Fn = Fn_InitEquips; };
    ::System::Void InitEquips(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_INITEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_INITEQUIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEquips = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateEquips { static constexpr ::std::uintptr_t rva = 0xE454AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEquips"; using Fn = Fn_UpdateEquips; };
    ::System::Void UpdateEquips(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_UPDATEEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_UPDATEEQUIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveEquip = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveEquip { static constexpr ::std::uintptr_t rva = 0xE455660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEquip"; using Fn = Fn_RemoveEquip; };
    ::System::Void RemoveEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_REMOVEEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_REMOVEEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAllEquips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllEquips { static constexpr ::std::uintptr_t rva = 0xE455840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllEquips"; using Fn = Fn_RemoveAllEquips; };
    ::System::Void RemoveAllEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_REMOVEALLEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_REMOVEALLEQUIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsEquipID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsEquipID { static constexpr ::std::uintptr_t rva = 0xE455C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsEquipID"; using Fn = Fn_ContainsEquipID; };
    ::System::Boolean ContainsEquipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CONTAINSEQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CONTAINSEQUIPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsEquipUniqueID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsEquipUniqueID { static constexpr ::std::uintptr_t rva = 0xE455E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsEquipUniqueID"; using Fn = Fn_ContainsEquipUniqueID; };
    ::System::Boolean ContainsEquipUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CONTAINSEQUIPUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CONTAINSEQUIPUNIQUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsEquipCategory = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook_ContainsEquipCategory { static constexpr ::std::uintptr_t rva = 0xE456000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsEquipCategory"; using Fn = Fn_ContainsEquipCategory; };
    ::System::Boolean ContainsEquipCategory(::RPG::GameCore::GridFightEquipCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CONTAINSEQUIPCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CONTAINSEQUIPCATEGORY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasEffectTraitID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasEffectTraitID { static constexpr ::std::uintptr_t rva = 0xE4561D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEffectTraitID"; using Fn = Fn_HasEffectTraitID; };
    ::System::Boolean HasEffectTraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_HASEFFECTTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_HASEFFECTTRAITID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipCount { static constexpr ::std::uintptr_t rva = 0xE4563A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipCount"; using Fn = Fn_get_EquipCount; };
    ::System::Int32 get_EquipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_EQUIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_EQUIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipCountWithoutHack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipCountWithoutHack { static constexpr ::std::uintptr_t rva = 0xE456420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipCountWithoutHack"; using Fn = Fn_get_EquipCountWithoutHack; };
    ::System::Int32 get_EquipCountWithoutHack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_EQUIPCOUNTWITHOUTHACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_EQUIPCOUNTWITHOUTHACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NoneBasicEquipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoneBasicEquipCount { static constexpr ::std::uintptr_t rva = 0xE456570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoneBasicEquipCount"; using Fn = Fn_get_NoneBasicEquipCount; };
    ::System::Int32 get_NoneBasicEquipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_NONEBASICEQUIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_NONEBASICEQUIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxEquipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxEquipCount { static constexpr ::std::uintptr_t rva = 0xE4567B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxEquipCount"; using Fn = Fn_get_MaxEquipCount; };
    ::System::Int32 get_MaxEquipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_MAXEQUIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_MAXEQUIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFull { static constexpr ::std::uintptr_t rva = 0xE456870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFull"; using Fn = Fn_get_IsFull; };
    ::System::Boolean get_IsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_ISFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_ISFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasEquipCanUsedToCraft = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEquipCanUsedToCraft { static constexpr ::std::uintptr_t rva = 0xE4568D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEquipCanUsedToCraft"; using Fn = Fn_get_HasEquipCanUsedToCraft; };
    ::System::Boolean get_HasEquipCanUsedToCraft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_HASEQUIPCANUSEDTOCRAFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_HASEQUIPCANUSEDTOCRAFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HackEquip = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HackEquip { static constexpr ::std::uintptr_t rva = 0xE456B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HackEquip"; using Fn = Fn_get_HackEquip; };
    ::RPG::Client::GridFightEquipItemData* get_HackEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_HACKEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_HACKEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShownEquips = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShownEquips { static constexpr ::std::uintptr_t rva = 0xE456C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShownEquips"; using Fn = Fn_get_ShownEquips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_ShownEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_SHOWNEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_SHOWNEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equips { static constexpr ::std::uintptr_t rva = 0xE456DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equips"; using Fn = Fn_get_Equips; };
    ::Il2CppObject* get_Equips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_EQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_GET_EQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Equips = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Equips { static constexpr ::std::uintptr_t rva = 0xE456DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Equips"; using Fn = Fn_set_Equips; };
    ::System::Void set_Equips(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_SET_EQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_SET_EQUIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckEquipUpdate = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckEquipUpdate { static constexpr ::std::uintptr_t rva = 0xE455420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEquipUpdate"; using Fn = Fn_m_CheckEquipUpdate; };
    ::System::Boolean m_CheckEquipUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CHECKEQUIPUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CHECKEQUIPUPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckEquipUpdate_b_u_29_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_CheckEquipUpdate_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xE456DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckEquipUpdate>b__29_0"; using Fn = Fn_u_u_CheckEquipUpdate_b_u_29_0; };
    ::System::Boolean u_u_CheckEquipUpdate_b_u_29_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CHECKEQUIPUPDATE_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_CHECKEQUIPUPDATE_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipComponent) == 0x30, "GridFightEquipComponent size mismatch");
static_assert(offsetof(GridFightEquipComponent, m_DataContext) == 0x18, "GridFightEquipComponent.m_DataContext offset mismatch");
static_assert(offsetof(GridFightEquipComponent, m_Equips_k_u_BackingField) == 0x20, "GridFightEquipComponent.m_Equips_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipComponent, m_Owner) == 0x28, "GridFightEquipComponent.m_Owner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

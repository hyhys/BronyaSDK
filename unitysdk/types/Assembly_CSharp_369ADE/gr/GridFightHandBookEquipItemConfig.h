#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightHandBookEquipItemType.h"

#define RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F1FC0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE4F1FD0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0xE4F2010)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_SET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0xE4F2020)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE4F2030)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_CONSUMABLECONFIG_OFFSET UNITYSDK_OFFSET(0xE4F20D0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_EQUIPCONFIG_OFFSET UNITYSDK_OFFSET(0xE4F2110)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ISCONSUMABLE_OFFSET UNITYSDK_OFFSET(0xE4F2150)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ISEQUIPMENT_OFFSET UNITYSDK_OFFSET(0xE4F21A0)

namespace RPG::Client {
namespace offsets {
struct GridFightHandBookEquipItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67640u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__consumableConfig = 0x10u;
    static constexpr ::std::size_t kField__equipConfig = 0x18u;
    static constexpr ::std::size_t kField_m_ItemType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F1FC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE4F1FD0u;
    static constexpr ::std::uintptr_t kRva_get_ItemType = 0xE4F2010u;
    static constexpr ::std::uintptr_t kRva_set_ItemType = 0xE4F2020u;
    static constexpr ::std::uintptr_t kRva_get_ItemConfig = 0xE4F2030u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableConfig = 0xE4F20D0u;
    static constexpr ::std::uintptr_t kRva_get_EquipConfig = 0xE4F2110u;
    static constexpr ::std::uintptr_t kRva_get_IsConsumable = 0xE4F2150u;
    static constexpr ::std::uintptr_t kRva_get_IsEquipment = 0xE4F21A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightHandBookEquipItemConfig_TypeDefinitionIndex = 67640u;
#pragma pack(push, 1)
class GridFightHandBookEquipItemConfig : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightConsumableItemConfig* _consumableConfig; // 0x10
    ::RPG::Client::GridFightEquipItemConfig* _equipConfig; // 0x18
    ::RPG::Client::GridFightHandBookEquipItemType m_ItemType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightConsumableItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE4F1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::GridFightEquipItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemType = ::RPG::Client::GridFightHandBookEquipItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemType { static constexpr ::std::uintptr_t rva = 0xE4F2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemType"; using Fn = Fn_get_ItemType; };
    ::RPG::Client::GridFightHandBookEquipItemType get_ItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightHandBookEquipItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemType = ::System::Void (*)(void*, ::RPG::Client::GridFightHandBookEquipItemType, const ::MethodInfo*);
    struct Hook_set_ItemType { static constexpr ::std::uintptr_t rva = 0xE4F2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemType"; using Fn = Fn_set_ItemType; };
    ::System::Void set_ItemType(::RPG::Client::GridFightHandBookEquipItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_SET_ITEMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightHandBookEquipItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_SET_ITEMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemConfig = ::RPG::Client::GridFightItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemConfig { static constexpr ::std::uintptr_t rva = 0xE4F2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemConfig"; using Fn = Fn_get_ItemConfig; };
    ::RPG::Client::GridFightItemConfig* get_ItemConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ITEMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumableConfig = ::RPG::Client::GridFightConsumableItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableConfig { static constexpr ::std::uintptr_t rva = 0xE4F20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableConfig"; using Fn = Fn_get_ConsumableConfig; };
    ::RPG::Client::GridFightConsumableItemConfig* get_ConsumableConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_CONSUMABLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_CONSUMABLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipConfig = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipConfig { static constexpr ::std::uintptr_t rva = 0xE4F2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipConfig"; using Fn = Fn_get_EquipConfig; };
    ::RPG::Client::GridFightEquipItemConfig* get_EquipConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_EQUIPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_EQUIPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsConsumable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConsumable { static constexpr ::std::uintptr_t rva = 0xE4F2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConsumable"; using Fn = Fn_get_IsConsumable; };
    ::System::Boolean get_IsConsumable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ISCONSUMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ISCONSUMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEquipment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquipment { static constexpr ::std::uintptr_t rva = 0xE4F21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquipment"; using Fn = Fn_get_IsEquipment; };
    ::System::Boolean get_IsEquipment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ISEQUIPMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKEQUIPITEMCONFIG_GET_ISEQUIPMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightHandBookEquipItemConfig) == 0x28, "GridFightHandBookEquipItemConfig size mismatch");
static_assert(offsetof(GridFightHandBookEquipItemConfig, _consumableConfig) == 0x10, "GridFightHandBookEquipItemConfig._consumableConfig offset mismatch");
static_assert(offsetof(GridFightHandBookEquipItemConfig, _equipConfig) == 0x18, "GridFightHandBookEquipItemConfig._equipConfig offset mismatch");
static_assert(offsetof(GridFightHandBookEquipItemConfig, m_ItemType_k_u_BackingField) == 0x20, "GridFightHandBookEquipItemConfig.m_ItemType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

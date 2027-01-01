#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightCommonDetailType.h"

#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE421600)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_EQUIP_OFFSET UNITYSDK_OFFSET(0xE420CD0)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_EQUIPCONFIG_OFFSET UNITYSDK_OFFSET(0xE420DB0)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISROLE_OFFSET UNITYSDK_OFFSET(0xE420E60)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISITEM_OFFSET UNITYSDK_OFFSET(0xE420EB0)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISNPC_OFFSET UNITYSDK_OFFSET(0xE420F10)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISCYRENE_OFFSET UNITYSDK_OFFSET(0xE420F60)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISPROJECTION_OFFSET UNITYSDK_OFFSET(0xE420FB0)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISSHOP_OFFSET UNITYSDK_OFFSET(0xE421000)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISEMBLEM_OFFSET UNITYSDK_OFFSET(0xE4210C0)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISCRAFTABLE_OFFSET UNITYSDK_OFFSET(0xE4211C0)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISDELAY_OFFSET UNITYSDK_OFFSET(0xE421590)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_SET_ISDELAY_OFFSET UNITYSDK_OFFSET(0xE4215A0)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISFORGE_OFFSET UNITYSDK_OFFSET(0xE4215B0)
#define RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_HASEQUIPRECIPE_OFFSET UNITYSDK_OFFSET(0xE421210)

namespace RPG::Client {
namespace offsets {
struct GridFightCommonDetailData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67624u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Data = 0x10u;
    static constexpr ::std::size_t kField_m_IsDelay_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_DetailType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE421600u;
    static constexpr ::std::uintptr_t kRva_get_Equip = 0xE420CD0u;
    static constexpr ::std::uintptr_t kRva_get_EquipConfig = 0xE420DB0u;
    static constexpr ::std::uintptr_t kRva_get_IsRole = 0xE420E60u;
    static constexpr ::std::uintptr_t kRva_get_IsItem = 0xE420EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsNPC = 0xE420F10u;
    static constexpr ::std::uintptr_t kRva_get_IsCyrene = 0xE420F60u;
    static constexpr ::std::uintptr_t kRva_get_IsProjection = 0xE420FB0u;
    static constexpr ::std::uintptr_t kRva_get_IsShop = 0xE421000u;
    static constexpr ::std::uintptr_t kRva_get_IsEmblem = 0xE4210C0u;
    static constexpr ::std::uintptr_t kRva_get_IsCraftable = 0xE4211C0u;
    static constexpr ::std::uintptr_t kRva_get_IsDelay = 0xE421590u;
    static constexpr ::std::uintptr_t kRva_set_IsDelay = 0xE4215A0u;
    static constexpr ::std::uintptr_t kRva_get_IsForge = 0xE4215B0u;
    static constexpr ::std::uintptr_t kRva_m_HasEquipRecipe = 0xE421210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightCommonDetailData_TypeDefinitionIndex = 67624u;
#pragma pack(push, 1)
class GridFightCommonDetailData : public ::Il2CppObject {
public:
    ::Il2CppObject* Data; // 0x10
    ::System::Boolean m_IsDelay_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::Client::GridFightCommonDetailType DetailType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE421600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equip = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equip { static constexpr ::std::uintptr_t rva = 0xE420CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equip"; using Fn = Fn_get_Equip; };
    ::RPG::Client::GridFightEquipItemData* get_Equip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_EQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_EQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipConfig = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipConfig { static constexpr ::std::uintptr_t rva = 0xE420DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipConfig"; using Fn = Fn_get_EquipConfig; };
    ::RPG::Client::GridFightEquipItemConfig* get_EquipConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_EQUIPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_EQUIPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRole = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRole { static constexpr ::std::uintptr_t rva = 0xE420E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRole"; using Fn = Fn_get_IsRole; };
    ::System::Boolean get_IsRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsItem { static constexpr ::std::uintptr_t rva = 0xE420EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsItem"; using Fn = Fn_get_IsItem; };
    ::System::Boolean get_IsItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNPC { static constexpr ::std::uintptr_t rva = 0xE420F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNPC"; using Fn = Fn_get_IsNPC; };
    ::System::Boolean get_IsNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCyrene = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCyrene { static constexpr ::std::uintptr_t rva = 0xE420F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCyrene"; using Fn = Fn_get_IsCyrene; };
    ::System::Boolean get_IsCyrene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISCYRENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISCYRENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProjection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProjection { static constexpr ::std::uintptr_t rva = 0xE420FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProjection"; using Fn = Fn_get_IsProjection; };
    ::System::Boolean get_IsProjection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISPROJECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISPROJECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShop { static constexpr ::std::uintptr_t rva = 0xE421000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShop"; using Fn = Fn_get_IsShop; };
    ::System::Boolean get_IsShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISSHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISSHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmblem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmblem { static constexpr ::std::uintptr_t rva = 0xE4210C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmblem"; using Fn = Fn_get_IsEmblem; };
    ::System::Boolean get_IsEmblem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISEMBLEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISEMBLEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCraftable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCraftable { static constexpr ::std::uintptr_t rva = 0xE4211C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCraftable"; using Fn = Fn_get_IsCraftable; };
    ::System::Boolean get_IsCraftable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISCRAFTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISCRAFTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDelay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDelay { static constexpr ::std::uintptr_t rva = 0xE421590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDelay"; using Fn = Fn_get_IsDelay; };
    ::System::Boolean get_IsDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDelay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDelay { static constexpr ::std::uintptr_t rva = 0xE4215A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDelay"; using Fn = Fn_set_IsDelay; };
    ::System::Void set_IsDelay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_SET_ISDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_SET_ISDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForge { static constexpr ::std::uintptr_t rva = 0xE4215B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForge"; using Fn = Fn_get_IsForge; };
    ::System::Boolean get_IsForge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_GET_ISFORGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasEquipRecipe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasEquipRecipe { static constexpr ::std::uintptr_t rva = 0xE421210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasEquipRecipe"; using Fn = Fn_m_HasEquipRecipe; };
    ::System::Boolean m_HasEquipRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_HASEQUIPRECIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOMMONDETAILDATA_HASEQUIPRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightCommonDetailData) == 0x20, "GridFightCommonDetailData size mismatch");
static_assert(offsetof(GridFightCommonDetailData, Data) == 0x10, "GridFightCommonDetailData.Data offset mismatch");
static_assert(offsetof(GridFightCommonDetailData, m_IsDelay_k_u_BackingField) == 0x18, "GridFightCommonDetailData.m_IsDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightCommonDetailData, DetailType) == 0x1C, "GridFightCommonDetailData.DetailType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

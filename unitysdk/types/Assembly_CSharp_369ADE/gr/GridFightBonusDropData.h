#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mj/MJJIFGINJAJ.h"

#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE40F550)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE40E3B0)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_CLONEWITHNUM_OFFSET UNITYSDK_OFFSET(0xE40F560)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_DROPTYPE_OFFSET UNITYSDK_OFFSET(0xE40F600)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_SET_DROPTYPE_OFFSET UNITYSDK_OFFSET(0xE40F610)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_DROPID_OFFSET UNITYSDK_OFFSET(0xE40F620)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_SET_DROPID_OFFSET UNITYSDK_OFFSET(0xE40F630)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_NUM_OFFSET UNITYSDK_OFFSET(0xE40F640)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_SET_NUM_OFFSET UNITYSDK_OFFSET(0xE40F650)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ROLESTAR_OFFSET UNITYSDK_OFFSET(0xE40F660)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_DELAYROUND_OFFSET UNITYSDK_OFFSET(0xE40F720)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISROLE_OFFSET UNITYSDK_OFFSET(0xE40F7E0)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISITEM_OFFSET UNITYSDK_OFFSET(0xE40F830)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISAUGMENT_OFFSET UNITYSDK_OFFSET(0xE40F880)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISCONSUMABLE_OFFSET UNITYSDK_OFFSET(0xE40F8D0)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISEQUIP_OFFSET UNITYSDK_OFFSET(0xE40F940)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISFORGE_OFFSET UNITYSDK_OFFSET(0xE40F9B0)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETROLE_OFFSET UNITYSDK_OFFSET(0xE40FA20)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETITEM_OFFSET UNITYSDK_OFFSET(0xE40FA70)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETEQUIPCONFIG_OFFSET UNITYSDK_OFFSET(0xE40FB10)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETEQUIP_OFFSET UNITYSDK_OFFSET(0xE40FBB0)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETCONSUMABLEDATA_OFFSET UNITYSDK_OFFSET(0xE40FC00)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETITEMDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE40FD10)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETAUGMENT_OFFSET UNITYSDK_OFFSET(0xE410040)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETFORGECONFIG_OFFSET UNITYSDK_OFFSET(0xE40FFA0)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETPRESENTER_OFFSET UNITYSDK_OFFSET(0xE410140)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETNAME_OFFSET UNITYSDK_OFFSET(0xE410290)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETDESC_OFFSET UNITYSDK_OFFSET(0xE410400)
#define RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xE410570)

namespace RPG::Client {
namespace offsets {
struct GridFightBonusDropData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67069u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Param = 0x10u;
    static constexpr ::std::size_t kField_m_DropType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Num_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_DropId_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE40F550u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE40E3B0u;
    static constexpr ::std::uintptr_t kRva_CloneWithNum = 0xE40F560u;
    static constexpr ::std::uintptr_t kRva_get_DropType = 0xE40F600u;
    static constexpr ::std::uintptr_t kRva_set_DropType = 0xE40F610u;
    static constexpr ::std::uintptr_t kRva_get_DropId = 0xE40F620u;
    static constexpr ::std::uintptr_t kRva_set_DropId = 0xE40F630u;
    static constexpr ::std::uintptr_t kRva_get_Num = 0xE40F640u;
    static constexpr ::std::uintptr_t kRva_set_Num = 0xE40F650u;
    static constexpr ::std::uintptr_t kRva_get_RoleStar = 0xE40F660u;
    static constexpr ::std::uintptr_t kRva_get_DelayRound = 0xE40F720u;
    static constexpr ::std::uintptr_t kRva_get_IsRole = 0xE40F7E0u;
    static constexpr ::std::uintptr_t kRva_get_IsItem = 0xE40F830u;
    static constexpr ::std::uintptr_t kRva_get_IsAugment = 0xE40F880u;
    static constexpr ::std::uintptr_t kRva_get_IsConsumable = 0xE40F8D0u;
    static constexpr ::std::uintptr_t kRva_get_IsEquip = 0xE40F940u;
    static constexpr ::std::uintptr_t kRva_get_IsForge = 0xE40F9B0u;
    static constexpr ::std::uintptr_t kRva_GetRole = 0xE40FA20u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xE40FA70u;
    static constexpr ::std::uintptr_t kRva_GetEquipConfig = 0xE40FB10u;
    static constexpr ::std::uintptr_t kRva_GetEquip = 0xE40FBB0u;
    static constexpr ::std::uintptr_t kRva_GetConsumableData = 0xE40FC00u;
    static constexpr ::std::uintptr_t kRva_GetItemDisplayData = 0xE40FD10u;
    static constexpr ::std::uintptr_t kRva_GetAugment = 0xE410040u;
    static constexpr ::std::uintptr_t kRva_GetForgeConfig = 0xE40FFA0u;
    static constexpr ::std::uintptr_t kRva_GetPresenter = 0xE410140u;
    static constexpr ::std::uintptr_t kRva_GetName = 0xE410290u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xE410400u;
    static constexpr ::std::uintptr_t kRva_GetIconPath = 0xE410570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonusDropData_TypeDefinitionIndex = 67069u;
#pragma pack(push, 1)
class GridFightBonusDropData : public ::Il2CppObject {
public:
    ::AOHKKFHDALO* m_Param; // 0x10
    ::MJJIFGINJAJ m_DropType_k_u_BackingField; // 0x18
    ::System::UInt32 m_Num_k_u_BackingField; // 0x1C
    ::System::UInt32 m_DropId_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE40F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightBonusDropData* (*)(::BCCONKJHDJL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE40E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightBonusDropData* Create(::BCCONKJHDJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusDropData* (*)(::BCCONKJHDJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CloneWithNum = ::RPG::Client::GridFightBonusDropData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CloneWithNum { static constexpr ::std::uintptr_t rva = 0xE40F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneWithNum"; using Fn = Fn_CloneWithNum; };
    ::RPG::Client::GridFightBonusDropData* CloneWithNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_CLONEWITHNUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusDropData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_CLONEWITHNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DropType = ::MJJIFGINJAJ (*)(void*, const ::MethodInfo*);
    struct Hook_get_DropType { static constexpr ::std::uintptr_t rva = 0xE40F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DropType"; using Fn = Fn_get_DropType; };
    ::MJJIFGINJAJ get_DropType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_DROPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MJJIFGINJAJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_DROPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DropType = ::System::Void (*)(void*, ::MJJIFGINJAJ, const ::MethodInfo*);
    struct Hook_set_DropType { static constexpr ::std::uintptr_t rva = 0xE40F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DropType"; using Fn = Fn_set_DropType; };
    ::System::Void set_DropType(::MJJIFGINJAJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_SET_DROPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJJIFGINJAJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_SET_DROPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DropId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DropId { static constexpr ::std::uintptr_t rva = 0xE40F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DropId"; using Fn = Fn_get_DropId; };
    ::System::UInt32 get_DropId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_DROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_DROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DropId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DropId { static constexpr ::std::uintptr_t rva = 0xE40F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DropId"; using Fn = Fn_set_DropId; };
    ::System::Void set_DropId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_SET_DROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_SET_DROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Num = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Num { static constexpr ::std::uintptr_t rva = 0xE40F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Num"; using Fn = Fn_get_Num; };
    ::System::UInt32 get_Num(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_NUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_NUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Num = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Num { static constexpr ::std::uintptr_t rva = 0xE40F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Num"; using Fn = Fn_set_Num; };
    ::System::Void set_Num(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_SET_NUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_SET_NUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleStar = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleStar { static constexpr ::std::uintptr_t rva = 0xE40F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleStar"; using Fn = Fn_get_RoleStar; };
    ::System::UInt32 get_RoleStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ROLESTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ROLESTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DelayRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayRound { static constexpr ::std::uintptr_t rva = 0xE40F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DelayRound"; using Fn = Fn_get_DelayRound; };
    ::System::UInt32 get_DelayRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_DELAYROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_DELAYROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRole = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRole { static constexpr ::std::uintptr_t rva = 0xE40F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRole"; using Fn = Fn_get_IsRole; };
    ::System::Boolean get_IsRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsItem { static constexpr ::std::uintptr_t rva = 0xE40F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsItem"; using Fn = Fn_get_IsItem; };
    ::System::Boolean get_IsItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAugment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAugment { static constexpr ::std::uintptr_t rva = 0xE40F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAugment"; using Fn = Fn_get_IsAugment; };
    ::System::Boolean get_IsAugment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISAUGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISAUGMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsConsumable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConsumable { static constexpr ::std::uintptr_t rva = 0xE40F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConsumable"; using Fn = Fn_get_IsConsumable; };
    ::System::Boolean get_IsConsumable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISCONSUMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISCONSUMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEquip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquip { static constexpr ::std::uintptr_t rva = 0xE40F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquip"; using Fn = Fn_get_IsEquip; };
    ::System::Boolean get_IsEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsForge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForge { static constexpr ::std::uintptr_t rva = 0xE40F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForge"; using Fn = Fn_get_IsForge; };
    ::System::Boolean get_IsForge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GET_ISFORGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRole { static constexpr ::std::uintptr_t rva = 0xE40FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRole"; using Fn = Fn_GetRole; };
    ::RPG::Client::GridFightRole* GetRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItem = ::RPG::Client::GridFightItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xE40FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::RPG::Client::GridFightItemConfig* GetItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipConfig = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipConfig { static constexpr ::std::uintptr_t rva = 0xE40FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipConfig"; using Fn = Fn_GetEquipConfig; };
    ::RPG::Client::GridFightEquipItemConfig* GetEquipConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETEQUIPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETEQUIPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquip = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquip { static constexpr ::std::uintptr_t rva = 0xE40FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquip"; using Fn = Fn_GetEquip; };
    ::RPG::Client::GridFightEquipItemData* GetEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConsumableData = ::RPG::Client::GridFightConsumableItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConsumableData { static constexpr ::std::uintptr_t rva = 0xE40FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConsumableData"; using Fn = Fn_GetConsumableData; };
    ::RPG::Client::GridFightConsumableItemData* GetConsumableData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETCONSUMABLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETCONSUMABLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItemDisplayData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemDisplayData { static constexpr ::std::uintptr_t rva = 0xE40FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemDisplayData"; using Fn = Fn_GetItemDisplayData; };
    ::Il2CppObject* GetItemDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETITEMDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETITEMDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAugment = ::RPG::Client::GridFightAugment* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAugment { static constexpr ::std::uintptr_t rva = 0xE410040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAugment"; using Fn = Fn_GetAugment; };
    ::RPG::Client::GridFightAugment* GetAugment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETAUGMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETAUGMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetForgeConfig = ::RPG::Client::GridFightForgeConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetForgeConfig { static constexpr ::std::uintptr_t rva = 0xE40FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetForgeConfig"; using Fn = Fn_GetForgeConfig; };
    ::RPG::Client::GridFightForgeConfig* GetForgeConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETFORGECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETFORGECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPresenter = ::PDDEGIKOPMA* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPresenter { static constexpr ::std::uintptr_t rva = 0xE410140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPresenter"; using Fn = Fn_GetPresenter; };
    ::PDDEGIKOPMA* GetPresenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETPRESENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDDEGIKOPMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETPRESENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xE410290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::String* GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xE410400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconPath { static constexpr ::std::uintptr_t rva = 0xE410570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconPath"; using Fn = Fn_GetIconPath; };
    ::System::String* GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSDROPDATA_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonusDropData) == 0x28, "GridFightBonusDropData size mismatch");
static_assert(offsetof(GridFightBonusDropData, m_Param) == 0x10, "GridFightBonusDropData.m_Param offset mismatch");
static_assert(offsetof(GridFightBonusDropData, m_DropType_k_u_BackingField) == 0x18, "GridFightBonusDropData.m_DropType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusDropData, m_Num_k_u_BackingField) == 0x1C, "GridFightBonusDropData.m_Num_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusDropData, m_DropId_k_u_BackingField) == 0x20, "GridFightBonusDropData.m_DropId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

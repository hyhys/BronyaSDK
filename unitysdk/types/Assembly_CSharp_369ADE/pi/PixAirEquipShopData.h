#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF54AC0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF54910)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xEF549C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_INIT_OFFSET UNITYSDK_OFFSET(0xEF54AD0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEF54A60)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_EQUIPID_OFFSET UNITYSDK_OFFSET(0xEF54B90)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_EQUIPID_OFFSET UNITYSDK_OFFSET(0xEF54BA0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_SOLD_OFFSET UNITYSDK_OFFSET(0xEF54BB0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_SOLD_OFFSET UNITYSDK_OFFSET(0xEF54BC0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_GOODINDEX_OFFSET UNITYSDK_OFFSET(0xEF54BD0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_GOODINDEX_OFFSET UNITYSDK_OFFSET(0xEF54BE0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEF54BF0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEF54C00)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_BUYPRICE_OFFSET UNITYSDK_OFFSET(0xEF54C10)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0xEF54C60)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_LEVELDATA_OFFSET UNITYSDK_OFFSET(0xEF54CB0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_LEVELDATA_OFFSET UNITYSDK_OFFSET(0xEF54CC0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_EQUIPDATA_OFFSET UNITYSDK_OFFSET(0xEF54CD0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_EQUIPDATA_OFFSET UNITYSDK_OFFSET(0xEF54CE0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipShopData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84060u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_PriceRow = 0x20u;
    static constexpr ::std::size_t kField_m_EquipData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Sold_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EquipId_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_GoodIndex_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF54AC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF54910u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xEF549C0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF54AD0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEF54A60u;
    static constexpr ::std::uintptr_t kRva_get_EquipId = 0xEF54B90u;
    static constexpr ::std::uintptr_t kRva_set_EquipId = 0xEF54BA0u;
    static constexpr ::std::uintptr_t kRva_get_Sold = 0xEF54BB0u;
    static constexpr ::std::uintptr_t kRva_set_Sold = 0xEF54BC0u;
    static constexpr ::std::uintptr_t kRva_get_GoodIndex = 0xEF54BD0u;
    static constexpr ::std::uintptr_t kRva_set_GoodIndex = 0xEF54BE0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEF54BF0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xEF54C00u;
    static constexpr ::std::uintptr_t kRva_get_BuyPrice = 0xEF54C10u;
    static constexpr ::std::uintptr_t kRva_get_SellPrice = 0xEF54C60u;
    static constexpr ::std::uintptr_t kRva_get_LevelData = 0xEF54CB0u;
    static constexpr ::std::uintptr_t kRva_set_LevelData = 0xEF54CC0u;
    static constexpr ::std::uintptr_t kRva_get_EquipData = 0xEF54CD0u;
    static constexpr ::std::uintptr_t kRva_set_EquipData = 0xEF54CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipShopData_TypeDefinitionIndex = 84060u;
#pragma pack(push, 1)
class PixAirEquipShopData : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirEquipLevelData* m_LevelData_k_u_BackingField; // 0x10
    ::RPG::GameCore::PixAirEquipRow* m_Row; // 0x18
    ::RPG::GameCore::PixAirEquipPriceRow* m_PriceRow; // 0x20
    ::RPG::Client::PixAir::PixAirEquipData* m_EquipData_k_u_BackingField; // 0x28
    ::System::Boolean m_Sold_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_EquipId_k_u_BackingField; // 0x34
    ::System::UInt32 m_Level_k_u_BackingField; // 0x38
    ::System::UInt32 m_GoodIndex_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF54AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipShopData* (*)(::NJHFBDDHCEN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF54910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipShopData* Create(::NJHFBDDHCEN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipShopData* (*)(::NJHFBDDHCEN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PixAir::PixAirEquipShopData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xEF549C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PixAir::PixAirEquipShopData* Create_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipShopData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF54AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NJHFBDDHCEN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEF54A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NJHFBDDHCEN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJHFBDDHCEN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipId { static constexpr ::std::uintptr_t rva = 0xEF54B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipId"; using Fn = Fn_get_EquipId; };
    ::System::UInt32 get_EquipId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_EQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_EQUIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipId { static constexpr ::std::uintptr_t rva = 0xEF54BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipId"; using Fn = Fn_set_EquipId; };
    ::System::Void set_EquipId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_EQUIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_EQUIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Sold = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sold { static constexpr ::std::uintptr_t rva = 0xEF54BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sold"; using Fn = Fn_get_Sold; };
    ::System::Boolean get_Sold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_SOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_SOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Sold = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Sold { static constexpr ::std::uintptr_t rva = 0xEF54BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Sold"; using Fn = Fn_set_Sold; };
    ::System::Void set_Sold(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_SOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_SOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoodIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodIndex { static constexpr ::std::uintptr_t rva = 0xEF54BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodIndex"; using Fn = Fn_get_GoodIndex; };
    ::System::UInt32 get_GoodIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_GOODINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_GOODINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoodIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GoodIndex { static constexpr ::std::uintptr_t rva = 0xEF54BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoodIndex"; using Fn = Fn_set_GoodIndex; };
    ::System::Void set_GoodIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_GOODINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_GOODINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEF54BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xEF54C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuyPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuyPrice { static constexpr ::std::uintptr_t rva = 0xEF54C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuyPrice"; using Fn = Fn_get_BuyPrice; };
    ::System::UInt32 get_BuyPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_BUYPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_BUYPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SellPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SellPrice { static constexpr ::std::uintptr_t rva = 0xEF54C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SellPrice"; using Fn = Fn_get_SellPrice; };
    ::System::UInt32 get_SellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_SELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_SELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelData = ::RPG::Client::PixAir::PixAirEquipLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelData { static constexpr ::std::uintptr_t rva = 0xEF54CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelData"; using Fn = Fn_get_LevelData; };
    ::RPG::Client::PixAir::PixAirEquipLevelData* get_LevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_LEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_LEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipLevelData*, const ::MethodInfo*);
    struct Hook_set_LevelData { static constexpr ::std::uintptr_t rva = 0xEF54CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelData"; using Fn = Fn_set_LevelData; };
    ::System::Void set_LevelData(::RPG::Client::PixAir::PixAirEquipLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_LEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_LEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipData = ::RPG::Client::PixAir::PixAirEquipData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipData { static constexpr ::std::uintptr_t rva = 0xEF54CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipData"; using Fn = Fn_get_EquipData; };
    ::RPG::Client::PixAir::PixAirEquipData* get_EquipData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_EQUIPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_GET_EQUIPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipData*, const ::MethodInfo*);
    struct Hook_set_EquipData { static constexpr ::std::uintptr_t rva = 0xEF54CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipData"; using Fn = Fn_set_EquipData; };
    ::System::Void set_EquipData(::RPG::Client::PixAir::PixAirEquipData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_EQUIPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPDATA_SET_EQUIPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipShopData) == 0x40, "PixAirEquipShopData size mismatch");
static_assert(offsetof(PixAirEquipShopData, m_LevelData_k_u_BackingField) == 0x10, "PixAirEquipShopData.m_LevelData_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipShopData, m_Row) == 0x18, "PixAirEquipShopData.m_Row offset mismatch");
static_assert(offsetof(PixAirEquipShopData, m_PriceRow) == 0x20, "PixAirEquipShopData.m_PriceRow offset mismatch");
static_assert(offsetof(PixAirEquipShopData, m_EquipData_k_u_BackingField) == 0x28, "PixAirEquipShopData.m_EquipData_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipShopData, m_Sold_k_u_BackingField) == 0x30, "PixAirEquipShopData.m_Sold_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipShopData, m_EquipId_k_u_BackingField) == 0x34, "PixAirEquipShopData.m_EquipId_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipShopData, m_Level_k_u_BackingField) == 0x38, "PixAirEquipShopData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipShopData, m_GoodIndex_k_u_BackingField) == 0x3C, "PixAirEquipShopData.m_GoodIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir

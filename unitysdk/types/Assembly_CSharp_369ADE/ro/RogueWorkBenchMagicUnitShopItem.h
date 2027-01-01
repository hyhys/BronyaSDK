#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF48D2A0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xF48D660)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xF48D670)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF48D680)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF48D690)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_ISBOUGHT_OFFSET UNITYSDK_OFFSET(0xF48D6A0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_ISBOUGHT_OFFSET UNITYSDK_OFFSET(0xF48D6B0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_COSTDATA_OFFSET UNITYSDK_OFFSET(0xF48D6C0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_COSTDATA_OFFSET UNITYSDK_OFFSET(0xF48D6D0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_ORIGINCOSTDATA_OFFSET UNITYSDK_OFFSET(0xF48D6E0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_ORIGINCOSTDATA_OFFSET UNITYSDK_OFFSET(0xF48D6F0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_DISPLAYUNITDATA_OFFSET UNITYSDK_OFFSET(0xF48D700)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_DISPLAYUNITDATA_OFFSET UNITYSDK_OFFSET(0xF48D710)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchMagicUnitShopItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70489u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayUnitData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OriginCostData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CostData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsBought_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48D2A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF48D660u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF48D670u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF48D680u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF48D690u;
    static constexpr ::std::uintptr_t kRva_get_IsBought = 0xF48D6A0u;
    static constexpr ::std::uintptr_t kRva_set_IsBought = 0xF48D6B0u;
    static constexpr ::std::uintptr_t kRva_get_CostData = 0xF48D6C0u;
    static constexpr ::std::uintptr_t kRva_set_CostData = 0xF48D6D0u;
    static constexpr ::std::uintptr_t kRva_get_OriginCostData = 0xF48D6E0u;
    static constexpr ::std::uintptr_t kRva_set_OriginCostData = 0xF48D6F0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayUnitData = 0xF48D700u;
    static constexpr ::std::uintptr_t kRva_set_DisplayUnitData = 0xF48D710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchMagicUnitShopItem_TypeDefinitionIndex = 70489u;
#pragma pack(push, 1)
class RogueWorkBenchMagicUnitShopItem : public ::Il2CppObject {
public:
    ::RPG::Client::RogueMagicUnitDataItem* m_DisplayUnitData_k_u_BackingField; // 0x10
    ::RPG::Client::RogueWorkBenchCost* m_OriginCostData_k_u_BackingField; // 0x18
    ::RPG::Client::RogueWorkBenchCost* m_CostData_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::UInt32 m_Level_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsBought_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::Il2CppList<::RPG::GameCore::ItemConfig*>* a3, ::Il2CppList<::RPG::GameCore::ItemConfig*>* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF48D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF48D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF48D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF48D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBought = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBought { static constexpr ::std::uintptr_t rva = 0xF48D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBought"; using Fn = Fn_get_IsBought; };
    ::System::Boolean get_IsBought(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_ISBOUGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_ISBOUGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBought = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBought { static constexpr ::std::uintptr_t rva = 0xF48D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBought"; using Fn = Fn_set_IsBought; };
    ::System::Void set_IsBought(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_ISBOUGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_ISBOUGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostData = ::RPG::Client::RogueWorkBenchCost* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostData { static constexpr ::std::uintptr_t rva = 0xF48D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostData"; using Fn = Fn_get_CostData; };
    ::RPG::Client::RogueWorkBenchCost* get_CostData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_COSTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueWorkBenchCost* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_COSTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostData = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*);
    struct Hook_set_CostData { static constexpr ::std::uintptr_t rva = 0xF48D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostData"; using Fn = Fn_set_CostData; };
    ::System::Void set_CostData(::RPG::Client::RogueWorkBenchCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_COSTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_COSTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginCostData = ::RPG::Client::RogueWorkBenchCost* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginCostData { static constexpr ::std::uintptr_t rva = 0xF48D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginCostData"; using Fn = Fn_get_OriginCostData; };
    ::RPG::Client::RogueWorkBenchCost* get_OriginCostData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_ORIGINCOSTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueWorkBenchCost* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_ORIGINCOSTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginCostData = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*);
    struct Hook_set_OriginCostData { static constexpr ::std::uintptr_t rva = 0xF48D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginCostData"; using Fn = Fn_set_OriginCostData; };
    ::System::Void set_OriginCostData(::RPG::Client::RogueWorkBenchCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_ORIGINCOSTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_ORIGINCOSTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayUnitData = ::RPG::Client::RogueMagicUnitDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayUnitData { static constexpr ::std::uintptr_t rva = 0xF48D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayUnitData"; using Fn = Fn_get_DisplayUnitData; };
    ::RPG::Client::RogueMagicUnitDataItem* get_DisplayUnitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_DISPLAYUNITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_GET_DISPLAYUNITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayUnitData = ::System::Void (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*);
    struct Hook_set_DisplayUnitData { static constexpr ::std::uintptr_t rva = 0xF48D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayUnitData"; using Fn = Fn_set_DisplayUnitData; };
    ::System::Void set_DisplayUnitData(::RPG::Client::RogueMagicUnitDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_DISPLAYUNITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicUnitDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOPITEM_SET_DISPLAYUNITDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchMagicUnitShopItem) == 0x38, "RogueWorkBenchMagicUnitShopItem size mismatch");
static_assert(offsetof(RogueWorkBenchMagicUnitShopItem, m_DisplayUnitData_k_u_BackingField) == 0x10, "RogueWorkBenchMagicUnitShopItem.m_DisplayUnitData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicUnitShopItem, m_OriginCostData_k_u_BackingField) == 0x18, "RogueWorkBenchMagicUnitShopItem.m_OriginCostData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicUnitShopItem, m_CostData_k_u_BackingField) == 0x20, "RogueWorkBenchMagicUnitShopItem.m_CostData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicUnitShopItem, m_ID_k_u_BackingField) == 0x28, "RogueWorkBenchMagicUnitShopItem.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicUnitShopItem, m_Level_k_u_BackingField) == 0x2C, "RogueWorkBenchMagicUnitShopItem.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicUnitShopItem, m_IsBought_k_u_BackingField) == 0x30, "RogueWorkBenchMagicUnitShopItem.m_IsBought_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

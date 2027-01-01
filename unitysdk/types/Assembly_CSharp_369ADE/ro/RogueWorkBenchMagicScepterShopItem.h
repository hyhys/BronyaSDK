#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF48C600)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xF48C7A0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xF48C7B0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF48C7C0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF48C7D0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_ISBOUGHT_OFFSET UNITYSDK_OFFSET(0xF48C7E0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_ISBOUGHT_OFFSET UNITYSDK_OFFSET(0xF48C7F0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_COSTDATA_OFFSET UNITYSDK_OFFSET(0xF48C800)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_COSTDATA_OFFSET UNITYSDK_OFFSET(0xF48C810)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_ORIGINCOSTDATA_OFFSET UNITYSDK_OFFSET(0xF48C820)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_ORIGINCOSTDATA_OFFSET UNITYSDK_OFFSET(0xF48C830)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_DISPLAYSCEPTERDATA_OFFSET UNITYSDK_OFFSET(0xF48C840)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_DISPLAYSCEPTERDATA_OFFSET UNITYSDK_OFFSET(0xF48C850)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchMagicScepterShopItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70488u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CostData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DisplayScepterData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OriginCostData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsBought_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48C600u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF48C7A0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF48C7B0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF48C7C0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF48C7D0u;
    static constexpr ::std::uintptr_t kRva_get_IsBought = 0xF48C7E0u;
    static constexpr ::std::uintptr_t kRva_set_IsBought = 0xF48C7F0u;
    static constexpr ::std::uintptr_t kRva_get_CostData = 0xF48C800u;
    static constexpr ::std::uintptr_t kRva_set_CostData = 0xF48C810u;
    static constexpr ::std::uintptr_t kRva_get_OriginCostData = 0xF48C820u;
    static constexpr ::std::uintptr_t kRva_set_OriginCostData = 0xF48C830u;
    static constexpr ::std::uintptr_t kRva_get_DisplayScepterData = 0xF48C840u;
    static constexpr ::std::uintptr_t kRva_set_DisplayScepterData = 0xF48C850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchMagicScepterShopItem_TypeDefinitionIndex = 70488u;
#pragma pack(push, 1)
class RogueWorkBenchMagicScepterShopItem : public ::Il2CppObject {
public:
    ::RPG::Client::RogueWorkBenchCost* m_CostData_k_u_BackingField; // 0x10
    ::RPG::Client::RogueMagicScepterDataItem* m_DisplayScepterData_k_u_BackingField; // 0x18
    ::RPG::Client::RogueWorkBenchCost* m_OriginCostData_k_u_BackingField; // 0x20
    ::System::UInt32 m_Level_k_u_BackingField; // 0x28
    ::System::Boolean m_IsBought_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::Il2CppList<::RPG::GameCore::ItemConfig*>* a4, ::Il2CppList<::RPG::GameCore::ItemConfig*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF48C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF48C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF48C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF48C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBought = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBought { static constexpr ::std::uintptr_t rva = 0xF48C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBought"; using Fn = Fn_get_IsBought; };
    ::System::Boolean get_IsBought(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_ISBOUGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_ISBOUGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBought = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBought { static constexpr ::std::uintptr_t rva = 0xF48C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBought"; using Fn = Fn_set_IsBought; };
    ::System::Void set_IsBought(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_ISBOUGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_ISBOUGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostData = ::RPG::Client::RogueWorkBenchCost* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostData { static constexpr ::std::uintptr_t rva = 0xF48C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostData"; using Fn = Fn_get_CostData; };
    ::RPG::Client::RogueWorkBenchCost* get_CostData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_COSTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueWorkBenchCost* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_COSTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostData = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*);
    struct Hook_set_CostData { static constexpr ::std::uintptr_t rva = 0xF48C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostData"; using Fn = Fn_set_CostData; };
    ::System::Void set_CostData(::RPG::Client::RogueWorkBenchCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_COSTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_COSTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginCostData = ::RPG::Client::RogueWorkBenchCost* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginCostData { static constexpr ::std::uintptr_t rva = 0xF48C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginCostData"; using Fn = Fn_get_OriginCostData; };
    ::RPG::Client::RogueWorkBenchCost* get_OriginCostData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_ORIGINCOSTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueWorkBenchCost* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_ORIGINCOSTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginCostData = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*);
    struct Hook_set_OriginCostData { static constexpr ::std::uintptr_t rva = 0xF48C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginCostData"; using Fn = Fn_set_OriginCostData; };
    ::System::Void set_OriginCostData(::RPG::Client::RogueWorkBenchCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_ORIGINCOSTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_ORIGINCOSTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayScepterData = ::RPG::Client::RogueMagicScepterDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayScepterData { static constexpr ::std::uintptr_t rva = 0xF48C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayScepterData"; using Fn = Fn_get_DisplayScepterData; };
    ::RPG::Client::RogueMagicScepterDataItem* get_DisplayScepterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_DISPLAYSCEPTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicScepterDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_GET_DISPLAYSCEPTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayScepterData = ::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*);
    struct Hook_set_DisplayScepterData { static constexpr ::std::uintptr_t rva = 0xF48C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayScepterData"; using Fn = Fn_set_DisplayScepterData; };
    ::System::Void set_DisplayScepterData(::RPG::Client::RogueMagicScepterDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_DISPLAYSCEPTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICSCEPTERSHOPITEM_SET_DISPLAYSCEPTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchMagicScepterShopItem) == 0x38, "RogueWorkBenchMagicScepterShopItem size mismatch");
static_assert(offsetof(RogueWorkBenchMagicScepterShopItem, m_CostData_k_u_BackingField) == 0x10, "RogueWorkBenchMagicScepterShopItem.m_CostData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicScepterShopItem, m_DisplayScepterData_k_u_BackingField) == 0x18, "RogueWorkBenchMagicScepterShopItem.m_DisplayScepterData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicScepterShopItem, m_OriginCostData_k_u_BackingField) == 0x20, "RogueWorkBenchMagicScepterShopItem.m_OriginCostData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicScepterShopItem, m_Level_k_u_BackingField) == 0x28, "RogueWorkBenchMagicScepterShopItem.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicScepterShopItem, m_IsBought_k_u_BackingField) == 0x2C, "RogueWorkBenchMagicScepterShopItem.m_IsBought_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicScepterShopItem, m_ID_k_u_BackingField) == 0x30, "RogueWorkBenchMagicScepterShopItem.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

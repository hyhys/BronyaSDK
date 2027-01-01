#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE40F300)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_CREATEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xE40F180)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE40F380)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SETORDER_OFFSET UNITYSDK_OFFSET(0xE40F3F0)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SETPREVIOUSCOUNT_OFFSET UNITYSDK_OFFSET(0xE40F440)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xE40F490)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xE40F4A0)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE40F4B0)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE40F4C0)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE40F4D0)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE40F4E0)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE40F4F0)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE40F500)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ITEMPREVIOUSCOUNT_OFFSET UNITYSDK_OFFSET(0xE40F510)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ITEMPREVIOUSCOUNT_OFFSET UNITYSDK_OFFSET(0xE40F520)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_CONSUMABLECONFIG_OFFSET UNITYSDK_OFFSET(0xE40F530)
#define RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_CONSUMABLECONFIG_OFFSET UNITYSDK_OFFSET(0xE40F540)

namespace RPG::Client {
namespace offsets {
struct GridFightBonusConsumableItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67068u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConsumableConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ItemCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ItemPreviousCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE40F300u;
    static constexpr ::std::uintptr_t kRva_CreateFromServer = 0xE40F180u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE40F380u;
    static constexpr ::std::uintptr_t kRva_SetOrder = 0xE40F3F0u;
    static constexpr ::std::uintptr_t kRva_SetPreviousCount = 0xE40F440u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xE40F490u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0xE40F4A0u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xE40F4B0u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xE40F4C0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE40F4D0u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xE40F4E0u;
    static constexpr ::std::uintptr_t kRva_get_ItemCount = 0xE40F4F0u;
    static constexpr ::std::uintptr_t kRva_set_ItemCount = 0xE40F500u;
    static constexpr ::std::uintptr_t kRva_get_ItemPreviousCount = 0xE40F510u;
    static constexpr ::std::uintptr_t kRva_set_ItemPreviousCount = 0xE40F520u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableConfig = 0xE40F530u;
    static constexpr ::std::uintptr_t kRva_set_ConsumableConfig = 0xE40F540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonusConsumableItemData_TypeDefinitionIndex = 67068u;
#pragma pack(push, 1)
class GridFightBonusConsumableItemData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightConsumableItemConfig* m_ConsumableConfig_k_u_BackingField; // 0x10
    ::System::UInt32 m_ItemCount_k_u_BackingField; // 0x18
    ::System::UInt32 m_ItemPreviousCount_k_u_BackingField; // 0x1C
    ::System::UInt32 m_Order_k_u_BackingField; // 0x20
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x24
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE40F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFromServer = ::RPG::Client::GridFightBonusConsumableItemData* (*)(::FLGMGNEOFBH*, const ::MethodInfo*);
    struct Hook_CreateFromServer { static constexpr ::std::uintptr_t rva = 0xE40F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer; };
    static ::RPG::Client::GridFightBonusConsumableItemData* CreateFromServer(::FLGMGNEOFBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_CREATEFROMSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusConsumableItemData* (*)(::FLGMGNEOFBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_CREATEFROMSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::FLGMGNEOFBH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE40F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::FLGMGNEOFBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLGMGNEOFBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOrder = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetOrder { static constexpr ::std::uintptr_t rva = 0xE40F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrder"; using Fn = Fn_SetOrder; };
    ::System::Void SetOrder(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SETORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SETORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPreviousCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPreviousCount { static constexpr ::std::uintptr_t rva = 0xE40F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPreviousCount"; using Fn = Fn_SetPreviousCount; };
    ::System::Void SetPreviousCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SETPREVIOUSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SETPREVIOUSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xE40F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0xE40F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xE40F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xE40F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE40F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xE40F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCount { static constexpr ::std::uintptr_t rva = 0xE40F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCount"; using Fn = Fn_get_ItemCount; };
    ::System::UInt32 get_ItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemCount { static constexpr ::std::uintptr_t rva = 0xE40F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemCount"; using Fn = Fn_set_ItemCount; };
    ::System::Void set_ItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemPreviousCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPreviousCount { static constexpr ::std::uintptr_t rva = 0xE40F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPreviousCount"; using Fn = Fn_get_ItemPreviousCount; };
    ::System::UInt32 get_ItemPreviousCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ITEMPREVIOUSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_ITEMPREVIOUSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemPreviousCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemPreviousCount { static constexpr ::std::uintptr_t rva = 0xE40F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemPreviousCount"; using Fn = Fn_set_ItemPreviousCount; };
    ::System::Void set_ItemPreviousCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ITEMPREVIOUSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_ITEMPREVIOUSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumableConfig = ::RPG::Client::GridFightConsumableItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableConfig { static constexpr ::std::uintptr_t rva = 0xE40F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableConfig"; using Fn = Fn_get_ConsumableConfig; };
    ::RPG::Client::GridFightConsumableItemConfig* get_ConsumableConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_CONSUMABLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_GET_CONSUMABLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumableConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemConfig*, const ::MethodInfo*);
    struct Hook_set_ConsumableConfig { static constexpr ::std::uintptr_t rva = 0xE40F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumableConfig"; using Fn = Fn_set_ConsumableConfig; };
    ::System::Void set_ConsumableConfig(::RPG::Client::GridFightConsumableItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_CONSUMABLECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSCONSUMABLEITEMDATA_SET_CONSUMABLECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonusConsumableItemData) == 0x30, "GridFightBonusConsumableItemData size mismatch");
static_assert(offsetof(GridFightBonusConsumableItemData, m_ConsumableConfig_k_u_BackingField) == 0x10, "GridFightBonusConsumableItemData.m_ConsumableConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusConsumableItemData, m_ItemCount_k_u_BackingField) == 0x18, "GridFightBonusConsumableItemData.m_ItemCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusConsumableItemData, m_ItemPreviousCount_k_u_BackingField) == 0x1C, "GridFightBonusConsumableItemData.m_ItemPreviousCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusConsumableItemData, m_Order_k_u_BackingField) == 0x20, "GridFightBonusConsumableItemData.m_Order_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusConsumableItemData, m_ItemID_k_u_BackingField) == 0x24, "GridFightBonusConsumableItemData.m_ItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonusConsumableItemData, m_GroupID_k_u_BackingField) == 0x28, "GridFightBonusConsumableItemData.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

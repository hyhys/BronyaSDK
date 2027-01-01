#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDCF630)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDDCBCF0)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GET_CHIMERASLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xDDD29B0)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_TRYGETCHIMERAATSLOT_OFFSET UNITYSDK_OFFSET(0xDDCD740)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_TRYGETCHIMERA_OFFSET UNITYSDK_OFFSET(0xDDCE030)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GET_ITEMSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xDDD2A00)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_TRYGETITEMATSLOT_OFFSET UNITYSDK_OFFSET(0xDDCE750)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GET_BONUSCHIMERAPAIRCOUNT_OFFSET UNITYSDK_OFFSET(0xDDD2A50)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GETLEFTSLOTINDEXOFBONUSCHIMERAPAIR_OFFSET UNITYSDK_OFFSET(0xDDD2AA0)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDCF850)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETITEMS_OFFSET UNITYSDK_OFFSET(0xDDD0010)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_REMOVECHIMERA_OFFSET UNITYSDK_OFFSET(0xDDCC160)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0xDDCC500)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETCHIMERALOCKED_OFFSET UNITYSDK_OFFSET(0xDDCD090)
#define RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETITEMLOCKED_OFFSET UNITYSDK_OFFSET(0xDDCD160)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameShopStallData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65953u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SlottedItems = 0x10u;
    static constexpr ::std::size_t kField_m_SlottedChimeras = 0x18u;
    static constexpr ::std::size_t kField_m_BonusChimeraPairLeftSlotMarkers = 0x20u;
    static constexpr ::std::size_t kField_m_Items = 0x28u;
    static constexpr ::std::size_t kField_m_Chimeras = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDCF630u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDDCBCF0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraSlotCount = 0xDDD29B0u;
    static constexpr ::std::uintptr_t kRva_TryGetChimeraAtSlot = 0xDDCD740u;
    static constexpr ::std::uintptr_t kRva_TryGetChimera = 0xDDCE030u;
    static constexpr ::std::uintptr_t kRva_get_ItemSlotCount = 0xDDD2A00u;
    static constexpr ::std::uintptr_t kRva_TryGetItemAtSlot = 0xDDCE750u;
    static constexpr ::std::uintptr_t kRva_get_BonusChimeraPairCount = 0xDDD2A50u;
    static constexpr ::std::uintptr_t kRva_GetLeftSlotIndexOfBonusChimeraPair = 0xDDD2AA0u;
    static constexpr ::std::uintptr_t kRva_SetChimeras = 0xDDCF850u;
    static constexpr ::std::uintptr_t kRva_SetItems = 0xDDD0010u;
    static constexpr ::std::uintptr_t kRva_RemoveChimera = 0xDDCC160u;
    static constexpr ::std::uintptr_t kRva_RemoveItem = 0xDDCC500u;
    static constexpr ::std::uintptr_t kRva_SetChimeraLocked = 0xDDCD090u;
    static constexpr ::std::uintptr_t kRva_SetItemLocked = 0xDDCD160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameShopStallData_TypeDefinitionIndex = 65953u;
#pragma pack(push, 1)
class ChimeraDuelGameShopStallData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraDuelGameShopStallData__u_u_c;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::ChimeraDuelGameShopStallData__u_u_c_u_DisplayClass20_0;
    ::Il2CppList<::System::UInt32>* m_SlottedItems; // 0x10
    ::Il2CppList<::System::UInt32>* m_SlottedChimeras; // 0x18
    ::Il2CppList<::System::Int32>* m_BonusChimeraPairLeftSlotMarkers; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelGameSessionShopItem*>* m_Items; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelGameSessionShopChimera*>* m_Chimeras; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDCF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameShopStallData*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDDCBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ChimeraDuelGameShopStallData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameShopStallData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraSlotCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraSlotCount { static constexpr ::std::uintptr_t rva = 0xDDD29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraSlotCount"; using Fn = Fn_get_ChimeraSlotCount; };
    ::System::Int32 get_ChimeraSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GET_CHIMERASLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GET_CHIMERASLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetChimeraAtSlot = ::RPG::Client::ChimeraDuelGameSessionShopChimera* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryGetChimeraAtSlot { static constexpr ::std::uintptr_t rva = 0xDDCD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetChimeraAtSlot"; using Fn = Fn_TryGetChimeraAtSlot; };
    ::RPG::Client::ChimeraDuelGameSessionShopChimera* TryGetChimeraAtSlot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_TRYGETCHIMERAATSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionShopChimera* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_TRYGETCHIMERAATSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetChimera = ::RPG::Client::ChimeraDuelGameSessionShopChimera* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetChimera { static constexpr ::std::uintptr_t rva = 0xDDCE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetChimera"; using Fn = Fn_TryGetChimera; };
    ::RPG::Client::ChimeraDuelGameSessionShopChimera* TryGetChimera(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_TRYGETCHIMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionShopChimera* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_TRYGETCHIMERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemSlotCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSlotCount { static constexpr ::std::uintptr_t rva = 0xDDD2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSlotCount"; using Fn = Fn_get_ItemSlotCount; };
    ::System::Int32 get_ItemSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GET_ITEMSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GET_ITEMSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetItemAtSlot = ::RPG::Client::ChimeraDuelGameSessionShopItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryGetItemAtSlot { static constexpr ::std::uintptr_t rva = 0xDDCE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetItemAtSlot"; using Fn = Fn_TryGetItemAtSlot; };
    ::RPG::Client::ChimeraDuelGameSessionShopItem* TryGetItemAtSlot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_TRYGETITEMATSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionShopItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_TRYGETITEMATSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BonusChimeraPairCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusChimeraPairCount { static constexpr ::std::uintptr_t rva = 0xDDD2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusChimeraPairCount"; using Fn = Fn_get_BonusChimeraPairCount; };
    ::System::Int32 get_BonusChimeraPairCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GET_BONUSCHIMERAPAIRCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GET_BONUSCHIMERAPAIRCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLeftSlotIndexOfBonusChimeraPair = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLeftSlotIndexOfBonusChimeraPair { static constexpr ::std::uintptr_t rva = 0xDDD2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeftSlotIndexOfBonusChimeraPair"; using Fn = Fn_GetLeftSlotIndexOfBonusChimeraPair; };
    ::System::Int32 GetLeftSlotIndexOfBonusChimeraPair(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GETLEFTSLOTINDEXOFBONUSCHIMERAPAIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_GETLEFTSLOTINDEXOFBONUSCHIMERAPAIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChimeras = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetChimeras { static constexpr ::std::uintptr_t rva = 0xDDCF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChimeras"; using Fn = Fn_SetChimeras; };
    ::System::Void SetChimeras(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETCHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetItems = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetItems { static constexpr ::std::uintptr_t rva = 0xDDD0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItems"; using Fn = Fn_SetItems; };
    ::System::Void SetItems(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETITEMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveChimera = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveChimera { static constexpr ::std::uintptr_t rva = 0xDDCC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveChimera"; using Fn = Fn_RemoveChimera; };
    ::System::Void RemoveChimera(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_REMOVECHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_REMOVECHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveItem = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveItem { static constexpr ::std::uintptr_t rva = 0xDDCC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveItem"; using Fn = Fn_RemoveItem; };
    ::System::Void RemoveItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_REMOVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_REMOVEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChimeraLocked = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChimeraLocked { static constexpr ::std::uintptr_t rva = 0xDDCD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChimeraLocked"; using Fn = Fn_SetChimeraLocked; };
    ::System::Void SetChimeraLocked(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETCHIMERALOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETCHIMERALOCKED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetItemLocked = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetItemLocked { static constexpr ::std::uintptr_t rva = 0xDDCD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemLocked"; using Fn = Fn_SetItemLocked; };
    ::System::Void SetItemLocked(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETITEMLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESHOPSTALLDATA_SETITEMLOCKED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameShopStallData) == 0x38, "ChimeraDuelGameShopStallData size mismatch");
static_assert(offsetof(ChimeraDuelGameShopStallData, m_SlottedItems) == 0x10, "ChimeraDuelGameShopStallData.m_SlottedItems offset mismatch");
static_assert(offsetof(ChimeraDuelGameShopStallData, m_SlottedChimeras) == 0x18, "ChimeraDuelGameShopStallData.m_SlottedChimeras offset mismatch");
static_assert(offsetof(ChimeraDuelGameShopStallData, m_BonusChimeraPairLeftSlotMarkers) == 0x20, "ChimeraDuelGameShopStallData.m_BonusChimeraPairLeftSlotMarkers offset mismatch");
static_assert(offsetof(ChimeraDuelGameShopStallData, m_Items) == 0x28, "ChimeraDuelGameShopStallData.m_Items offset mismatch");
static_assert(offsetof(ChimeraDuelGameShopStallData, m_Chimeras) == 0x30, "ChimeraDuelGameShopStallData.m_Chimeras offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

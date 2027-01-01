#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD0DD0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDDD0DE0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xDDCCAC0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xDDD0CC0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xDDD0CD0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xDDD0CE0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDDD0CF0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CHECKCANAPPLYTOANY_OFFSET UNITYSDK_OFFSET(0xDDD0E30)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionShopItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65952u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Item_u_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD0DD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDDD0DE0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xDDCCAC0u;
    static constexpr ::std::uintptr_t kRva_get_Item_ = 0xDDD0CC0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xDDD0CD0u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0xDDD0CE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDD0CF0u;
    static constexpr ::std::uintptr_t kRva_CheckCanApplyToAny = 0xDDD0E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSessionShopItem_TypeDefinitionIndex = 65952u;
#pragma pack(push, 1)
class ChimeraDuelGameSessionShopItem : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelGameSessionItem* m_Item_u_k_u_BackingField; // 0x10
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraDuelGameSessionItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionShopItem*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDDD0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ChimeraDuelGameSessionShopItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionShopItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xDDCCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item_ = ::RPG::Client::ChimeraDuelGameSessionItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item_ { static constexpr ::std::uintptr_t rva = 0xDDD0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item_"; using Fn = Fn_get_Item_; };
    ::RPG::Client::ChimeraDuelGameSessionItem* get_Item_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_GET_ITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xDDD0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0xDDD0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelGameSessionShopItem* (*)(::DMOJMNKOILL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDD0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelGameSessionShopItem* Create(::DMOJMNKOILL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionShopItem* (*)(::DMOJMNKOILL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckCanApplyToAny = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelGameSessionTeam*, const ::MethodInfo*);
    struct Hook_CheckCanApplyToAny { static constexpr ::std::uintptr_t rva = 0xDDD0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanApplyToAny"; using Fn = Fn_CheckCanApplyToAny; };
    ::System::Boolean CheckCanApplyToAny(::RPG::Client::ChimeraDuelGameSessionTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CHECKCANAPPLYTOANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelGameSessionTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONSHOPITEM_CHECKCANAPPLYTOANY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSessionShopItem) == 0x20, "ChimeraDuelGameSessionShopItem size mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShopItem, m_Item_u_k_u_BackingField) == 0x10, "ChimeraDuelGameSessionShopItem.m_Item_u_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionShopItem, m_IsLocked_k_u_BackingField) == 0x18, "ChimeraDuelGameSessionShopItem.m_IsLocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

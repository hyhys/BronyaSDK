#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMIRACLESHOPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B6660)
#define RPG_CLIENT_ROGUEMIRACLESHOPDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF3B58D0)
#define RPG_CLIENT_ROGUEMIRACLESHOPDATA_SENDGETROGUESHOPMIRACLEINFOCSREQ_OFFSET UNITYSDK_OFFSET(0xF3B5E40)
#define RPG_CLIENT_ROGUEMIRACLESHOPDATA_SENDBUYROGUESHOPMIRACLECSREQ_OFFSET UNITYSDK_OFFSET(0xF3B5FC0)
#define RPG_CLIENT_ROGUEMIRACLESHOPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xF3B6150)
#define RPG_CLIENT_ROGUEMIRACLESHOPDATA_SYNCITEMS_OFFSET UNITYSDK_OFFSET(0xF3B5930)
#define RPG_CLIENT_ROGUEMIRACLESHOPDATA_GET_INSHOPITEMS_OFFSET UNITYSDK_OFFSET(0xF3B6640)
#define RPG_CLIENT_ROGUEMIRACLESHOPDATA_SET_INSHOPITEMS_OFFSET UNITYSDK_OFFSET(0xF3B6650)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleShopData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70478u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InShopItems_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B6660u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3B58D0u;
    static constexpr ::std::uintptr_t kRva_SendGetRogueShopMiracleInfoCsReq = 0xF3B5E40u;
    static constexpr ::std::uintptr_t kRva_SendBuyRogueShopMiracleCsReq = 0xF3B5FC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF3B6150u;
    static constexpr ::std::uintptr_t kRva_m_SyncItems = 0xF3B5930u;
    static constexpr ::std::uintptr_t kRva_get_InShopItems = 0xF3B6640u;
    static constexpr ::std::uintptr_t kRva_set_InShopItems = 0xF3B6650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleShopData_TypeDefinitionIndex = 70478u;
#pragma pack(push, 1)
class RogueMiracleShopData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueMiracleShopItemData*>* m_InShopItems_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::AGKONMPOJKP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3B58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::AGKONMPOJKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGKONMPOJKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendGetRogueShopMiracleInfoCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetRogueShopMiracleInfoCsReq { static constexpr ::std::uintptr_t rva = 0xF3B5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetRogueShopMiracleInfoCsReq"; using Fn = Fn_SendGetRogueShopMiracleInfoCsReq; };
    ::System::Void SendGetRogueShopMiracleInfoCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPDATA_SENDGETROGUESHOPMIRACLEINFOCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPDATA_SENDGETROGUESHOPMIRACLEINFOCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendBuyRogueShopMiracleCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendBuyRogueShopMiracleCsReq { static constexpr ::std::uintptr_t rva = 0xF3B5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendBuyRogueShopMiracleCsReq"; using Fn = Fn_SendBuyRogueShopMiracleCsReq; };
    ::System::Void SendBuyRogueShopMiracleCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPDATA_SENDBUYROGUESHOPMIRACLECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPDATA_SENDBUYROGUESHOPMIRACLECSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF3B6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncItems = ::System::Void (*)(void*, ::AGKONMPOJKP*, const ::MethodInfo*);
    struct Hook_m_SyncItems { static constexpr ::std::uintptr_t rva = 0xF3B5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncItems"; using Fn = Fn_m_SyncItems; };
    ::System::Void m_SyncItems(::AGKONMPOJKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPDATA_SYNCITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGKONMPOJKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPDATA_SYNCITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InShopItems = ::Il2CppList<::RPG::Client::RogueMiracleShopItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InShopItems { static constexpr ::std::uintptr_t rva = 0xF3B6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InShopItems"; using Fn = Fn_get_InShopItems; };
    ::Il2CppList<::RPG::Client::RogueMiracleShopItemData*>* get_InShopItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPDATA_GET_INSHOPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMiracleShopItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPDATA_GET_INSHOPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InShopItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueMiracleShopItemData*>*, const ::MethodInfo*);
    struct Hook_set_InShopItems { static constexpr ::std::uintptr_t rva = 0xF3B6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InShopItems"; using Fn = Fn_set_InShopItems; };
    ::System::Void set_InShopItems(::Il2CppList<::RPG::Client::RogueMiracleShopItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPDATA_SET_INSHOPITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueMiracleShopItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPDATA_SET_INSHOPITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleShopData) == 0x18, "RogueMiracleShopData size mismatch");
static_assert(offsetof(RogueMiracleShopData, m_InShopItems_k_u_BackingField) == 0x10, "RogueMiracleShopData.m_InShopItems_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

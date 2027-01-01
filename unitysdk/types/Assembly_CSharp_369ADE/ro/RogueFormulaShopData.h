#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFORMULASHOPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF378130)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_SYNCITEM_OFFSET UNITYSDK_OFFSET(0xF376B80)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_SYNCCONFIG_OFFSET UNITYSDK_OFFSET(0xF377440)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xF377630)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_SENDGETROGUESHOPFORMULAINFOCSREQ_OFFSET UNITYSDK_OFFSET(0xF3776D0)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_SENDBUYROGUESHOPFORMULACSREQ_OFFSET UNITYSDK_OFFSET(0xF377850)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_SENDREFRESHROGUESHOPFORMULACSREQ_OFFSET UNITYSDK_OFFSET(0xF377F30)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_REPORTBUYFORMULA_OFFSET UNITYSDK_OFFSET(0xF377980)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_INSHOPITEMS_OFFSET UNITYSDK_OFFSET(0xF3780B0)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_INSHOPITEMS_OFFSET UNITYSDK_OFFSET(0xF3780C0)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_REMAINREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xF3780D0)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_REMAINREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xF3780E0)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_TOTALREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xF3780F0)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_TOTALREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xF378100)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xF378110)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xF378120)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaShopData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70475u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InShopItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RefreshCost_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TotalRefreshTimes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RemainRefreshTimes_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF378130u;
    static constexpr ::std::uintptr_t kRva_SyncItem = 0xF376B80u;
    static constexpr ::std::uintptr_t kRva_SyncConfig = 0xF377440u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF377630u;
    static constexpr ::std::uintptr_t kRva_SendGetRogueShopFormulaInfoCsReq = 0xF3776D0u;
    static constexpr ::std::uintptr_t kRva_SendBuyRogueShopFormulaCsReq = 0xF377850u;
    static constexpr ::std::uintptr_t kRva_SendRefreshRogueShopFormulaCsReq = 0xF377F30u;
    static constexpr ::std::uintptr_t kRva_m_ReportBuyFormula = 0xF377980u;
    static constexpr ::std::uintptr_t kRva_get_InShopItems = 0xF3780B0u;
    static constexpr ::std::uintptr_t kRva_set_InShopItems = 0xF3780C0u;
    static constexpr ::std::uintptr_t kRva_get_RemainRefreshTimes = 0xF3780D0u;
    static constexpr ::std::uintptr_t kRva_set_RemainRefreshTimes = 0xF3780E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalRefreshTimes = 0xF3780F0u;
    static constexpr ::std::uintptr_t kRva_set_TotalRefreshTimes = 0xF378100u;
    static constexpr ::std::uintptr_t kRva_get_RefreshCost = 0xF378110u;
    static constexpr ::std::uintptr_t kRva_set_RefreshCost = 0xF378120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaShopData_TypeDefinitionIndex = 70475u;
#pragma pack(push, 1)
class RogueFormulaShopData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueFormulaShopData__u_u_c;
    ::Il2CppList<::RPG::Client::RogueFormulaShopItemData*>* m_InShopItems_k_u_BackingField; // 0x10
    ::RPG::Client::ItemData* m_RefreshCost_k_u_BackingField; // 0x18
    ::System::Int32 m_TotalRefreshTimes_k_u_BackingField; // 0x20
    ::System::Int32 m_RemainRefreshTimes_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF378130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncItem = ::System::Void (*)(void*, ::GBHAHDBDOIE*, const ::MethodInfo*);
    struct Hook_SyncItem { static constexpr ::std::uintptr_t rva = 0xF376B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncItem"; using Fn = Fn_SyncItem; };
    ::System::Void SyncItem(::GBHAHDBDOIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_SYNCITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBHAHDBDOIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_SYNCITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncConfig = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_SyncConfig { static constexpr ::std::uintptr_t rva = 0xF377440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncConfig"; using Fn = Fn_SyncConfig; };
    ::System::Void SyncConfig(::System::Int32 a1, ::System::Int32 a2, ::CAGKEDMHEOI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_SYNCCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_SYNCCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF377630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendGetRogueShopFormulaInfoCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetRogueShopFormulaInfoCsReq { static constexpr ::std::uintptr_t rva = 0xF3776D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetRogueShopFormulaInfoCsReq"; using Fn = Fn_SendGetRogueShopFormulaInfoCsReq; };
    ::System::Void SendGetRogueShopFormulaInfoCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_SENDGETROGUESHOPFORMULAINFOCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_SENDGETROGUESHOPFORMULAINFOCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendBuyRogueShopFormulaCsReq = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SendBuyRogueShopFormulaCsReq { static constexpr ::std::uintptr_t rva = 0xF377850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendBuyRogueShopFormulaCsReq"; using Fn = Fn_SendBuyRogueShopFormulaCsReq; };
    ::System::Void SendBuyRogueShopFormulaCsReq(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_SENDBUYROGUESHOPFORMULACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_SENDBUYROGUESHOPFORMULACSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendRefreshRogueShopFormulaCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendRefreshRogueShopFormulaCsReq { static constexpr ::std::uintptr_t rva = 0xF377F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRefreshRogueShopFormulaCsReq"; using Fn = Fn_SendRefreshRogueShopFormulaCsReq; };
    ::System::Void SendRefreshRogueShopFormulaCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_SENDREFRESHROGUESHOPFORMULACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_SENDREFRESHROGUESHOPFORMULACSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReportBuyFormula = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_ReportBuyFormula { static constexpr ::std::uintptr_t rva = 0xF377980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportBuyFormula"; using Fn = Fn_m_ReportBuyFormula; };
    ::System::Void m_ReportBuyFormula(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_REPORTBUYFORMULA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_REPORTBUYFORMULA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InShopItems = ::Il2CppList<::RPG::Client::RogueFormulaShopItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InShopItems { static constexpr ::std::uintptr_t rva = 0xF3780B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InShopItems"; using Fn = Fn_get_InShopItems; };
    ::Il2CppList<::RPG::Client::RogueFormulaShopItemData*>* get_InShopItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_INSHOPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaShopItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_INSHOPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InShopItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueFormulaShopItemData*>*, const ::MethodInfo*);
    struct Hook_set_InShopItems { static constexpr ::std::uintptr_t rva = 0xF3780C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InShopItems"; using Fn = Fn_set_InShopItems; };
    ::System::Void set_InShopItems(::Il2CppList<::RPG::Client::RogueFormulaShopItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_INSHOPITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueFormulaShopItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_INSHOPITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainRefreshTimes = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainRefreshTimes { static constexpr ::std::uintptr_t rva = 0xF3780D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainRefreshTimes"; using Fn = Fn_get_RemainRefreshTimes; };
    ::System::Int32 get_RemainRefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_REMAINREFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_REMAINREFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainRefreshTimes = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RemainRefreshTimes { static constexpr ::std::uintptr_t rva = 0xF3780E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainRefreshTimes"; using Fn = Fn_set_RemainRefreshTimes; };
    ::System::Void set_RemainRefreshTimes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_REMAINREFRESHTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_REMAINREFRESHTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalRefreshTimes = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRefreshTimes { static constexpr ::std::uintptr_t rva = 0xF3780F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRefreshTimes"; using Fn = Fn_get_TotalRefreshTimes; };
    ::System::Int32 get_TotalRefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_TOTALREFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_TOTALREFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalRefreshTimes = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalRefreshTimes { static constexpr ::std::uintptr_t rva = 0xF378100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalRefreshTimes"; using Fn = Fn_set_TotalRefreshTimes; };
    ::System::Void set_TotalRefreshTimes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_TOTALREFRESHTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_TOTALREFRESHTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshCost = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshCost { static constexpr ::std::uintptr_t rva = 0xF378110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshCost"; using Fn = Fn_get_RefreshCost; };
    ::RPG::Client::ItemData* get_RefreshCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_REFRESHCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_GET_REFRESHCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshCost = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_RefreshCost { static constexpr ::std::uintptr_t rva = 0xF378120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshCost"; using Fn = Fn_set_RefreshCost; };
    ::System::Void set_RefreshCost(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_REFRESHCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_SET_REFRESHCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaShopData) == 0x28, "RogueFormulaShopData size mismatch");
static_assert(offsetof(RogueFormulaShopData, m_InShopItems_k_u_BackingField) == 0x10, "RogueFormulaShopData.m_InShopItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaShopData, m_RefreshCost_k_u_BackingField) == 0x18, "RogueFormulaShopData.m_RefreshCost_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaShopData, m_TotalRefreshTimes_k_u_BackingField) == 0x20, "RogueFormulaShopData.m_TotalRefreshTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaShopData, m_RemainRefreshTimes_k_u_BackingField) == 0x24, "RogueFormulaShopData.m_RemainRefreshTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEBUFFSHOPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF363840)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_SYNCITEM_OFFSET UNITYSDK_OFFSET(0xF3622F0)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_SYNCCONFIG_OFFSET UNITYSDK_OFFSET(0xF362D60)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_SENDGETROGUESHOPBUFFINFOCSREQ_OFFSET UNITYSDK_OFFSET(0xF362F50)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_SENDBUYROGUESHOPBUFFCSREQ_OFFSET UNITYSDK_OFFSET(0xF3630D0)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_SENDREFRESHROGUESHOPBUFFCSREQ_OFFSET UNITYSDK_OFFSET(0xF3635A0)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xF363720)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_REPORTSDKSELECTION_OFFSET UNITYSDK_OFFSET(0xF363200)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_INSHOPITEMS_OFFSET UNITYSDK_OFFSET(0xF3637C0)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_INSHOPITEMS_OFFSET UNITYSDK_OFFSET(0xF3637D0)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_REMAINREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xF3637E0)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_REMAINREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xF3637F0)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_TOTALREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xF363800)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_TOTALREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xF363810)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xF363820)
#define RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xF363830)

namespace RPG::Client {
namespace offsets {
struct RogueBuffShopData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70472u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RefreshCost_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_InShopItems_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RemainRefreshTimes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TotalRefreshTimes_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF363840u;
    static constexpr ::std::uintptr_t kRva_SyncItem = 0xF3622F0u;
    static constexpr ::std::uintptr_t kRva_SyncConfig = 0xF362D60u;
    static constexpr ::std::uintptr_t kRva_SendGetRogueShopBuffInfoCsReq = 0xF362F50u;
    static constexpr ::std::uintptr_t kRva_SendBuyRogueShopBuffCsReq = 0xF3630D0u;
    static constexpr ::std::uintptr_t kRva_SendRefreshRogueShopBuffCsReq = 0xF3635A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF363720u;
    static constexpr ::std::uintptr_t kRva_m_ReportSDKSelection = 0xF363200u;
    static constexpr ::std::uintptr_t kRva_get_InShopItems = 0xF3637C0u;
    static constexpr ::std::uintptr_t kRva_set_InShopItems = 0xF3637D0u;
    static constexpr ::std::uintptr_t kRva_get_RemainRefreshTimes = 0xF3637E0u;
    static constexpr ::std::uintptr_t kRva_set_RemainRefreshTimes = 0xF3637F0u;
    static constexpr ::std::uintptr_t kRva_get_TotalRefreshTimes = 0xF363800u;
    static constexpr ::std::uintptr_t kRva_set_TotalRefreshTimes = 0xF363810u;
    static constexpr ::std::uintptr_t kRva_get_RefreshCost = 0xF363820u;
    static constexpr ::std::uintptr_t kRva_set_RefreshCost = 0xF363830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBuffShopData_TypeDefinitionIndex = 70472u;
#pragma pack(push, 1)
class RogueBuffShopData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueBuffShopData__u_u_c;
    ::RPG::Client::ItemData* m_RefreshCost_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::RogueBuffShopItemData*>* m_InShopItems_k_u_BackingField; // 0x18
    ::System::Int32 m_RemainRefreshTimes_k_u_BackingField; // 0x20
    ::System::Int32 m_TotalRefreshTimes_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF363840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncItem = ::System::Void (*)(void*, ::DAENHKENJHK*, const ::MethodInfo*);
    struct Hook_SyncItem { static constexpr ::std::uintptr_t rva = 0xF3622F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncItem"; using Fn = Fn_SyncItem; };
    ::System::Void SyncItem(::DAENHKENJHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_SYNCITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAENHKENJHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_SYNCITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncConfig = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_SyncConfig { static constexpr ::std::uintptr_t rva = 0xF362D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncConfig"; using Fn = Fn_SyncConfig; };
    ::System::Void SyncConfig(::System::Int32 a1, ::System::Int32 a2, ::CAGKEDMHEOI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_SYNCCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_SYNCCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendGetRogueShopBuffInfoCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetRogueShopBuffInfoCsReq { static constexpr ::std::uintptr_t rva = 0xF362F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetRogueShopBuffInfoCsReq"; using Fn = Fn_SendGetRogueShopBuffInfoCsReq; };
    ::System::Void SendGetRogueShopBuffInfoCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_SENDGETROGUESHOPBUFFINFOCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_SENDGETROGUESHOPBUFFINFOCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendBuyRogueShopBuffCsReq = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SendBuyRogueShopBuffCsReq { static constexpr ::std::uintptr_t rva = 0xF3630D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendBuyRogueShopBuffCsReq"; using Fn = Fn_SendBuyRogueShopBuffCsReq; };
    ::System::Void SendBuyRogueShopBuffCsReq(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_SENDBUYROGUESHOPBUFFCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_SENDBUYROGUESHOPBUFFCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendRefreshRogueShopBuffCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendRefreshRogueShopBuffCsReq { static constexpr ::std::uintptr_t rva = 0xF3635A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRefreshRogueShopBuffCsReq"; using Fn = Fn_SendRefreshRogueShopBuffCsReq; };
    ::System::Void SendRefreshRogueShopBuffCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_SENDREFRESHROGUESHOPBUFFCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_SENDREFRESHROGUESHOPBUFFCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF363720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReportSDKSelection = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_ReportSDKSelection { static constexpr ::std::uintptr_t rva = 0xF363200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportSDKSelection"; using Fn = Fn_m_ReportSDKSelection; };
    ::System::Void m_ReportSDKSelection(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_REPORTSDKSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_REPORTSDKSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InShopItems = ::Il2CppList<::RPG::Client::RogueBuffShopItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InShopItems { static constexpr ::std::uintptr_t rva = 0xF3637C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InShopItems"; using Fn = Fn_get_InShopItems; };
    ::Il2CppList<::RPG::Client::RogueBuffShopItemData*>* get_InShopItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_INSHOPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueBuffShopItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_INSHOPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InShopItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueBuffShopItemData*>*, const ::MethodInfo*);
    struct Hook_set_InShopItems { static constexpr ::std::uintptr_t rva = 0xF3637D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InShopItems"; using Fn = Fn_set_InShopItems; };
    ::System::Void set_InShopItems(::Il2CppList<::RPG::Client::RogueBuffShopItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_INSHOPITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueBuffShopItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_INSHOPITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainRefreshTimes = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainRefreshTimes { static constexpr ::std::uintptr_t rva = 0xF3637E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainRefreshTimes"; using Fn = Fn_get_RemainRefreshTimes; };
    ::System::Int32 get_RemainRefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_REMAINREFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_REMAINREFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainRefreshTimes = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RemainRefreshTimes { static constexpr ::std::uintptr_t rva = 0xF3637F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainRefreshTimes"; using Fn = Fn_set_RemainRefreshTimes; };
    ::System::Void set_RemainRefreshTimes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_REMAINREFRESHTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_REMAINREFRESHTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalRefreshTimes = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRefreshTimes { static constexpr ::std::uintptr_t rva = 0xF363800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRefreshTimes"; using Fn = Fn_get_TotalRefreshTimes; };
    ::System::Int32 get_TotalRefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_TOTALREFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_TOTALREFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalRefreshTimes = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalRefreshTimes { static constexpr ::std::uintptr_t rva = 0xF363810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalRefreshTimes"; using Fn = Fn_set_TotalRefreshTimes; };
    ::System::Void set_TotalRefreshTimes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_TOTALREFRESHTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_TOTALREFRESHTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshCost = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshCost { static constexpr ::std::uintptr_t rva = 0xF363820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshCost"; using Fn = Fn_get_RefreshCost; };
    ::RPG::Client::ItemData* get_RefreshCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_REFRESHCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_GET_REFRESHCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshCost = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_RefreshCost { static constexpr ::std::uintptr_t rva = 0xF363830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshCost"; using Fn = Fn_set_RefreshCost; };
    ::System::Void set_RefreshCost(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_REFRESHCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPDATA_SET_REFRESHCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBuffShopData) == 0x28, "RogueBuffShopData size mismatch");
static_assert(offsetof(RogueBuffShopData, m_RefreshCost_k_u_BackingField) == 0x10, "RogueBuffShopData.m_RefreshCost_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffShopData, m_InShopItems_k_u_BackingField) == 0x18, "RogueBuffShopData.m_InShopItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffShopData, m_RemainRefreshTimes_k_u_BackingField) == 0x20, "RogueBuffShopData.m_RemainRefreshTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffShopData, m_TotalRefreshTimes_k_u_BackingField) == 0x24, "RogueBuffShopData.m_TotalRefreshTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

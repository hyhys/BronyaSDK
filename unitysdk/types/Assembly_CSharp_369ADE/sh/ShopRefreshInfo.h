#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB3840)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_CREATEBYPROTO_OFFSET UNITYSDK_OFFSET(0xDCB17A0)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xDCB3860)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xDCB3870)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_CARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCB3880)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_CARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCB3890)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_BOUGHTCARDINDICES_OFFSET UNITYSDK_OFFSET(0xDCB38A0)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_BOUGHTCARDINDICES_OFFSET UNITYSDK_OFFSET(0xDCB38B0)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_DISCOUNTPERCENT_OFFSET UNITYSDK_OFFSET(0xDCB38C0)
#define RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_DISCOUNTPERCENT_OFFSET UNITYSDK_OFFSET(0xDCB38D0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ShopRefreshInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79896u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardConfigs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BoughtCardIndices_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RefreshCost_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DiscountPercent_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB3840u;
    static constexpr ::std::uintptr_t kRva_CreateByProto = 0xDCB17A0u;
    static constexpr ::std::uintptr_t kRva_get_RefreshCost = 0xDCB3860u;
    static constexpr ::std::uintptr_t kRva_set_RefreshCost = 0xDCB3870u;
    static constexpr ::std::uintptr_t kRva_get_CardConfigs = 0xDCB3880u;
    static constexpr ::std::uintptr_t kRva_set_CardConfigs = 0xDCB3890u;
    static constexpr ::std::uintptr_t kRva_get_BoughtCardIndices = 0xDCB38A0u;
    static constexpr ::std::uintptr_t kRva_set_BoughtCardIndices = 0xDCB38B0u;
    static constexpr ::std::uintptr_t kRva_get_DiscountPercent = 0xDCB38C0u;
    static constexpr ::std::uintptr_t kRva_set_DiscountPercent = 0xDCB38D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopRefreshInfo_TypeDefinitionIndex = 79896u;
#pragma pack(push, 1)
class ShopRefreshInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* m_CardConfigs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_BoughtCardIndices_k_u_BackingField; // 0x18
    ::System::UInt32 m_RefreshCost_k_u_BackingField; // 0x20
    ::System::UInt32 m_DiscountPercent_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* a2, ::Il2CppList<::System::UInt32>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateByProto = ::RPG::Client::ChenLingBattle::ShopRefreshInfo* (*)(::CABCPFKAOPP*, const ::MethodInfo*);
    struct Hook_CreateByProto { static constexpr ::std::uintptr_t rva = 0xDCB17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByProto"; using Fn = Fn_CreateByProto; };
    static ::RPG::Client::ChenLingBattle::ShopRefreshInfo* CreateByProto(::CABCPFKAOPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_CREATEBYPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::ShopRefreshInfo* (*)(::CABCPFKAOPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_CREATEBYPROTO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RefreshCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshCost { static constexpr ::std::uintptr_t rva = 0xDCB3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshCost"; using Fn = Fn_get_RefreshCost; };
    ::System::UInt32 get_RefreshCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_REFRESHCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_REFRESHCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RefreshCost { static constexpr ::std::uintptr_t rva = 0xDCB3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshCost"; using Fn = Fn_set_RefreshCost; };
    ::System::Void set_RefreshCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_REFRESHCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_REFRESHCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardConfigs = ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardConfigs { static constexpr ::std::uintptr_t rva = 0xDCB3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardConfigs"; using Fn = Fn_get_CardConfigs; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* get_CardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_CARDCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_CARDCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardConfigs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>*, const ::MethodInfo*);
    struct Hook_set_CardConfigs { static constexpr ::std::uintptr_t rva = 0xDCB3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardConfigs"; using Fn = Fn_set_CardConfigs; };
    ::System::Void set_CardConfigs(::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_CARDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_CARDCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoughtCardIndices = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoughtCardIndices { static constexpr ::std::uintptr_t rva = 0xDCB38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoughtCardIndices"; using Fn = Fn_get_BoughtCardIndices; };
    ::Il2CppList<::System::UInt32>* get_BoughtCardIndices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_BOUGHTCARDINDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_BOUGHTCARDINDICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoughtCardIndices = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_BoughtCardIndices { static constexpr ::std::uintptr_t rva = 0xDCB38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoughtCardIndices"; using Fn = Fn_set_BoughtCardIndices; };
    ::System::Void set_BoughtCardIndices(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_BOUGHTCARDINDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_BOUGHTCARDINDICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiscountPercent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiscountPercent { static constexpr ::std::uintptr_t rva = 0xDCB38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiscountPercent"; using Fn = Fn_get_DiscountPercent; };
    ::System::UInt32 get_DiscountPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_DISCOUNTPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_GET_DISCOUNTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiscountPercent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DiscountPercent { static constexpr ::std::uintptr_t rva = 0xDCB38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiscountPercent"; using Fn = Fn_set_DiscountPercent; };
    ::System::Void set_DiscountPercent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_DISCOUNTPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SHOPREFRESHINFO_SET_DISCOUNTPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopRefreshInfo) == 0x28, "ShopRefreshInfo size mismatch");
static_assert(offsetof(ShopRefreshInfo, m_CardConfigs_k_u_BackingField) == 0x10, "ShopRefreshInfo.m_CardConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(ShopRefreshInfo, m_BoughtCardIndices_k_u_BackingField) == 0x18, "ShopRefreshInfo.m_BoughtCardIndices_k_u_BackingField offset mismatch");
static_assert(offsetof(ShopRefreshInfo, m_RefreshCost_k_u_BackingField) == 0x20, "ShopRefreshInfo.m_RefreshCost_k_u_BackingField offset mismatch");
static_assert(offsetof(ShopRefreshInfo, m_DiscountPercent_k_u_BackingField) == 0x24, "ShopRefreshInfo.m_DiscountPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle

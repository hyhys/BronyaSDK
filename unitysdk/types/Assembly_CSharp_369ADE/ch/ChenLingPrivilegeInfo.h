#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2DD30)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDD2B330)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD2B610)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_SYNCACTIVATED_OFFSET UNITYSDK_OFFSET(0xDD2B6A0)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_SYNCACTIVATED_OFFSET_2 UNITYSDK_OFFSET(0xDD2B930)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_GETPRIVILEGE_OFFSET UNITYSDK_OFFSET(0xDD2B9C0)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_HASEXTRAPRIVILEGECURRENCYNOTUSED_OFFSET UNITYSDK_OFFSET(0xDD2BAE0)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_BUILDPRIVILEGETREE_OFFSET UNITYSDK_OFFSET(0xDD2BEF0)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_GETPERLINEPRIVILEGES_OFFSET UNITYSDK_OFFSET(0xDD2D830)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_CURRENCYID_OFFSET UNITYSDK_OFFSET(0xDD2DCF0)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_SET_CURRENCYID_OFFSET UNITYSDK_OFFSET(0xDD2DD00)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_ACTIVATEDCOUNT_OFFSET UNITYSDK_OFFSET(0xDD2BC40)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xDD2BEA0)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_CHENLINGPRIVILEGES_OFFSET UNITYSDK_OFFSET(0xDD2DD10)
#define RPG_CLIENT_CHENLINGPRIVILEGEINFO_SET_CHENLINGPRIVILEGES_OFFSET UNITYSDK_OFFSET(0xDD2DD20)

namespace RPG::Client {
namespace offsets {
struct ChenLingPrivilegeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64008u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChenLingPrivileges_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PerLinePrivileges = 0x18u;
    static constexpr ::std::size_t kField_m_CurrencyID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2DD30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD2B330u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD2B610u;
    static constexpr ::std::uintptr_t kRva_SyncActivated = 0xDD2B6A0u;
    static constexpr ::std::uintptr_t kRva_SyncActivated_2 = 0xDD2B930u;
    static constexpr ::std::uintptr_t kRva_GetPrivilege = 0xDD2B9C0u;
    static constexpr ::std::uintptr_t kRva_HasExtraPrivilegeCurrencyNotUsed = 0xDD2BAE0u;
    static constexpr ::std::uintptr_t kRva_m_BuildPrivilegeTree = 0xDD2BEF0u;
    static constexpr ::std::uintptr_t kRva_GetPerLinePrivileges = 0xDD2D830u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyID = 0xDD2DCF0u;
    static constexpr ::std::uintptr_t kRva_set_CurrencyID = 0xDD2DD00u;
    static constexpr ::std::uintptr_t kRva_get_ActivatedCount = 0xDD2BC40u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xDD2BEA0u;
    static constexpr ::std::uintptr_t kRva_get_ChenLingPrivileges = 0xDD2DD10u;
    static constexpr ::std::uintptr_t kRva_set_ChenLingPrivileges = 0xDD2DD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingPrivilegeInfo_TypeDefinitionIndex = 64008u;
#pragma pack(push, 1)
class ChenLingPrivilegeInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChenLingPrivilegeInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingPrivilege*>* m_ChenLingPrivileges_k_u_BackingField; // 0x10
    ::Il2CppList<::Il2CppList<::RPG::Client::ChenLingPrivilege*>*>* m_PerLinePrivileges; // 0x18
    ::System::UInt32 m_CurrencyID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD2B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD2B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncActivated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncActivated { static constexpr ::std::uintptr_t rva = 0xDD2B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncActivated"; using Fn = Fn_SyncActivated; };
    ::System::Void SyncActivated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_SYNCACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_SYNCACTIVATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncActivated_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncActivated_2 { static constexpr ::std::uintptr_t rva = 0xDD2B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncActivated"; using Fn = Fn_SyncActivated_2; };
    ::System::Void SyncActivated_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_SYNCACTIVATED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_SYNCACTIVATED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrivilege = ::RPG::Client::ChenLingPrivilege* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPrivilege { static constexpr ::std::uintptr_t rva = 0xDD2B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrivilege"; using Fn = Fn_GetPrivilege; };
    ::RPG::Client::ChenLingPrivilege* GetPrivilege(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_GETPRIVILEGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingPrivilege* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_GETPRIVILEGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasExtraPrivilegeCurrencyNotUsed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasExtraPrivilegeCurrencyNotUsed { static constexpr ::std::uintptr_t rva = 0xDD2BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasExtraPrivilegeCurrencyNotUsed"; using Fn = Fn_HasExtraPrivilegeCurrencyNotUsed; };
    ::System::Boolean HasExtraPrivilegeCurrencyNotUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_HASEXTRAPRIVILEGECURRENCYNOTUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_HASEXTRAPRIVILEGECURRENCYNOTUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildPrivilegeTree = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildPrivilegeTree { static constexpr ::std::uintptr_t rva = 0xDD2BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildPrivilegeTree"; using Fn = Fn_m_BuildPrivilegeTree; };
    ::Il2CppObject* m_BuildPrivilegeTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_BUILDPRIVILEGETREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_BUILDPRIVILEGETREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPerLinePrivileges = ::Il2CppList<::Il2CppList<::RPG::Client::ChenLingPrivilege*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPerLinePrivileges { static constexpr ::std::uintptr_t rva = 0xDD2D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerLinePrivileges"; using Fn = Fn_GetPerLinePrivileges; };
    ::Il2CppList<::Il2CppList<::RPG::Client::ChenLingPrivilege*>*>* GetPerLinePrivileges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_GETPERLINEPRIVILEGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::ChenLingPrivilege*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_GETPERLINEPRIVILEGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrencyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyID { static constexpr ::std::uintptr_t rva = 0xDD2DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyID"; using Fn = Fn_get_CurrencyID; };
    ::System::UInt32 get_CurrencyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_CURRENCYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_CURRENCYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrencyID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrencyID { static constexpr ::std::uintptr_t rva = 0xDD2DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrencyID"; using Fn = Fn_set_CurrencyID; };
    ::System::Void set_CurrencyID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_SET_CURRENCYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_SET_CURRENCYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivatedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivatedCount { static constexpr ::std::uintptr_t rva = 0xDD2BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivatedCount"; using Fn = Fn_get_ActivatedCount; };
    ::System::Int32 get_ActivatedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_ACTIVATEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_ACTIVATEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xDD2BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::Int32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChenLingPrivileges = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingPrivilege*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChenLingPrivileges { static constexpr ::std::uintptr_t rva = 0xDD2DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChenLingPrivileges"; using Fn = Fn_get_ChenLingPrivileges; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingPrivilege*>* get_ChenLingPrivileges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_CHENLINGPRIVILEGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingPrivilege*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_GET_CHENLINGPRIVILEGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChenLingPrivileges = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingPrivilege*>*, const ::MethodInfo*);
    struct Hook_set_ChenLingPrivileges { static constexpr ::std::uintptr_t rva = 0xDD2DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChenLingPrivileges"; using Fn = Fn_set_ChenLingPrivileges; };
    ::System::Void set_ChenLingPrivileges(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingPrivilege*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGPRIVILEGEINFO_SET_CHENLINGPRIVILEGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingPrivilege*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGPRIVILEGEINFO_SET_CHENLINGPRIVILEGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingPrivilegeInfo) == 0x28, "ChenLingPrivilegeInfo size mismatch");
static_assert(offsetof(ChenLingPrivilegeInfo, m_ChenLingPrivileges_k_u_BackingField) == 0x10, "ChenLingPrivilegeInfo.m_ChenLingPrivileges_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingPrivilegeInfo, m_PerLinePrivileges) == 0x18, "ChenLingPrivilegeInfo.m_PerLinePrivileges offset mismatch");
static_assert(offsetof(ChenLingPrivilegeInfo, m_CurrencyID_k_u_BackingField) == 0x20, "ChenLingPrivilegeInfo.m_CurrencyID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

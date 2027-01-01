#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTALENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE63C560)
#define RPG_CLIENT_GRIDFIGHTTALENT_GET_PERMANENTTALENTTREE_OFFSET UNITYSDK_OFFSET(0xE63BB80)
#define RPG_CLIENT_GRIDFIGHTTALENT_SET_PERMANENTTALENTTREE_OFFSET UNITYSDK_OFFSET(0xE63BB90)
#define RPG_CLIENT_GRIDFIGHTTALENT_GET_SEASONTALENTTREE_OFFSET UNITYSDK_OFFSET(0xE63BBA0)
#define RPG_CLIENT_GRIDFIGHTTALENT_SET_SEASONTALENTTREE_OFFSET UNITYSDK_OFFSET(0xE63BBB0)
#define RPG_CLIENT_GRIDFIGHTTALENT_GET_CURRENCYID_OFFSET UNITYSDK_OFFSET(0xE63BBC0)
#define RPG_CLIENT_GRIDFIGHTTALENT_GET_CURRENCYICONPATH_OFFSET UNITYSDK_OFFSET(0xE63BD20)
#define RPG_CLIENT_GRIDFIGHTTALENT_GET_CURRENCYCNT_OFFSET UNITYSDK_OFFSET(0xE63BEB0)
#define RPG_CLIENT_GRIDFIGHTTALENT_GETCURRENCYID_OFFSET UNITYSDK_OFFSET(0xE63BC10)
#define RPG_CLIENT_GRIDFIGHTTALENT_SYNC_OFFSET UNITYSDK_OFFSET(0xE63BFC0)
#define RPG_CLIENT_GRIDFIGHTTALENT_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xE63C030)
#define RPG_CLIENT_GRIDFIGHTTALENT_UPDATEPERMANENTTALENT_OFFSET UNITYSDK_OFFSET(0xE63C0A0)
#define RPG_CLIENT_GRIDFIGHTTALENT_UPDATESEASONTALENT_OFFSET UNITYSDK_OFFSET(0xE63C350)
#define RPG_CLIENT_GRIDFIGHTTALENT_CLEARPERMANENTTALENT_OFFSET UNITYSDK_OFFSET(0xE63C3B0)
#define RPG_CLIENT_GRIDFIGHTTALENT_CLEARSEASONTALENT_OFFSET UNITYSDK_OFFSET(0xE63C510)

namespace RPG::Client {
namespace offsets {
struct GridFightTalent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68211u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PermanentTalentTree_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SeasonTalentTree_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE63C560u;
    static constexpr ::std::uintptr_t kRva_get_PermanentTalentTree = 0xE63BB80u;
    static constexpr ::std::uintptr_t kRva_set_PermanentTalentTree = 0xE63BB90u;
    static constexpr ::std::uintptr_t kRva_get_SeasonTalentTree = 0xE63BBA0u;
    static constexpr ::std::uintptr_t kRva_set_SeasonTalentTree = 0xE63BBB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyId = 0xE63BBC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyIconPath = 0xE63BD20u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyCnt = 0xE63BEB0u;
    static constexpr ::std::uintptr_t kRva_GetCurrencyId = 0xE63BC10u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE63BFC0u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xE63C030u;
    static constexpr ::std::uintptr_t kRva_UpdatePermanentTalent = 0xE63C0A0u;
    static constexpr ::std::uintptr_t kRva_UpdateSeasonTalent = 0xE63C350u;
    static constexpr ::std::uintptr_t kRva_ClearPermanentTalent = 0xE63C3B0u;
    static constexpr ::std::uintptr_t kRva_ClearSeasonTalent = 0xE63C510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTalent_TypeDefinitionIndex = 68211u;
#pragma pack(push, 1)
class GridFightTalent : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightPermanentTalentTree* m_PermanentTalentTree_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightSeasonTalentTree* m_SeasonTalentTree_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE63C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PermanentTalentTree = ::RPG::Client::GridFightPermanentTalentTree* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PermanentTalentTree { static constexpr ::std::uintptr_t rva = 0xE63BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PermanentTalentTree"; using Fn = Fn_get_PermanentTalentTree; };
    ::RPG::Client::GridFightPermanentTalentTree* get_PermanentTalentTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_GET_PERMANENTTALENTTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPermanentTalentTree* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_GET_PERMANENTTALENTTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PermanentTalentTree = ::System::Void (*)(void*, ::RPG::Client::GridFightPermanentTalentTree*, const ::MethodInfo*);
    struct Hook_set_PermanentTalentTree { static constexpr ::std::uintptr_t rva = 0xE63BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PermanentTalentTree"; using Fn = Fn_set_PermanentTalentTree; };
    ::System::Void set_PermanentTalentTree(::RPG::Client::GridFightPermanentTalentTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_SET_PERMANENTTALENTTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPermanentTalentTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_SET_PERMANENTTALENTTREE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonTalentTree = ::RPG::Client::GridFightSeasonTalentTree* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonTalentTree { static constexpr ::std::uintptr_t rva = 0xE63BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonTalentTree"; using Fn = Fn_get_SeasonTalentTree; };
    ::RPG::Client::GridFightSeasonTalentTree* get_SeasonTalentTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_GET_SEASONTALENTTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSeasonTalentTree* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_GET_SEASONTALENTTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonTalentTree = ::System::Void (*)(void*, ::RPG::Client::GridFightSeasonTalentTree*, const ::MethodInfo*);
    struct Hook_set_SeasonTalentTree { static constexpr ::std::uintptr_t rva = 0xE63BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonTalentTree"; using Fn = Fn_set_SeasonTalentTree; };
    ::System::Void set_SeasonTalentTree(::RPG::Client::GridFightSeasonTalentTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_SET_SEASONTALENTTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightSeasonTalentTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_SET_SEASONTALENTTREE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrencyId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyId { static constexpr ::std::uintptr_t rva = 0xE63BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyId"; using Fn = Fn_get_CurrencyId; };
    ::System::UInt32 get_CurrencyId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_GET_CURRENCYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_GET_CURRENCYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrencyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyIconPath { static constexpr ::std::uintptr_t rva = 0xE63BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyIconPath"; using Fn = Fn_get_CurrencyIconPath; };
    ::System::String* get_CurrencyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_GET_CURRENCYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_GET_CURRENCYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrencyCnt = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyCnt { static constexpr ::std::uintptr_t rva = 0xE63BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyCnt"; using Fn = Fn_get_CurrencyCnt; };
    ::System::Int64 get_CurrencyCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_GET_CURRENCYCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_GET_CURRENCYCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrencyId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrencyId { static constexpr ::std::uintptr_t rva = 0xE63BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrencyId"; using Fn = Fn_GetCurrencyId; };
    ::System::UInt32 GetCurrencyId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_GETCURRENCYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_GETCURRENCYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CKPOBLIFMGN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE63BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CKPOBLIFMGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKPOBLIFMGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::AMEEHIIPMFP*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xE63C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::AMEEHIIPMFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMEEHIIPMFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePermanentTalent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdatePermanentTalent { static constexpr ::std::uintptr_t rva = 0xE63C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePermanentTalent"; using Fn = Fn_UpdatePermanentTalent; };
    ::System::Void UpdatePermanentTalent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_UPDATEPERMANENTTALENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_UPDATEPERMANENTTALENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSeasonTalent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateSeasonTalent { static constexpr ::std::uintptr_t rva = 0xE63C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSeasonTalent"; using Fn = Fn_UpdateSeasonTalent; };
    ::System::Void UpdateSeasonTalent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_UPDATESEASONTALENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_UPDATESEASONTALENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearPermanentTalent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPermanentTalent { static constexpr ::std::uintptr_t rva = 0xE63C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPermanentTalent"; using Fn = Fn_ClearPermanentTalent; };
    ::System::Void ClearPermanentTalent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_CLEARPERMANENTTALENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_CLEARPERMANENTTALENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSeasonTalent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSeasonTalent { static constexpr ::std::uintptr_t rva = 0xE63C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSeasonTalent"; using Fn = Fn_ClearSeasonTalent; };
    ::System::Void ClearSeasonTalent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENT_CLEARSEASONTALENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENT_CLEARSEASONTALENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTalent) == 0x20, "GridFightTalent size mismatch");
static_assert(offsetof(GridFightTalent, m_PermanentTalentTree_k_u_BackingField) == 0x10, "GridFightTalent.m_PermanentTalentTree_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTalent, m_SeasonTalentTree_k_u_BackingField) == 0x18, "GridFightTalent.m_SeasonTalentTree_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

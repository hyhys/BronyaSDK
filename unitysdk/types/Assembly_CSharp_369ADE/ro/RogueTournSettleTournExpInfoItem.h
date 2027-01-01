#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF466870)
#define RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xF46A540)
#define RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_VALUEEXTRA_OFFSET UNITYSDK_OFFSET(0xF46A670)
#define RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_ISREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xF46A1A0)
#define RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_TOTALVALUE_OFFSET UNITYSDK_OFFSET(0xF46A7A0)
#define RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_SET_TOTALVALUE_OFFSET UNITYSDK_OFFSET(0xF46A7B0)
#define RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_TOTALVALUEBEFORE_OFFSET UNITYSDK_OFFSET(0xF46A7C0)
#define RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xF46A820)
#define RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_SYNCTOURNEXP_OFFSET UNITYSDK_OFFSET(0xF469050)

namespace RPG::Client {
namespace offsets {
struct RogueTournSettleTournExpInfoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70979u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScoreInfoItem = 0x10u;
    static constexpr ::std::size_t kField_m_TotalValue_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF466870u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xF46A540u;
    static constexpr ::std::uintptr_t kRva_get_ValueExtra = 0xF46A670u;
    static constexpr ::std::uintptr_t kRva_get_IsReachLimit = 0xF46A1A0u;
    static constexpr ::std::uintptr_t kRva_get_TotalValue = 0xF46A7A0u;
    static constexpr ::std::uintptr_t kRva_set_TotalValue = 0xF46A7B0u;
    static constexpr ::std::uintptr_t kRva_get_TotalValueBefore = 0xF46A7C0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xF46A820u;
    static constexpr ::std::uintptr_t kRva_SyncTournExp = 0xF469050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournSettleTournExpInfoItem_TypeDefinitionIndex = 70979u;
#pragma pack(push, 1)
class RogueTournSettleTournExpInfoItem : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_ScoreInfoItem; // 0x10
    ::System::UInt32 m_TotalValue_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF466870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xF46A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueExtra = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueExtra { static constexpr ::std::uintptr_t rva = 0xF46A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueExtra"; using Fn = Fn_get_ValueExtra; };
    ::System::UInt32 get_ValueExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_VALUEEXTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_VALUEEXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReachLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReachLimit { static constexpr ::std::uintptr_t rva = 0xF46A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReachLimit"; using Fn = Fn_get_IsReachLimit; };
    ::System::Boolean get_IsReachLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_ISREACHLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_ISREACHLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalValue { static constexpr ::std::uintptr_t rva = 0xF46A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalValue"; using Fn = Fn_get_TotalValue; };
    ::System::UInt32 get_TotalValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_TOTALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_TOTALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalValue { static constexpr ::std::uintptr_t rva = 0xF46A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalValue"; using Fn = Fn_set_TotalValue; };
    ::System::Void set_TotalValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_SET_TOTALVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_SET_TOTALVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalValueBefore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalValueBefore { static constexpr ::std::uintptr_t rva = 0xF46A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalValueBefore"; using Fn = Fn_get_TotalValueBefore; };
    ::System::UInt32 get_TotalValueBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_TOTALVALUEBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_TOTALVALUEBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xF46A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncTournExp = ::System::Void (*)(void*, ::DCDMPLJNBJC*, const ::MethodInfo*);
    struct Hook_SyncTournExp { static constexpr ::std::uintptr_t rva = 0xF469050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTournExp"; using Fn = Fn_SyncTournExp; };
    ::System::Void SyncTournExp(::DCDMPLJNBJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_SYNCTOURNEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCDMPLJNBJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLETOURNEXPINFOITEM_SYNCTOURNEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournSettleTournExpInfoItem) == 0x20, "RogueTournSettleTournExpInfoItem size mismatch");
static_assert(offsetof(RogueTournSettleTournExpInfoItem, m_ScoreInfoItem) == 0x10, "RogueTournSettleTournExpInfoItem.m_ScoreInfoItem offset mismatch");
static_assert(offsetof(RogueTournSettleTournExpInfoItem, m_TotalValue_k_u_BackingField) == 0x18, "RogueTournSettleTournExpInfoItem.m_TotalValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

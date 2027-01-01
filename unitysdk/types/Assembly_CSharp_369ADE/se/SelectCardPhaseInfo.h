#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDCAE5C0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_GET_SELECTABLECARDS_OFFSET UNITYSDK_OFFSET(0xDCAEB60)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_SET_SELECTABLECARDS_OFFSET UNITYSDK_OFFSET(0xDCAEB70)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_GET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xDCAEB80)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_SET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xDCAEB90)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SelectCardPhaseInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79969u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectableCards_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RefreshCost_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCAE5C0u;
    static constexpr ::std::uintptr_t kRva_get_SelectableCards = 0xDCAEB60u;
    static constexpr ::std::uintptr_t kRva_set_SelectableCards = 0xDCAEB70u;
    static constexpr ::std::uintptr_t kRva_get_RefreshCost = 0xDCAEB80u;
    static constexpr ::std::uintptr_t kRva_set_RefreshCost = 0xDCAEB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectCardPhaseInfo_TypeDefinitionIndex = 79969u;
#pragma pack(push, 1)
class SelectCardPhaseInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* m_SelectableCards_k_u_BackingField; // 0x10
    ::System::UInt32 m_RefreshCost_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJBOELCMGFK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCAE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJBOELCMGFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJBOELCMGFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectableCards = ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectableCards { static constexpr ::std::uintptr_t rva = 0xDCAEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectableCards"; using Fn = Fn_get_SelectableCards; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* get_SelectableCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_GET_SELECTABLECARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_GET_SELECTABLECARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectableCards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>*, const ::MethodInfo*);
    struct Hook_set_SelectableCards { static constexpr ::std::uintptr_t rva = 0xDCAEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectableCards"; using Fn = Fn_set_SelectableCards; };
    ::System::Void set_SelectableCards(::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_SET_SELECTABLECARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_SET_SELECTABLECARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshCost { static constexpr ::std::uintptr_t rva = 0xDCAEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshCost"; using Fn = Fn_get_RefreshCost; };
    ::System::UInt32 get_RefreshCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_GET_REFRESHCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_GET_REFRESHCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RefreshCost { static constexpr ::std::uintptr_t rva = 0xDCAEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshCost"; using Fn = Fn_set_RefreshCost; };
    ::System::Void set_RefreshCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_SET_REFRESHCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASEINFO_SET_REFRESHCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectCardPhaseInfo) == 0x20, "SelectCardPhaseInfo size mismatch");
static_assert(offsetof(SelectCardPhaseInfo, m_SelectableCards_k_u_BackingField) == 0x10, "SelectCardPhaseInfo.m_SelectableCards_k_u_BackingField offset mismatch");
static_assert(offsetof(SelectCardPhaseInfo, m_RefreshCost_k_u_BackingField) == 0x18, "SelectCardPhaseInfo.m_RefreshCost_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle

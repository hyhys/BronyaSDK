#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionInfo.h"

#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDACTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDCAC260)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDACTIONINFO_GET_SELECTABLECARDS_OFFSET UNITYSDK_OFFSET(0xDCAC6F0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDACTIONINFO_SET_SELECTABLECARDS_OFFSET UNITYSDK_OFFSET(0xDCAC700)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SelectCardActionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79968u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectableCards_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCAC260u;
    static constexpr ::std::uintptr_t kRva_get_SelectableCards = 0xDCAC6F0u;
    static constexpr ::std::uintptr_t kRva_set_SelectableCards = 0xDCAC700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectCardActionInfo_TypeDefinitionIndex = 79968u;
#pragma pack(push, 1)
class SelectCardActionInfo : public ::RPG::Client::ChenLingBattle::ActionInfo {
public:
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* m_SelectableCards_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNHBDMIDFCL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCAC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNHBDMIDFCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDACTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNHBDMIDFCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDACTIONINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectableCards = ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectableCards { static constexpr ::std::uintptr_t rva = 0xDCAC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectableCards"; using Fn = Fn_get_SelectableCards; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* get_SelectableCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDACTIONINFO_GET_SELECTABLECARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDACTIONINFO_GET_SELECTABLECARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectableCards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>*, const ::MethodInfo*);
    struct Hook_set_SelectableCards { static constexpr ::std::uintptr_t rva = 0xDCAC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectableCards"; using Fn = Fn_set_SelectableCards; };
    ::System::Void set_SelectableCards(::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDACTIONINFO_SET_SELECTABLECARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDACTIONINFO_SET_SELECTABLECARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectCardActionInfo) == 0x20, "SelectCardActionInfo size mismatch");
static_assert(offsetof(SelectCardActionInfo, m_SelectableCards_k_u_BackingField) == 0x18, "SelectCardActionInfo.m_SelectableCards_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle

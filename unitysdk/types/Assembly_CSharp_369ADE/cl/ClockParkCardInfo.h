#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKCARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE1E210)
#define RPG_CLIENT_CLOCKPARKCARDINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDE1D6C0)
#define RPG_CLIENT_CLOCKPARKCARDINFO_ISALLCARDFILLEDWITHDICE_OFFSET UNITYSDK_OFFSET(0xDE1D790)
#define RPG_CLIENT_CLOCKPARKCARDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xDE1D9A0)
#define RPG_CLIENT_CLOCKPARKCARDINFO_ADDCARD_OFFSET UNITYSDK_OFFSET(0xDE1DA40)
#define RPG_CLIENT_CLOCKPARKCARDINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE1DEC0)
#define RPG_CLIENT_CLOCKPARKCARDINFO_REFRESHCARDACTIONEFFECT_OFFSET UNITYSDK_OFFSET(0xDE1DF60)
#define RPG_CLIENT_CLOCKPARKCARDINFO_ONCARDITEMDICEDATAREFRESH_OFFSET UNITYSDK_OFFSET(0xDE1E1A0)
#define RPG_CLIENT_CLOCKPARKCARDINFO_REFRESHCARDITEMACTIONEFFECTS_OFFSET UNITYSDK_OFFSET(0xDE1E120)
#define RPG_CLIENT_CLOCKPARKCARDINFO_GET_CARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE1E1F0)
#define RPG_CLIENT_CLOCKPARKCARDINFO_SET_CARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xDE1E200)

namespace RPG::Client {
namespace offsets {
struct ClockParkCardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerInstance = 0x10u;
    static constexpr ::std::size_t kField_m_CardItemList_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE1E210u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE1D6C0u;
    static constexpr ::std::uintptr_t kRva_IsAllCardFilledWithDice = 0xDE1D790u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDE1D9A0u;
    static constexpr ::std::uintptr_t kRva_AddCard = 0xDE1DA40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE1DEC0u;
    static constexpr ::std::uintptr_t kRva_RefreshCardActionEffect = 0xDE1DF60u;
    static constexpr ::std::uintptr_t kRva_m_OnCardItemDiceDataRefresh = 0xDE1E1A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCardItemActionEffects = 0xDE1E120u;
    static constexpr ::std::uintptr_t kRva_get_CardItemList = 0xDE1E1F0u;
    static constexpr ::std::uintptr_t kRva_set_CardItemList = 0xDE1E200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkCardInfo_TypeDefinitionIndex = 64047u;
#pragma pack(push, 1)
class ClockParkCardInfo : public ::Il2CppObject {
public:
    ::RPG::Client::ClockParkInstance* m_OwnerInstance; // 0x10
    ::Il2CppList<::RPG::Client::ClockParkCardItem*>* m_CardItemList_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE1E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ClockParkInstance*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE1D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ClockParkInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllCardFilledWithDice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllCardFilledWithDice { static constexpr ::std::uintptr_t rva = 0xDE1D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllCardFilledWithDice"; using Fn = Fn_IsAllCardFilledWithDice; };
    ::System::Boolean IsAllCardFilledWithDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_ISALLCARDFILLEDWITHDICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_ISALLCARDFILLEDWITHDICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDE1D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddCard = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::ClockParkDiceItem*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddCard { static constexpr ::std::uintptr_t rva = 0xDE1DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCard"; using Fn = Fn_AddCard; };
    ::System::Void AddCard(::System::UInt32 a1, ::Il2CppList<::RPG::Client::ClockParkDiceItem*>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_ADDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::ClockParkDiceItem*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_ADDCARD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE1DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCardActionEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCardActionEffect { static constexpr ::std::uintptr_t rva = 0xDE1DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCardActionEffect"; using Fn = Fn_RefreshCardActionEffect; };
    ::System::Void RefreshCardActionEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_REFRESHCARDACTIONEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_REFRESHCARDACTIONEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCardItemDiceDataRefresh = ::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*);
    struct Hook_m_OnCardItemDiceDataRefresh { static constexpr ::std::uintptr_t rva = 0xDE1E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCardItemDiceDataRefresh"; using Fn = Fn_m_OnCardItemDiceDataRefresh; };
    ::System::Void m_OnCardItemDiceDataRefresh(::RPG::Client::ClockParkCardItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_ONCARDITEMDICEDATAREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_ONCARDITEMDICEDATAREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshCardItemActionEffects = ::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*);
    struct Hook_m_RefreshCardItemActionEffects { static constexpr ::std::uintptr_t rva = 0xDE1E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCardItemActionEffects"; using Fn = Fn_m_RefreshCardItemActionEffects; };
    ::System::Void m_RefreshCardItemActionEffects(::RPG::Client::ClockParkCardItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_REFRESHCARDITEMACTIONEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_REFRESHCARDITEMACTIONEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardItemList = ::Il2CppList<::RPG::Client::ClockParkCardItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardItemList { static constexpr ::std::uintptr_t rva = 0xDE1E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardItemList"; using Fn = Fn_get_CardItemList; };
    ::Il2CppList<::RPG::Client::ClockParkCardItem*>* get_CardItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_GET_CARDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkCardItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_GET_CARDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkCardItem*>*, const ::MethodInfo*);
    struct Hook_set_CardItemList { static constexpr ::std::uintptr_t rva = 0xDE1E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardItemList"; using Fn = Fn_set_CardItemList; };
    ::System::Void set_CardItemList(::Il2CppList<::RPG::Client::ClockParkCardItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCARDINFO_SET_CARDITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkCardItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCARDINFO_SET_CARDITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkCardInfo) == 0x20, "ClockParkCardInfo size mismatch");
static_assert(offsetof(ClockParkCardInfo, m_OwnerInstance) == 0x10, "ClockParkCardInfo.m_OwnerInstance offset mismatch");
static_assert(offsetof(ClockParkCardInfo, m_CardItemList_k_u_BackingField) == 0x18, "ClockParkCardInfo.m_CardItemList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCEE1C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCEE000)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCEE2E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCEE290)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET UNITYSDK_OFFSET(0xDCEE340)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSCOREUPDATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCEE7A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSWITCHDAYMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCEE7F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSWITCHWEEKMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCEE840)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSWITCHDAYSTATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCEE890)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_REFRESHRANKDATA_OFFSET UNITYSDK_OFFSET(0xDCEE4E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_GET_RANKITEMS_OFFSET UNITYSDK_OFFSET(0xDCEED30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xDCEDC50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_SET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xDCEE9B0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayRankInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86824u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_RankItems_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x30u;
    static constexpr ::std::size_t kField_m_IsEmpty = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCEE1C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCEE000u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCEE2E0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCEE290u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessages = 0xDCEE340u;
    static constexpr ::std::uintptr_t kRva_m_OnScoreUpdateMessage = 0xDCEE7A0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchDayMessage = 0xDCEE7F0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchWeekMessage = 0xDCEE840u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchDayStateMessage = 0xDCEE890u;
    static constexpr ::std::uintptr_t kRva_RefreshRankData = 0xDCEE4E0u;
    static constexpr ::std::uintptr_t kRva_get_RankItems = 0xDCEED30u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xDCEDC50u;
    static constexpr ::std::uintptr_t kRva_set_IsEmpty = 0xDCEE9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayRankInfoViewModel_TypeDefinitionIndex = 86824u;
#pragma pack(push, 1)
class ChenLingFesGameplayRankInfoViewModel : public ::Sofa::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::Il2CppObject* m_RankItems_k_u_BackingField; // 0x28
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x30
    ::System::Boolean m_IsEmpty; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCEE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameplayRankInfoViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCEE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameplayRankInfoViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayRankInfoViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCEE2E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCEE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessages { static constexpr ::std::uintptr_t rva = 0xDCEE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessages"; using Fn = Fn_m_SubscribeMessages; };
    ::System::Void m_SubscribeMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScoreUpdateMessage = ::System::Void (*)(void*, ::HFBBHIFENPI*, const ::MethodInfo*);
    struct Hook_m_OnScoreUpdateMessage { static constexpr ::std::uintptr_t rva = 0xDCEE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScoreUpdateMessage"; using Fn = Fn_m_OnScoreUpdateMessage; };
    ::System::Void m_OnScoreUpdateMessage(::HFBBHIFENPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSCOREUPDATEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBBHIFENPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSCOREUPDATEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchDayMessage = ::System::Void (*)(void*, ::GIFCKMLCEJJ*, const ::MethodInfo*);
    struct Hook_m_OnSwitchDayMessage { static constexpr ::std::uintptr_t rva = 0xDCEE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchDayMessage"; using Fn = Fn_m_OnSwitchDayMessage; };
    ::System::Void m_OnSwitchDayMessage(::GIFCKMLCEJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSWITCHDAYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIFCKMLCEJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSWITCHDAYMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchWeekMessage = ::System::Void (*)(void*, ::ALLAPOFKLMD*, const ::MethodInfo*);
    struct Hook_m_OnSwitchWeekMessage { static constexpr ::std::uintptr_t rva = 0xDCEE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchWeekMessage"; using Fn = Fn_m_OnSwitchWeekMessage; };
    ::System::Void m_OnSwitchWeekMessage(::ALLAPOFKLMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSWITCHWEEKMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALLAPOFKLMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSWITCHWEEKMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchDayStateMessage = ::System::Void (*)(void*, ::FILDABOALBJ*, const ::MethodInfo*);
    struct Hook_m_OnSwitchDayStateMessage { static constexpr ::std::uintptr_t rva = 0xDCEE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchDayStateMessage"; using Fn = Fn_m_OnSwitchDayStateMessage; };
    ::System::Void m_OnSwitchDayStateMessage(::FILDABOALBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSWITCHDAYSTATEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FILDABOALBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_ONSWITCHDAYSTATEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshRankData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshRankData { static constexpr ::std::uintptr_t rva = 0xDCEE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRankData"; using Fn = Fn_RefreshRankData; };
    ::System::Void RefreshRankData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_REFRESHRANKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_REFRESHRANKDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankItems { static constexpr ::std::uintptr_t rva = 0xDCEED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankItems"; using Fn = Fn_get_RankItems; };
    ::Il2CppObject* get_RankItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_GET_RANKITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_GET_RANKITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xDCEDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEmpty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEmpty { static constexpr ::std::uintptr_t rva = 0xDCEE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEmpty"; using Fn = Fn_set_IsEmpty; };
    ::System::Void set_IsEmpty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_SET_ISEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYRANKINFOVIEWMODEL_SET_ISEMPTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayRankInfoViewModel) == 0x40, "ChenLingFesGameplayRankInfoViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayRankInfoViewModel, m_Messenger) == 0x20, "ChenLingFesGameplayRankInfoViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankInfoViewModel, m_RankItems_k_u_BackingField) == 0x28, "ChenLingFesGameplayRankInfoViewModel.m_RankItems_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankInfoViewModel, m_GameplayBridge) == 0x30, "ChenLingFesGameplayRankInfoViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesGameplayRankInfoViewModel, m_IsEmpty) == 0x38, "ChenLingFesGameplayRankInfoViewModel.m_IsEmpty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

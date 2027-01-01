#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3E330)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_DATEITEMS_OFFSET UNITYSDK_OFFSET(0xDE3E480)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETDATEITEMS_OFFSET UNITYSDK_OFFSET(0xDE3E4C0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xDE3E520)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xDE3E530)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_TITLEDESC_OFFSET UNITYSDK_OFFSET(0xDE3E540)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_TITLEDESC_OFFSET UNITYSDK_OFFSET(0xDE3E550)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETTITLE_OFFSET UNITYSDK_OFFSET(0xDE3E560)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_REQUIREDCOIN_OFFSET UNITYSDK_OFFSET(0xDE3E5D0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_REQUIREDCOIN_OFFSET UNITYSDK_OFFSET(0xDE3E5E0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_REQUIREDCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0xDE3E5F0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_REQUIREDCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0xDE3E600)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_ISCUSTOMERGOAL_OFFSET UNITYSDK_OFFSET(0xDE3E610)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_SPECIALGUESTSTATES_OFFSET UNITYSDK_OFFSET(0xDE3E660)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETSPECIALGUESTSTATES_OFFSET UNITYSDK_OFFSET(0xDE3E6A0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETLEVELGOAL_OFFSET UNITYSDK_OFFSET(0xDE3E700)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_SHOWGREEDYBUBBLE_OFFSET UNITYSDK_OFFSET(0xDE3E760)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_SHOWGREEDYBUBBLE_OFFSET UNITYSDK_OFFSET(0xDE3E770)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETSHOWGREEDYBUBBLE_OFFSET UNITYSDK_OFFSET(0xDE3E780)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_STARTBUSINESS_OFFSET UNITYSDK_OFFSET(0xDE3E7D0)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertDateDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78354u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelStartFlowService = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialGuestStates = 0x18u;
    static constexpr ::std::size_t kField_m_DateItems = 0x20u;
    static constexpr ::std::size_t kField_m_RequiredCustomerCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RequiredCoin_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ShowGreedyBubble_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TitleDesc_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3E330u;
    static constexpr ::std::uintptr_t kRva_get_DateItems = 0xDE3E480u;
    static constexpr ::std::uintptr_t kRva_SetDateItems = 0xDE3E4C0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xDE3E520u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xDE3E530u;
    static constexpr ::std::uintptr_t kRva_get_TitleDesc = 0xDE3E540u;
    static constexpr ::std::uintptr_t kRva_set_TitleDesc = 0xDE3E550u;
    static constexpr ::std::uintptr_t kRva_SetTitle = 0xDE3E560u;
    static constexpr ::std::uintptr_t kRva_get_RequiredCoin = 0xDE3E5D0u;
    static constexpr ::std::uintptr_t kRva_set_RequiredCoin = 0xDE3E5E0u;
    static constexpr ::std::uintptr_t kRva_get_RequiredCustomerCount = 0xDE3E5F0u;
    static constexpr ::std::uintptr_t kRva_set_RequiredCustomerCount = 0xDE3E600u;
    static constexpr ::std::uintptr_t kRva_IsCustomerGoal = 0xDE3E610u;
    static constexpr ::std::uintptr_t kRva_get_SpecialGuestStates = 0xDE3E660u;
    static constexpr ::std::uintptr_t kRva_SetSpecialGuestStates = 0xDE3E6A0u;
    static constexpr ::std::uintptr_t kRva_SetLevelGoal = 0xDE3E700u;
    static constexpr ::std::uintptr_t kRva_get_ShowGreedyBubble = 0xDE3E760u;
    static constexpr ::std::uintptr_t kRva_set_ShowGreedyBubble = 0xDE3E770u;
    static constexpr ::std::uintptr_t kRva_SetShowGreedyBubble = 0xDE3E780u;
    static constexpr ::std::uintptr_t kRva_StartBusiness = 0xDE3E7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDateDialogViewModel_TypeDefinitionIndex = 78354u;
#pragma pack(push, 1)
class ComicDessertDateDialogViewModel : public ::Il2CppObject {
public:
    ::IOHBHDJGCPK* m_LevelStartFlowService; // 0x10
    ::Il2CppObject* m_SpecialGuestStates; // 0x18
    ::Il2CppObject* m_DateItems; // 0x20
    ::System::UInt32 m_RequiredCustomerCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_RequiredCoin_k_u_BackingField; // 0x2C
    ::System::Boolean m_ShowGreedyBubble_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_TitleDesc_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DateItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateItems { static constexpr ::std::uintptr_t rva = 0xDE3E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateItems"; using Fn = Fn_get_DateItems; };
    ::Il2CppObject* get_DateItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_DATEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_DATEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDateItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetDateItems { static constexpr ::std::uintptr_t rva = 0xDE3E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDateItems"; using Fn = Fn_SetDateItems; };
    ::System::Void SetDateItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETDATEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETDATEITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xDE3E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xDE3E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleDesc { static constexpr ::std::uintptr_t rva = 0xDE3E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleDesc"; using Fn = Fn_get_TitleDesc; };
    ::RPG::Client::TextID get_TitleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_TITLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_TITLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TitleDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TitleDesc { static constexpr ::std::uintptr_t rva = 0xDE3E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TitleDesc"; using Fn = Fn_set_TitleDesc; };
    ::System::Void set_TitleDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_TITLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_TITLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetTitle { static constexpr ::std::uintptr_t rva = 0xDE3E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTitle"; using Fn = Fn_SetTitle; };
    ::System::Void SetTitle(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETTITLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RequiredCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredCoin { static constexpr ::std::uintptr_t rva = 0xDE3E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredCoin"; using Fn = Fn_get_RequiredCoin; };
    ::System::UInt32 get_RequiredCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_REQUIREDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_REQUIREDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RequiredCoin { static constexpr ::std::uintptr_t rva = 0xDE3E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredCoin"; using Fn = Fn_set_RequiredCoin; };
    ::System::Void set_RequiredCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_REQUIREDCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_REQUIREDCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiredCustomerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredCustomerCount { static constexpr ::std::uintptr_t rva = 0xDE3E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredCustomerCount"; using Fn = Fn_get_RequiredCustomerCount; };
    ::System::UInt32 get_RequiredCustomerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_REQUIREDCUSTOMERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_REQUIREDCUSTOMERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredCustomerCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RequiredCustomerCount { static constexpr ::std::uintptr_t rva = 0xDE3E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredCustomerCount"; using Fn = Fn_set_RequiredCustomerCount; };
    ::System::Void set_RequiredCustomerCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_REQUIREDCUSTOMERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_REQUIREDCUSTOMERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCustomerGoal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCustomerGoal { static constexpr ::std::uintptr_t rva = 0xDE3E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCustomerGoal"; using Fn = Fn_IsCustomerGoal; };
    ::System::Boolean IsCustomerGoal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_ISCUSTOMERGOAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_ISCUSTOMERGOAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialGuestStates = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialGuestStates { static constexpr ::std::uintptr_t rva = 0xDE3E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialGuestStates"; using Fn = Fn_get_SpecialGuestStates; };
    ::Il2CppObject* get_SpecialGuestStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_SPECIALGUESTSTATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_SPECIALGUESTSTATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSpecialGuestStates = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetSpecialGuestStates { static constexpr ::std::uintptr_t rva = 0xDE3E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpecialGuestStates"; using Fn = Fn_SetSpecialGuestStates; };
    ::System::Void SetSpecialGuestStates(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETSPECIALGUESTSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETSPECIALGUESTSTATES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLevelGoal = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLevelGoal { static constexpr ::std::uintptr_t rva = 0xDE3E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevelGoal"; using Fn = Fn_SetLevelGoal; };
    ::System::Void SetLevelGoal(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETLEVELGOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETLEVELGOAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ShowGreedyBubble = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowGreedyBubble { static constexpr ::std::uintptr_t rva = 0xDE3E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowGreedyBubble"; using Fn = Fn_get_ShowGreedyBubble; };
    ::System::Boolean get_ShowGreedyBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_SHOWGREEDYBUBBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_GET_SHOWGREEDYBUBBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowGreedyBubble = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowGreedyBubble { static constexpr ::std::uintptr_t rva = 0xDE3E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowGreedyBubble"; using Fn = Fn_set_ShowGreedyBubble; };
    ::System::Void set_ShowGreedyBubble(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_SHOWGREEDYBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SET_SHOWGREEDYBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowGreedyBubble = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowGreedyBubble { static constexpr ::std::uintptr_t rva = 0xDE3E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowGreedyBubble"; using Fn = Fn_SetShowGreedyBubble; };
    ::System::Void SetShowGreedyBubble(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETSHOWGREEDYBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_SETSHOWGREEDYBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartBusiness = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartBusiness { static constexpr ::std::uintptr_t rva = 0xDE3E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBusiness"; using Fn = Fn_StartBusiness; };
    ::System::Void StartBusiness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_STARTBUSINESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEDIALOGVIEWMODEL_STARTBUSINESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDateDialogViewModel) == 0x58, "ComicDessertDateDialogViewModel size mismatch");
static_assert(offsetof(ComicDessertDateDialogViewModel, m_LevelStartFlowService) == 0x10, "ComicDessertDateDialogViewModel.m_LevelStartFlowService offset mismatch");
static_assert(offsetof(ComicDessertDateDialogViewModel, m_SpecialGuestStates) == 0x18, "ComicDessertDateDialogViewModel.m_SpecialGuestStates offset mismatch");
static_assert(offsetof(ComicDessertDateDialogViewModel, m_DateItems) == 0x20, "ComicDessertDateDialogViewModel.m_DateItems offset mismatch");
static_assert(offsetof(ComicDessertDateDialogViewModel, m_RequiredCustomerCount_k_u_BackingField) == 0x28, "ComicDessertDateDialogViewModel.m_RequiredCustomerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDateDialogViewModel, m_RequiredCoin_k_u_BackingField) == 0x2C, "ComicDessertDateDialogViewModel.m_RequiredCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDateDialogViewModel, m_ShowGreedyBubble_k_u_BackingField) == 0x30, "ComicDessertDateDialogViewModel.m_ShowGreedyBubble_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDateDialogViewModel, m_Title_k_u_BackingField) == 0x38, "ComicDessertDateDialogViewModel.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDateDialogViewModel, m_TitleDesc_k_u_BackingField) == 0x48, "ComicDessertDateDialogViewModel.m_TitleDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert

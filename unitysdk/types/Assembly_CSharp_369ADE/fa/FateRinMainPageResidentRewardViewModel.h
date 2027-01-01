#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE272BC0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_REFRESHCOLLECTEDNUMBERS_OFFSET UNITYSDK_OFFSET(0xE272D20)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SHOWRESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xE273300)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_TRIGGERREFRESH_OFFSET UNITYSDK_OFFSET(0xE273380)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_COLLECTEDNUM_OFFSET UNITYSDK_OFFSET(0xE2733D0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_COLLECTEDNUM_OFFSET UNITYSDK_OFFSET(0xE2733E0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0xE2733F0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0xE273400)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0xE273410)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_SHOWRESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xE273460)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_SHOWRESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xE273470)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_TRIGGERREFRESH_OFFSET UNITYSDK_OFFSET(0xE273480)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_TRIGGERREFRESH_OFFSET UNITYSDK_OFFSET(0xE273490)

namespace RPG::Client::FateRin::MainPage {
namespace offsets {
struct FateRinMainPageResidentRewardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85343u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowResidentReward_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x28u;
    static constexpr ::std::size_t kField_m_Repository = 0x30u;
    static constexpr ::std::size_t kField_m_TriggerRefresh_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TotalNum_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CollectedNum_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE272BC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCollectedNumbers = 0xE272D20u;
    static constexpr ::std::uintptr_t kRva_m_ShowResidentReward = 0xE273300u;
    static constexpr ::std::uintptr_t kRva_m_TriggerRefresh = 0xE273380u;
    static constexpr ::std::uintptr_t kRva_get_CollectedNum = 0xE2733D0u;
    static constexpr ::std::uintptr_t kRva_set_CollectedNum = 0xE2733E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalNum = 0xE2733F0u;
    static constexpr ::std::uintptr_t kRva_set_TotalNum = 0xE273400u;
    static constexpr ::std::uintptr_t kRva_get_IsAllCollected = 0xE273410u;
    static constexpr ::std::uintptr_t kRva_get_ShowResidentReward = 0xE273460u;
    static constexpr ::std::uintptr_t kRva_set_ShowResidentReward = 0xE273470u;
    static constexpr ::std::uintptr_t kRva_get_TriggerRefresh = 0xE273480u;
    static constexpr ::std::uintptr_t kRva_set_TriggerRefresh = 0xE273490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinMainPageResidentRewardViewModel_TypeDefinitionIndex = 85343u;
#pragma pack(push, 1)
class FateRinMainPageResidentRewardViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::CEEGMMCFCBG* m_ShowResidentReward_k_u_BackingField; // 0x20
    ::ELDKPCBCIIO* m_UIPresentService; // 0x28
    ::MCPENPHEEFF* m_Repository; // 0x30
    ::CEEGMMCFCBG* m_TriggerRefresh_k_u_BackingField; // 0x38
    ::System::UInt32 m_TotalNum_k_u_BackingField; // 0x40
    ::System::UInt32 m_CollectedNum_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ELDKPCBCIIO*, ::MCPENPHEEFF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE272BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ELDKPCBCIIO* a1, ::MCPENPHEEFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELDKPCBCIIO*, ::MCPENPHEEFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshCollectedNumbers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCollectedNumbers { static constexpr ::std::uintptr_t rva = 0xE272D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCollectedNumbers"; using Fn = Fn_m_RefreshCollectedNumbers; };
    ::System::Void m_RefreshCollectedNumbers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_REFRESHCOLLECTEDNUMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_REFRESHCOLLECTEDNUMBERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowResidentReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowResidentReward { static constexpr ::std::uintptr_t rva = 0xE273300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowResidentReward"; using Fn = Fn_m_ShowResidentReward; };
    ::System::Void m_ShowResidentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SHOWRESIDENTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SHOWRESIDENTREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerRefresh { static constexpr ::std::uintptr_t rva = 0xE273380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerRefresh"; using Fn = Fn_m_TriggerRefresh; };
    ::System::Void m_TriggerRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_TRIGGERREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_TRIGGERREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollectedNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectedNum { static constexpr ::std::uintptr_t rva = 0xE2733D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectedNum"; using Fn = Fn_get_CollectedNum; };
    ::System::UInt32 get_CollectedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_COLLECTEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_COLLECTEDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CollectedNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CollectedNum { static constexpr ::std::uintptr_t rva = 0xE2733E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CollectedNum"; using Fn = Fn_set_CollectedNum; };
    ::System::Void set_CollectedNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_COLLECTEDNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_COLLECTEDNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNum { static constexpr ::std::uintptr_t rva = 0xE2733F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalNum"; using Fn = Fn_get_TotalNum; };
    ::System::UInt32 get_TotalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_TOTALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_TOTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalNum { static constexpr ::std::uintptr_t rva = 0xE273400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalNum"; using Fn = Fn_set_TotalNum; };
    ::System::Void set_TotalNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_TOTALNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_TOTALNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAllCollected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllCollected { static constexpr ::std::uintptr_t rva = 0xE273410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllCollected"; using Fn = Fn_get_IsAllCollected; };
    ::System::Boolean get_IsAllCollected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_ISALLCOLLECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_ISALLCOLLECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowResidentReward = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowResidentReward { static constexpr ::std::uintptr_t rva = 0xE273460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowResidentReward"; using Fn = Fn_get_ShowResidentReward; };
    ::CEEGMMCFCBG* get_ShowResidentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_SHOWRESIDENTREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_SHOWRESIDENTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowResidentReward = ::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_set_ShowResidentReward { static constexpr ::std::uintptr_t rva = 0xE273470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowResidentReward"; using Fn = Fn_set_ShowResidentReward; };
    ::System::Void set_ShowResidentReward(::CEEGMMCFCBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_SHOWRESIDENTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_SHOWRESIDENTREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerRefresh = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerRefresh { static constexpr ::std::uintptr_t rva = 0xE273480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerRefresh"; using Fn = Fn_get_TriggerRefresh; };
    ::CEEGMMCFCBG* get_TriggerRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_TRIGGERREFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_GET_TRIGGERREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerRefresh = ::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_set_TriggerRefresh { static constexpr ::std::uintptr_t rva = 0xE273490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerRefresh"; using Fn = Fn_set_TriggerRefresh; };
    ::System::Void set_TriggerRefresh(::CEEGMMCFCBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_TRIGGERREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGERESIDENTREWARDVIEWMODEL_SET_TRIGGERREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinMainPageResidentRewardViewModel) == 0x48, "FateRinMainPageResidentRewardViewModel size mismatch");
static_assert(offsetof(FateRinMainPageResidentRewardViewModel, m_ShowResidentReward_k_u_BackingField) == 0x20, "FateRinMainPageResidentRewardViewModel.m_ShowResidentReward_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageResidentRewardViewModel, m_UIPresentService) == 0x28, "FateRinMainPageResidentRewardViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinMainPageResidentRewardViewModel, m_Repository) == 0x30, "FateRinMainPageResidentRewardViewModel.m_Repository offset mismatch");
static_assert(offsetof(FateRinMainPageResidentRewardViewModel, m_TriggerRefresh_k_u_BackingField) == 0x38, "FateRinMainPageResidentRewardViewModel.m_TriggerRefresh_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageResidentRewardViewModel, m_TotalNum_k_u_BackingField) == 0x40, "FateRinMainPageResidentRewardViewModel.m_TotalNum_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageResidentRewardViewModel, m_CollectedNum_k_u_BackingField) == 0x44, "FateRinMainPageResidentRewardViewModel.m_CollectedNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::MainPage

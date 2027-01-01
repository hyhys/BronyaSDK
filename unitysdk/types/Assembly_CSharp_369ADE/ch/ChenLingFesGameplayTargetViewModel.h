#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingFesGameplayTargetPage.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingFesGameplayTargetShowMode.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCFE330)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCFE210)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCFE3A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_SYNCGAMEWEEKDATA_OFFSET UNITYSDK_OFFSET(0xDCFE470)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_ONEXIT_OFFSET UNITYSDK_OFFSET(0xDCFEC60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_TRYSWITCHTOWEEKTARGET_OFFSET UNITYSDK_OFFSET(0xDCFEE70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_ISSHOWGLOBALTARGET_OFFSET UNITYSDK_OFFSET(0xDCFEC10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_CANSWITCHFROMGLOBALTOWEEK_OFFSET UNITYSDK_OFFSET(0xDCFEE10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_ISENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDCFEF00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_WEEKINDEX_OFFSET UNITYSDK_OFFSET(0xDCFEF50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_WEEKTITLE_OFFSET UNITYSDK_OFFSET(0xDCFEFA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_WEEKSUBTITLE_OFFSET UNITYSDK_OFFSET(0xDCFF330)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xDCFF610)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_PROGRESSBEFORE_OFFSET UNITYSDK_OFFSET(0xDCFF800)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_EXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCFF9F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_SET_EXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCFFA00)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayTargetViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86831u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_CurWeekItemVM = 0x28u;
    static constexpr ::std::size_t kField_WeekItemVMs = 0x30u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x38u;
    static constexpr ::std::size_t kField_m_ExitCommand_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ShowMode = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentPage = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCFE330u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCFE210u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCFE3A0u;
    static constexpr ::std::uintptr_t kRva_m_SyncGameWeekData = 0xDCFE470u;
    static constexpr ::std::uintptr_t kRva_m_OnExit = 0xDCFEC60u;
    static constexpr ::std::uintptr_t kRva_TrySwitchToWeekTarget = 0xDCFEE70u;
    static constexpr ::std::uintptr_t kRva_get_IsShowGlobalTarget = 0xDCFEC10u;
    static constexpr ::std::uintptr_t kRva_get_CanSwitchFromGlobalToWeek = 0xDCFEE10u;
    static constexpr ::std::uintptr_t kRva_get_IsEndlessMode = 0xDCFEF00u;
    static constexpr ::std::uintptr_t kRva_get_WeekIndex = 0xDCFEF50u;
    static constexpr ::std::uintptr_t kRva_get_WeekTitle = 0xDCFEFA0u;
    static constexpr ::std::uintptr_t kRva_get_WeekSubTitle = 0xDCFF330u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xDCFF610u;
    static constexpr ::std::uintptr_t kRva_get_ProgressBefore = 0xDCFF800u;
    static constexpr ::std::uintptr_t kRva_get_ExitCommand = 0xDCFF9F0u;
    static constexpr ::std::uintptr_t kRva_set_ExitCommand = 0xDCFFA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayTargetViewModel_TypeDefinitionIndex = 86831u;
#pragma pack(push, 1)
class ChenLingFesGameplayTargetViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel__u_u_c;
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel* CurWeekItemVM; // 0x28
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetItemViewModel*>* WeekItemVMs; // 0x30
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x38
    ::Sofa::Core::SimpleCommand* m_ExitCommand_k_u_BackingField; // 0x40
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetShowMode m_ShowMode; // 0x48
    ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetPage m_CurrentPage; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCFE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetShowMode, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCFE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetShowMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, ::RPG::Client::ChenLingFes::ChenLingFesGameplayTargetShowMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCFE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncGameWeekData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncGameWeekData { static constexpr ::std::uintptr_t rva = 0xDCFE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGameWeekData"; using Fn = Fn_m_SyncGameWeekData; };
    ::System::Void m_SyncGameWeekData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_SYNCGAMEWEEKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_SYNCGAMEWEEKDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExit { static constexpr ::std::uintptr_t rva = 0xDCFEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExit"; using Fn = Fn_m_OnExit; };
    ::System::Void m_OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySwitchToWeekTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySwitchToWeekTarget { static constexpr ::std::uintptr_t rva = 0xDCFEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySwitchToWeekTarget"; using Fn = Fn_TrySwitchToWeekTarget; };
    ::System::Boolean TrySwitchToWeekTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_TRYSWITCHTOWEEKTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_TRYSWITCHTOWEEKTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowGlobalTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowGlobalTarget { static constexpr ::std::uintptr_t rva = 0xDCFEC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowGlobalTarget"; using Fn = Fn_get_IsShowGlobalTarget; };
    ::System::Boolean get_IsShowGlobalTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_ISSHOWGLOBALTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_ISSHOWGLOBALTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanSwitchFromGlobalToWeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSwitchFromGlobalToWeek { static constexpr ::std::uintptr_t rva = 0xDCFEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSwitchFromGlobalToWeek"; using Fn = Fn_get_CanSwitchFromGlobalToWeek; };
    ::System::Boolean get_CanSwitchFromGlobalToWeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_CANSWITCHFROMGLOBALTOWEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_CANSWITCHFROMGLOBALTOWEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEndlessMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndlessMode { static constexpr ::std::uintptr_t rva = 0xDCFEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEndlessMode"; using Fn = Fn_get_IsEndlessMode; };
    ::System::Boolean get_IsEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_ISENDLESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_ISENDLESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeekIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekIndex { static constexpr ::std::uintptr_t rva = 0xDCFEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekIndex"; using Fn = Fn_get_WeekIndex; };
    ::System::Int32 get_WeekIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_WEEKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_WEEKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeekTitle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekTitle { static constexpr ::std::uintptr_t rva = 0xDCFEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekTitle"; using Fn = Fn_get_WeekTitle; };
    ::System::String* get_WeekTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_WEEKTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_WEEKTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeekSubTitle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekSubTitle { static constexpr ::std::uintptr_t rva = 0xDCFF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekSubTitle"; using Fn = Fn_get_WeekSubTitle; };
    ::System::String* get_WeekSubTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_WEEKSUBTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_WEEKSUBTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xDCFF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressBefore = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressBefore { static constexpr ::std::uintptr_t rva = 0xDCFF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressBefore"; using Fn = Fn_get_ProgressBefore; };
    ::System::Single get_ProgressBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_PROGRESSBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_PROGRESSBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitCommand { static constexpr ::std::uintptr_t rva = 0xDCFF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitCommand"; using Fn = Fn_get_ExitCommand; };
    ::Sofa::Core::SimpleCommand* get_ExitCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_EXITCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_GET_EXITCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExitCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ExitCommand { static constexpr ::std::uintptr_t rva = 0xDCFFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExitCommand"; using Fn = Fn_set_ExitCommand; };
    ::System::Void set_ExitCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_SET_EXITCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYTARGETVIEWMODEL_SET_EXITCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayTargetViewModel) == 0x50, "ChenLingFesGameplayTargetViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetViewModel, m_Messenger) == 0x20, "ChenLingFesGameplayTargetViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetViewModel, CurWeekItemVM) == 0x28, "ChenLingFesGameplayTargetViewModel.CurWeekItemVM offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetViewModel, WeekItemVMs) == 0x30, "ChenLingFesGameplayTargetViewModel.WeekItemVMs offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetViewModel, m_GameplayBridge) == 0x38, "ChenLingFesGameplayTargetViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetViewModel, m_ExitCommand_k_u_BackingField) == 0x40, "ChenLingFesGameplayTargetViewModel.m_ExitCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetViewModel, m_ShowMode) == 0x48, "ChenLingFesGameplayTargetViewModel.m_ShowMode offset mismatch");
static_assert(offsetof(ChenLingFesGameplayTargetViewModel, m_CurrentPage) == 0x4C, "ChenLingFesGameplayTargetViewModel.m_CurrentPage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

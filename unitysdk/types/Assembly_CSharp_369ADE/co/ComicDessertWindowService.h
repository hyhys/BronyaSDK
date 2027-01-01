#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIMGBHJFAFK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKFCPCNGNEC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIJLBJIKKNJ.h"

#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE42D00)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWMAINPAGE_OFFSET UNITYSDK_OFFSET(0xDE4AC90)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWDATEDIALOG_OFFSET UNITYSDK_OFFSET(0xDE4AD50)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWUPGRADEDIALOG_OFFSET UNITYSDK_OFFSET(0xDE41AC0)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWCOMICUNLOCKDIALOG_OFFSET UNITYSDK_OFFSET(0xDE4AE60)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWFORUMDIALOG_OFFSET UNITYSDK_OFFSET(0xDE4B040)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWPICTUREGUIDEPAGE_OFFSET UNITYSDK_OFFSET(0xDE415B0)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWPICTUREDETAILDIALOG_OFFSET UNITYSDK_OFFSET(0xDE44FD0)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWLIMITEDREWARDPAGE_OFFSET UNITYSDK_OFFSET(0xDE41960)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWRESIDENTREWARDDIALOG_OFFSET UNITYSDK_OFFSET(0xDE417E0)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWSETTLEMENTPAGE_OFFSET UNITYSDK_OFFSET(0xDE4B210)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_CLOSESETTLEMENTPAGE_OFFSET UNITYSDK_OFFSET(0xDE4B370)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_TRYSHOWPROGRESSUPDIALOG_OFFSET UNITYSDK_OFFSET(0xDE41C80)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_CLOSEMAINPAGE_OFFSET UNITYSDK_OFFSET(0xDE4B450)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWMAINPAGE_OFFSET_2 UNITYSDK_OFFSET(0xDE4B510)
#define RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_LOGERROR_OFFSET UNITYSDK_OFFSET(0xDE4B3D0)

namespace RPG::Client::ComicDessert::Service {
namespace offsets {
struct ComicDessertWindowService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78395u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SandboxService = 0x10u;
    static constexpr ::std::size_t kField_m_CycleConfigRepository = 0x18u;
    static constexpr ::std::size_t kField_m_LongTailService = 0x20u;
    static constexpr ::std::size_t kField_m_UpgradeDomainService = 0x28u;
    static constexpr ::std::size_t kField_m_ProgressService = 0x30u;
    static constexpr ::std::size_t kField_m_SettlementPage = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE42D00u;
    static constexpr ::std::uintptr_t kRva_ShowMainPage = 0xDE4AC90u;
    static constexpr ::std::uintptr_t kRva_ShowDateDialog = 0xDE4AD50u;
    static constexpr ::std::uintptr_t kRva_ShowUpgradeDialog = 0xDE41AC0u;
    static constexpr ::std::uintptr_t kRva_ShowComicUnlockDialog = 0xDE4AE60u;
    static constexpr ::std::uintptr_t kRva_ShowForumDialog = 0xDE4B040u;
    static constexpr ::std::uintptr_t kRva_ShowPictureGuidePage = 0xDE415B0u;
    static constexpr ::std::uintptr_t kRva_ShowPictureDetailDialog = 0xDE44FD0u;
    static constexpr ::std::uintptr_t kRva_ShowLimitedRewardPage = 0xDE41960u;
    static constexpr ::std::uintptr_t kRva_ShowResidentRewardDialog = 0xDE417E0u;
    static constexpr ::std::uintptr_t kRva_ShowSettlementPage = 0xDE4B210u;
    static constexpr ::std::uintptr_t kRva_CloseSettlementPage = 0xDE4B370u;
    static constexpr ::std::uintptr_t kRva_TryShowProgressUpDialog = 0xDE41C80u;
    static constexpr ::std::uintptr_t kRva_CloseMainPage = 0xDE4B450u;
    static constexpr ::std::uintptr_t kRva_m_ShowMainPage = 0xDE4B510u;
    static constexpr ::std::uintptr_t kRva_m_LogError = 0xDE4B3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertWindowService_TypeDefinitionIndex = 78395u;
#pragma pack(push, 1)
class ComicDessertWindowService : public ::Il2CppObject {
public:
    ::BACPDKLFMAF* m_SandboxService; // 0x10
    ::DNDEALPLBBA* m_CycleConfigRepository; // 0x18
    ::AMOGJEDKANE* m_LongTailService; // 0x20
    ::OLKIGNMJDMA* m_UpgradeDomainService; // 0x28
    ::FFOAFCPMFCA* m_ProgressService; // 0x30
    ::RPG::Client::LuaUIController* m_SettlementPage; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BACPDKLFMAF*, ::FFOAFCPMFCA*, ::AMOGJEDKANE*, ::DNDEALPLBBA*, ::OLKIGNMJDMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE42D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BACPDKLFMAF* a1, ::FFOAFCPMFCA* a2, ::AMOGJEDKANE* a3, ::DNDEALPLBBA* a4, ::OLKIGNMJDMA* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BACPDKLFMAF*, ::FFOAFCPMFCA*, ::AMOGJEDKANE*, ::DNDEALPLBBA*, ::OLKIGNMJDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShowMainPage = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowMainPage { static constexpr ::std::uintptr_t rva = 0xDE4AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMainPage"; using Fn = Fn_ShowMainPage; };
    ::RPG::Client::Promises::IPromise* ShowMainPage(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWMAINPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWMAINPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowDateDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowDateDialog { static constexpr ::std::uintptr_t rva = 0xDE4AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDateDialog"; using Fn = Fn_ShowDateDialog; };
    ::System::Void ShowDateDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWDATEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWDATEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowUpgradeDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowUpgradeDialog { static constexpr ::std::uintptr_t rva = 0xDE41AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUpgradeDialog"; using Fn = Fn_ShowUpgradeDialog; };
    ::System::Void ShowUpgradeDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWUPGRADEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWUPGRADEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowComicUnlockDialog = ::System::Void (*)(void*, ::OIJLBJIKKNJ, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowComicUnlockDialog { static constexpr ::std::uintptr_t rva = 0xDE4AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowComicUnlockDialog"; using Fn = Fn_ShowComicUnlockDialog; };
    ::System::Void ShowComicUnlockDialog(::OIJLBJIKKNJ a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWCOMICUNLOCKDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJLBJIKKNJ, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWCOMICUNLOCKDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowForumDialog = ::System::Void (*)(void*, ::AIMGBHJFAFK, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowForumDialog { static constexpr ::std::uintptr_t rva = 0xDE4B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowForumDialog"; using Fn = Fn_ShowForumDialog; };
    ::System::Void ShowForumDialog(::AIMGBHJFAFK a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWFORUMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIMGBHJFAFK, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWFORUMDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowPictureGuidePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPictureGuidePage { static constexpr ::std::uintptr_t rva = 0xDE415B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPictureGuidePage"; using Fn = Fn_ShowPictureGuidePage; };
    ::System::Void ShowPictureGuidePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWPICTUREGUIDEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWPICTUREGUIDEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPictureDetailDialog = ::System::Void (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*);
    struct Hook_ShowPictureDetailDialog { static constexpr ::std::uintptr_t rva = 0xDE44FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPictureDetailDialog"; using Fn = Fn_ShowPictureDetailDialog; };
    ::System::Void ShowPictureDetailDialog(::CKFCPCNGNEC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWPICTUREDETAILDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWPICTUREDETAILDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowLimitedRewardPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowLimitedRewardPage { static constexpr ::std::uintptr_t rva = 0xDE41960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLimitedRewardPage"; using Fn = Fn_ShowLimitedRewardPage; };
    ::System::Void ShowLimitedRewardPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWLIMITEDREWARDPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWLIMITEDREWARDPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowResidentRewardDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowResidentRewardDialog { static constexpr ::std::uintptr_t rva = 0xDE417E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowResidentRewardDialog"; using Fn = Fn_ShowResidentRewardDialog; };
    ::System::Void ShowResidentRewardDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWRESIDENTREWARDDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWRESIDENTREWARDDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowSettlementPage = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSettlementViewModel*, const ::MethodInfo*);
    struct Hook_ShowSettlementPage { static constexpr ::std::uintptr_t rva = 0xDE4B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSettlementPage"; using Fn = Fn_ShowSettlementPage; };
    ::System::Boolean ShowSettlementPage(::RPG::Client::LittleGame::ComicDessert::ComicDessertSettlementViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWSETTLEMENTPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSettlementViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWSETTLEMENTPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseSettlementPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseSettlementPage { static constexpr ::std::uintptr_t rva = 0xDE4B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseSettlementPage"; using Fn = Fn_CloseSettlementPage; };
    ::System::Void CloseSettlementPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_CLOSESETTLEMENTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_CLOSESETTLEMENTPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowProgressUpDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowProgressUpDialog { static constexpr ::std::uintptr_t rva = 0xDE41C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowProgressUpDialog"; using Fn = Fn_TryShowProgressUpDialog; };
    ::System::Void TryShowProgressUpDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_TRYSHOWPROGRESSUPDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_TRYSHOWPROGRESSUPDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseMainPage { static constexpr ::std::uintptr_t rva = 0xDE4B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseMainPage"; using Fn = Fn_CloseMainPage; };
    ::System::Void CloseMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_CLOSEMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_CLOSEMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowMainPage { static constexpr ::std::uintptr_t rva = 0xDE4B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowMainPage"; using Fn = Fn_m_ShowMainPage; };
    ::System::Void m_ShowMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWMAINPAGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_SHOWMAINPAGE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LogError = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LogError { static constexpr ::std::uintptr_t rva = 0xDE4B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogError"; using Fn = Fn_m_LogError; };
    static ::System::Void m_LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_SERVICE_COMICDESSERTWINDOWSERVICE_LOGERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertWindowService) == 0x40, "ComicDessertWindowService size mismatch");
static_assert(offsetof(ComicDessertWindowService, m_SandboxService) == 0x10, "ComicDessertWindowService.m_SandboxService offset mismatch");
static_assert(offsetof(ComicDessertWindowService, m_CycleConfigRepository) == 0x18, "ComicDessertWindowService.m_CycleConfigRepository offset mismatch");
static_assert(offsetof(ComicDessertWindowService, m_LongTailService) == 0x20, "ComicDessertWindowService.m_LongTailService offset mismatch");
static_assert(offsetof(ComicDessertWindowService, m_UpgradeDomainService) == 0x28, "ComicDessertWindowService.m_UpgradeDomainService offset mismatch");
static_assert(offsetof(ComicDessertWindowService, m_ProgressService) == 0x30, "ComicDessertWindowService.m_ProgressService offset mismatch");
static_assert(offsetof(ComicDessertWindowService, m_SettlementPage) == 0x38, "ComicDessertWindowService.m_SettlementPage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert::Service

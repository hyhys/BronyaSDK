#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDBEBFC0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xDBEBF00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xDBEBFB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDBEC0B0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDBEC170)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xDBEF290)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xDBEF3D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFTITLE_OFFSET UNITYSDK_OFFSET(0xDBECB00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFEXIT_OFFSET UNITYSDK_OFFSET(0xDBECF90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFRESULT_OFFSET UNITYSDK_OFFSET(0xDBED7E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFSTAGES_OFFSET UNITYSDK_OFFSET(0xDBEDF70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFTARGETLIST_OFFSET UNITYSDK_OFFSET(0xDBEE290)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFPASSTARGET_OFFSET UNITYSDK_OFFSET(0xDBEE510)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFREWARDLIST_OFFSET UNITYSDK_OFFSET(0xDBEED30)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_SETUPFADEINANIMATION_OFFSET UNITYSDK_OFFSET(0xDBEF060)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xDBEF190)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_CREATEANIMATIONCOROUTINE_OFFSET UNITYSDK_OFFSET(0xDBEF5A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFREWARDLIST_B_16_0_OFFSET UNITYSDK_OFFSET(0xDBEF630)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceResultWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86993u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Binder = 0x68u;
    static constexpr ::std::size_t kField_m_Disposed = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBEBFC0u;
    static constexpr ::std::uintptr_t kRva_get_u_TypedDataContext = 0xDBEBF00u;
    static constexpr ::std::uintptr_t kRva_set_u_TypedDataContext = 0xDBEBFB0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDBEC0B0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDBEC170u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xDBEF290u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xDBEF3D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModelOfTitle = 0xDBECB00u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModelOfExit = 0xDBECF90u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModelOfResult = 0xDBED7E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModelOfStages = 0xDBEDF70u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModelOfTargetList = 0xDBEE290u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModelOfPassTarget = 0xDBEE510u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModelOfRewardList = 0xDBEED30u;
    static constexpr ::std::uintptr_t kRva_m_SetupFadeInAnimation = 0xDBEF060u;
    static constexpr ::std::uintptr_t kRva_m_PlayAnimation = 0xDBEF190u;
    static constexpr ::std::uintptr_t kRva_m_CreateAnimationCoroutine = 0xDBEF5A0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModelOfRewardList_b_u_16_0 = 0xDBEF630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceResultWindow_TypeDefinitionIndex = 86993u;
#pragma pack(push, 1)
class ChallengeTierceResultWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::Challenge::Tierce::ChallengeTierceResultWindow__u_u_c;
    using u_u_CreateAnimationCoroutine_d_u_19 = ::RPG::Client::Challenge::Tierce::ChallengeTierceResultWindow__u_u_CreateAnimationCoroutine_d_u_19;
    ::RPG::Client::Challenge::Tierce::ChallengeTierceResultWindowBinder* m_Binder; // 0x68
    ::System::Boolean m_Disposed; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PIMCPBPFGMB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBEBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PIMCPBPFGMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIMCPBPFGMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_TypedDataContext = ::PIMCPBPFGMB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xDBEBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TypedDataContext"; using Fn = Fn_get_u_TypedDataContext; };
    ::PIMCPBPFGMB* get_u_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIMCPBPFGMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_TypedDataContext = ::System::Void (*)(void*, ::PIMCPBPFGMB*, const ::MethodInfo*);
    struct Hook_set_u_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xDBEBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__TypedDataContext"; using Fn = Fn_set_u_TypedDataContext; };
    ::System::Void set_u_TypedDataContext(::PIMCPBPFGMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIMCPBPFGMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDBEC0B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDBEC170u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xDBEF290u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xDBEF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindViewModelOfTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModelOfTitle { static constexpr ::std::uintptr_t rva = 0xDBECB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindViewModelOfTitle"; using Fn = Fn_m_OnBindViewModelOfTitle; };
    ::System::Void m_OnBindViewModelOfTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFTITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModelOfExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModelOfExit { static constexpr ::std::uintptr_t rva = 0xDBECF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindViewModelOfExit"; using Fn = Fn_m_OnBindViewModelOfExit; };
    ::System::Void m_OnBindViewModelOfExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModelOfResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModelOfResult { static constexpr ::std::uintptr_t rva = 0xDBED7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindViewModelOfResult"; using Fn = Fn_m_OnBindViewModelOfResult; };
    ::System::Void m_OnBindViewModelOfResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModelOfStages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModelOfStages { static constexpr ::std::uintptr_t rva = 0xDBEDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindViewModelOfStages"; using Fn = Fn_m_OnBindViewModelOfStages; };
    ::System::Void m_OnBindViewModelOfStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFSTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFSTAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModelOfTargetList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModelOfTargetList { static constexpr ::std::uintptr_t rva = 0xDBEE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindViewModelOfTargetList"; using Fn = Fn_m_OnBindViewModelOfTargetList; };
    ::System::Void m_OnBindViewModelOfTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFTARGETLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFTARGETLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModelOfPassTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModelOfPassTarget { static constexpr ::std::uintptr_t rva = 0xDBEE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindViewModelOfPassTarget"; using Fn = Fn_m_OnBindViewModelOfPassTarget; };
    ::System::Void m_OnBindViewModelOfPassTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFPASSTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFPASSTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModelOfRewardList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModelOfRewardList { static constexpr ::std::uintptr_t rva = 0xDBEED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindViewModelOfRewardList"; using Fn = Fn_m_OnBindViewModelOfRewardList; };
    ::System::Void m_OnBindViewModelOfRewardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFREWARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFREWARDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupFadeInAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupFadeInAnimation { static constexpr ::std::uintptr_t rva = 0xDBEF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupFadeInAnimation"; using Fn = Fn_m_SetupFadeInAnimation; };
    ::System::Void m_SetupFadeInAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_SETUPFADEINANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_SETUPFADEINANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayAnimation { static constexpr ::std::uintptr_t rva = 0xDBEF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayAnimation"; using Fn = Fn_m_PlayAnimation; };
    ::System::Void m_PlayAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_PLAYANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_PLAYANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAnimationCoroutine = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAnimationCoroutine { static constexpr ::std::uintptr_t rva = 0xDBEF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAnimationCoroutine"; using Fn = Fn_m_CreateAnimationCoroutine; };
    ::System::Collections::IEnumerator* m_CreateAnimationCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_CREATEANIMATIONCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_CREATEANIMATIONCOROUTINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModelOfRewardList_b_u_16_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModelOfRewardList_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xDBEF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModelOfRewardList>b__16_0"; using Fn = Fn_u_u_OnBindViewModelOfRewardList_b_u_16_0; };
    ::System::Void u_u_OnBindViewModelOfRewardList_b_u_16_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFREWARDLIST_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTWINDOW_ONBINDVIEWMODELOFREWARDLIST_B_16_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceResultWindow) == 0x78, "ChallengeTierceResultWindow size mismatch");
static_assert(offsetof(ChallengeTierceResultWindow, m_Binder) == 0x68, "ChallengeTierceResultWindow.m_Binder offset mismatch");
static_assert(offsetof(ChallengeTierceResultWindow, m_Disposed) == 0x70, "ChallengeTierceResultWindow.m_Disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDD1C3E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDD1C4D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD1C6C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xDD1CED0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_SUBSCRIBEMESSAGES_OFFSET UNITYSDK_OFFSET(0xDD1CBF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONCLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDD1CF30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_SETUPNORMALMODE_OFFSET UNITYSDK_OFFSET(0xDD1CD90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_SETUPENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDD1CCB0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDD1CB40)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesWeekSettleInfoWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86789u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AwardInfoControl = 0x68u;
    static constexpr ::std::size_t kField_m_Messenger = 0x70u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x78u;
    static constexpr ::std::size_t kField_m_ModeStateCtrl = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD1C3E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDD1C4D0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDD1C6C0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xDD1CED0u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessages = 0xDD1CBF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCloseMessage = 0xDD1CF30u;
    static constexpr ::std::uintptr_t kRva_m_SetupNormalMode = 0xDD1CD90u;
    static constexpr ::std::uintptr_t kRva_m_SetupEndlessMode = 0xDD1CCB0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xDD1CB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesWeekSettleInfoWindow_TypeDefinitionIndex = 86789u;
#pragma pack(push, 1)
class ChenLingFesWeekSettleInfoWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoWindow__u_u_c;
    ::RPG::Client::ChenLingFes::ChenLingFesGameAwardInfoControl* m_AwardInfoControl; // 0x68
    ::OBJANKHLNGO* m_Messenger; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x78
    ::RPG::Client::UIStateCtrl* m_ModeStateCtrl; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD1C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDD1C4D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDD1C6C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xDD1CED0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SubscribeMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessages { static constexpr ::std::uintptr_t rva = 0xDD1CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessages"; using Fn = Fn_m_SubscribeMessages; };
    ::System::Void m_SubscribeMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_SUBSCRIBEMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_SUBSCRIBEMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCloseMessage = ::System::Void (*)(void*, ::IALELFFHPGO*, const ::MethodInfo*);
    struct Hook_m_OnCloseMessage { static constexpr ::std::uintptr_t rva = 0xDD1CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCloseMessage"; using Fn = Fn_m_OnCloseMessage; };
    ::System::Void m_OnCloseMessage(::IALELFFHPGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONCLOSEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALELFFHPGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_ONCLOSEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupNormalMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupNormalMode { static constexpr ::std::uintptr_t rva = 0xDD1CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupNormalMode"; using Fn = Fn_m_SetupNormalMode; };
    ::System::Void m_SetupNormalMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_SETUPNORMALMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_SETUPNORMALMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupEndlessMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupEndlessMode { static constexpr ::std::uintptr_t rva = 0xDD1CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupEndlessMode"; using Fn = Fn_m_SetupEndlessMode; };
    ::System::Void m_SetupEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_SETUPENDLESSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_SETUPENDLESSMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xDD1CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesWeekSettleInfoViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEINFOWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesWeekSettleInfoWindow) == 0x88, "ChenLingFesWeekSettleInfoWindow size mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoWindow, m_AwardInfoControl) == 0x68, "ChenLingFesWeekSettleInfoWindow.m_AwardInfoControl offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoWindow, m_Messenger) == 0x70, "ChenLingFesWeekSettleInfoWindow.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoWindow, m_BtnClose) == 0x78, "ChenLingFesWeekSettleInfoWindow.m_BtnClose offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleInfoWindow, m_ModeStateCtrl) == 0x80, "ChenLingFesWeekSettleInfoWindow.m_ModeStateCtrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes

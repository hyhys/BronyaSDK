#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0BAB0)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_GET_PEEKAMOUNT_OFFSET UNITYSDK_OFFSET(0x20F0A600)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_GET_MAXMENUWIDTH_OFFSET UNITYSDK_OFFSET(0x20F0A610)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F0A620)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20F0B2F0)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CREATECLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0x20F0ACE0)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_SETRECTSIZE_OFFSET UNITYSDK_OFFSET(0x20F0B5F0)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CLOSEBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x20F0B6C0)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F0B740)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_TABCONTROLLERONACTIVETABCHANGED_OFFSET UNITYSDK_OFFSET(0x20F0BA00)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_OPEN_OFFSET UNITYSDK_OFFSET(0x20F0BA40)
#define SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CLOSE_OFFSET UNITYSDK_OFFSET(0x20F0B700)

namespace SRDebugger::UI {
namespace offsets {
struct MobileMenuController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39572u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__closeButton = 0x48u;
    static constexpr ::std::size_t kField__maxMenuWidth = 0x50u;
    static constexpr ::std::size_t kField__peekAmount = 0x54u;
    static constexpr ::std::size_t kField__targetXPosition = 0x58u;
    static constexpr ::std::size_t kField_Content = 0x60u;
    static constexpr ::std::size_t kField_Menu = 0x68u;
    static constexpr ::std::size_t kField_OpenButton = 0x70u;
    static constexpr ::std::size_t kField_TabController = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0BAB0u;
    static constexpr ::std::uintptr_t kRva_get_PeekAmount = 0x20F0A600u;
    static constexpr ::std::uintptr_t kRva_get_MaxMenuWidth = 0x20F0A610u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F0A620u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20F0B2F0u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_CreateCloseButton = 0x20F0ACE0u;
    static constexpr ::std::uintptr_t kRva_SetRectSize = 0x20F0B5F0u;
    static constexpr ::std::uintptr_t kRva_CloseButtonClicked = 0x20F0B6C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F0B740u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_TabControllerOnActiveTabChanged = 0x20F0BA00u;
    static constexpr ::std::uintptr_t kRva_Open = 0x20F0BA40u;
    static constexpr ::std::uintptr_t kRva_Close = 0x20F0B700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MobileMenuController_TypeDefinitionIndex = 39572u;
#pragma pack(push, 1)
class MobileMenuController : public ::SRF::SRMonoBehaviourEx {
public:
    ::UnityEngine::UI::Button* _closeButton; // 0x48
    ::System::Single _maxMenuWidth; // 0x50
    ::System::Single _peekAmount; // 0x54
    ::System::Single _targetXPosition; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::RectTransform* Content; // 0x60
    ::UnityEngine::RectTransform* Menu; // 0x68
    ::UnityEngine::UI::Button* OpenButton; // 0x70
    ::SRDebugger::UI::Other::SRTabController* TabController; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PeekAmount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeekAmount { static constexpr ::std::uintptr_t rva = 0x20F0A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeekAmount"; using Fn = Fn_get_PeekAmount; };
    ::System::Single get_PeekAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_GET_PEEKAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_GET_PEEKAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxMenuWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxMenuWidth { static constexpr ::std::uintptr_t rva = 0x20F0A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxMenuWidth"; using Fn = Fn_get_MaxMenuWidth; };
    ::System::Single get_MaxMenuWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_GET_MAXMENUWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_GET_MAXMENUWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F0A620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20F0B2F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreateCloseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCloseButton { static constexpr ::std::uintptr_t rva = 0x20F0ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCloseButton"; using Fn = Fn_CreateCloseButton; };
    ::System::Void CreateCloseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CREATECLOSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CREATECLOSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRectSize = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetRectSize { static constexpr ::std::uintptr_t rva = 0x20F0B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRectSize"; using Fn = Fn_SetRectSize; };
    ::System::Void SetRectSize(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_SETRECTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_SETRECTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseButtonClicked { static constexpr ::std::uintptr_t rva = 0x20F0B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseButtonClicked"; using Fn = Fn_CloseButtonClicked; };
    ::System::Void CloseButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CLOSEBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CLOSEBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F0B740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TabControllerOnActiveTabChanged = ::System::Void (*)(void*, ::SRDebugger::UI::Other::SRTabController*, ::SRDebugger::UI::Other::SRTab*, const ::MethodInfo*);
    struct Hook_TabControllerOnActiveTabChanged { static constexpr ::std::uintptr_t rva = 0x20F0BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TabControllerOnActiveTabChanged"; using Fn = Fn_TabControllerOnActiveTabChanged; };
    ::System::Void TabControllerOnActiveTabChanged(::SRDebugger::UI::Other::SRTabController* a1, ::SRDebugger::UI::Other::SRTab* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_TABCONTROLLERONACTIVETABCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Other::SRTabController*, ::SRDebugger::UI::Other::SRTab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_TABCONTROLLERONACTIVETABCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Open = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Open { static constexpr ::std::uintptr_t rva = 0x20F0BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Open"; using Fn = Fn_Open; };
    ::System::Void Open(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_OPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_OPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x20F0B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_MOBILEMENUCONTROLLER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MobileMenuController) == 0x80, "MobileMenuController size mismatch");
static_assert(offsetof(MobileMenuController, _closeButton) == 0x48, "MobileMenuController._closeButton offset mismatch");
static_assert(offsetof(MobileMenuController, _maxMenuWidth) == 0x50, "MobileMenuController._maxMenuWidth offset mismatch");
static_assert(offsetof(MobileMenuController, _peekAmount) == 0x54, "MobileMenuController._peekAmount offset mismatch");
static_assert(offsetof(MobileMenuController, _targetXPosition) == 0x58, "MobileMenuController._targetXPosition offset mismatch");
static_assert(offsetof(MobileMenuController, Content) == 0x60, "MobileMenuController.Content offset mismatch");
static_assert(offsetof(MobileMenuController, Menu) == 0x68, "MobileMenuController.Menu offset mismatch");
static_assert(offsetof(MobileMenuController, OpenButton) == 0x70, "MobileMenuController.OpenButton offset mismatch");
static_assert(offsetof(MobileMenuController, TabController) == 0x78, "MobileMenuController.TabController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI

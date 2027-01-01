#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F147E0)
#define SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F12BD0)
#define SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F133D0)
#define SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F13400)
#define SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_ACTIVATEREFRESHEVERYFRAME_OFFSET UNITYSDK_OFFSET(0x20F13410)
#define SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_INTERNALREFRESH_OFFSET UNITYSDK_OFFSET(0x20F12C10)
#define SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_FILLINFOBLOCK_OFFSET UNITYSDK_OFFSET(0x20F135A0)
#define SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_CREATEBLOCK_OFFSET UNITYSDK_OFFSET(0x20F13440)
#define SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x20F14590)

namespace SRDebugger::UI::Tabs {
namespace offsets {
struct InfoTabController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39577u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__infoBlocks = 0x48u;
    static constexpr ::std::size_t kField_InfoBlockPrefab = 0x50u;
    static constexpr ::std::size_t kField_LayoutContainer = 0x58u;
    static constexpr ::std::size_t kField_ToggleButton = 0x60u;
    static constexpr ::std::size_t kField__updateEveryFrame = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F147E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F12BD0u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F133D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F13400u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_ActivateRefreshEveryFrame = 0x20F13410u;
    static constexpr ::std::uintptr_t kRva_InternalRefresh = 0x20F12C10u;
    static constexpr ::std::uintptr_t kRva_FillInfoBlock = 0x20F135A0u;
    static constexpr ::std::uintptr_t kRva_CreateBlock = 0x20F13440u;
    static constexpr ::std::uintptr_t kRva_m_GetLength = 0x20F14590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InfoTabController_TypeDefinitionIndex = 39577u;
#pragma pack(push, 1)
class InfoTabController : public ::SRF::SRMonoBehaviourEx {
public:
    ::Il2CppDictionary<::System::String*, ::SRDebugger::UI::Controls::InfoBlock*>* _infoBlocks; // 0x48
    ::SRDebugger::UI::Controls::InfoBlock* InfoBlockPrefab; // 0x50
    ::UnityEngine::RectTransform* LayoutContainer; // 0x58
    ::SRF::UI::FlashGraphic* ToggleButton; // 0x60
    ::System::Boolean _updateEveryFrame; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F147E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F12BD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F133D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F13400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ActivateRefreshEveryFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivateRefreshEveryFrame { static constexpr ::std::uintptr_t rva = 0x20F13410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateRefreshEveryFrame"; using Fn = Fn_ActivateRefreshEveryFrame; };
    ::System::Void ActivateRefreshEveryFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_ACTIVATEREFRESHEVERYFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_ACTIVATEREFRESHEVERYFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalRefresh { static constexpr ::std::uintptr_t rva = 0x20F12C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRefresh"; using Fn = Fn_InternalRefresh; };
    ::System::Void InternalRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_INTERNALREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_INTERNALREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FillInfoBlock = ::System::Void (*)(void*, ::SRDebugger::UI::Controls::InfoBlock*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillInfoBlock { static constexpr ::std::uintptr_t rva = 0x20F135A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillInfoBlock"; using Fn = Fn_FillInfoBlock; };
    ::System::Void FillInfoBlock(::SRDebugger::UI::Controls::InfoBlock* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_FILLINFOBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Controls::InfoBlock*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_FILLINFOBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateBlock = ::SRDebugger::UI::Controls::InfoBlock* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateBlock { static constexpr ::std::uintptr_t rva = 0x20F13440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBlock"; using Fn = Fn_CreateBlock; };
    ::SRDebugger::UI::Controls::InfoBlock* CreateBlock(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_CREATEBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::UI::Controls::InfoBlock* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_CREATEBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLength = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetLength { static constexpr ::std::uintptr_t rva = 0x20F14590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLength"; using Fn = Fn_m_GetLength; };
    ::System::Int32 m_GetLength(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_GETLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_INFOTABCONTROLLER_GETLENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InfoTabController) == 0x70, "InfoTabController size mismatch");
static_assert(offsetof(InfoTabController, _infoBlocks) == 0x48, "InfoTabController._infoBlocks offset mismatch");
static_assert(offsetof(InfoTabController, InfoBlockPrefab) == 0x50, "InfoTabController.InfoBlockPrefab offset mismatch");
static_assert(offsetof(InfoTabController, LayoutContainer) == 0x58, "InfoTabController.LayoutContainer offset mismatch");
static_assert(offsetof(InfoTabController, ToggleButton) == 0x60, "InfoTabController.ToggleButton offset mismatch");
static_assert(offsetof(InfoTabController, _updateEveryFrame) == 0x68, "InfoTabController._updateEveryFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Tabs

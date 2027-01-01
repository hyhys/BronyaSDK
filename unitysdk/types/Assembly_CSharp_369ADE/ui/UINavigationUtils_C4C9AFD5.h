#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UINAVIGATIONUTILS_SETAUTONAVIGATIONANDOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF83D970)
#define RPG_CLIENT_UINAVIGATIONUTILS_GETVALIDTARGET_OFFSET UNITYSDK_OFFSET(0xF83DF50)
#define RPG_CLIENT_UINAVIGATIONUTILS_BUILDVERTICALNAVIGATION_OFFSET UNITYSDK_OFFSET(0xF83DFF0)
#define RPG_CLIENT_UINAVIGATIONUTILS_BUILDHORIZONTALNAVIGATION_OFFSET UNITYSDK_OFFSET(0xF83E5B0)
#define RPG_CLIENT_UINAVIGATIONUTILS_CLICKGAMEOBJECTBYKEYINPUT_OFFSET UNITYSDK_OFFSET(0xF83EB80)
#define RPG_CLIENT_UINAVIGATIONUTILS_CLICKBUTTONBYKEYINPUT_OFFSET UNITYSDK_OFFSET(0xF83ECC0)
#define RPG_CLIENT_UINAVIGATIONUTILS_CLICKBUTTON_OFFSET UNITYSDK_OFFSET(0xF83EDE0)
#define RPG_CLIENT_UINAVIGATIONUTILS_FINDSELECTABLEBYKEYINPUT_OFFSET UNITYSDK_OFFSET(0xF83ED30)
#define RPG_CLIENT_UINAVIGATIONUTILS_GETMOVEDIRECTIONBYKEYINPUT_OFFSET UNITYSDK_OFFSET(0xF83F150)
#define RPG_CLIENT_UINAVIGATIONUTILS_FINDSELECTABLEBYDIRECTION_OFFSET UNITYSDK_OFFSET(0xF83F1C0)

namespace RPG::Client {
namespace offsets {
struct UINavigationUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetAutoNavigationAndOverride = 0xF83D970u;
    static constexpr ::std::uintptr_t kRva_GetValidTarget = 0xF83DF50u;
    static constexpr ::std::uintptr_t kRva_BuildVerticalNavigation = 0xF83DFF0u;
    static constexpr ::std::uintptr_t kRva_BuildHorizontalNavigation = 0xF83E5B0u;
    static constexpr ::std::uintptr_t kRva_ClickGameObjectByKeyInput = 0xF83EB80u;
    static constexpr ::std::uintptr_t kRva_ClickButtonByKeyInput = 0xF83ECC0u;
    static constexpr ::std::uintptr_t kRva_ClickButton = 0xF83EDE0u;
    static constexpr ::std::uintptr_t kRva_FindSelectableByKeyInput = 0xF83ED30u;
    static constexpr ::std::uintptr_t kRva_GetMoveDirectionByKeyInput = 0xF83F150u;
    static constexpr ::std::uintptr_t kRva_FindSelectableByDirection = 0xF83F1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationUtils_TypeDefinitionIndex = 76520u;
#pragma pack(push, 1)
class UINavigationUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetAutoNavigationAndOverride = ::System::Void (*)(::UnityEngine::UI::Selectable*, ::RPG::Client::UINavigationDirection, ::UnityEngine::UI::Selectable*, const ::MethodInfo*);
    struct Hook_SetAutoNavigationAndOverride { static constexpr ::std::uintptr_t rva = 0xF83D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoNavigationAndOverride"; using Fn = Fn_SetAutoNavigationAndOverride; };
    static ::System::Void SetAutoNavigationAndOverride(::UnityEngine::UI::Selectable* a1, ::RPG::Client::UINavigationDirection a2, ::UnityEngine::UI::Selectable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINAVIGATIONUTILS_SETAUTONAVIGATIONANDOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Selectable*, ::RPG::Client::UINavigationDirection, ::UnityEngine::UI::Selectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINAVIGATIONUTILS_SETAUTONAVIGATIONANDOVERRIDE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetValidTarget = ::UnityEngine::UI::Selectable* (*)(::UnityEngine::UI::Selectable*, const ::MethodInfo*);
    struct Hook_GetValidTarget { static constexpr ::std::uintptr_t rva = 0xF83DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidTarget"; using Fn = Fn_GetValidTarget; };
    static ::UnityEngine::UI::Selectable* GetValidTarget(::UnityEngine::UI::Selectable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINAVIGATIONUTILS_GETVALIDTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(::UnityEngine::UI::Selectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINAVIGATIONUTILS_GETVALIDTARGET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildVerticalNavigation = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BuildVerticalNavigation { static constexpr ::std::uintptr_t rva = 0xF83DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildVerticalNavigation"; using Fn = Fn_BuildVerticalNavigation; };
    static ::System::Void BuildVerticalNavigation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINAVIGATIONUTILS_BUILDVERTICALNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINAVIGATIONUTILS_BUILDVERTICALNAVIGATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildHorizontalNavigation = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BuildHorizontalNavigation { static constexpr ::std::uintptr_t rva = 0xF83E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildHorizontalNavigation"; using Fn = Fn_BuildHorizontalNavigation; };
    static ::System::Void BuildHorizontalNavigation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINAVIGATIONUTILS_BUILDHORIZONTALNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINAVIGATIONUTILS_BUILDHORIZONTALNAVIGATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClickGameObjectByKeyInput = ::System::Void (*)(::UnityEngine::GameObject*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_ClickGameObjectByKeyInput { static constexpr ::std::uintptr_t rva = 0xF83EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickGameObjectByKeyInput"; using Fn = Fn_ClickGameObjectByKeyInput; };
    static ::System::Void ClickGameObjectByKeyInput(::UnityEngine::GameObject* a1, ::InControl::Key a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINAVIGATIONUTILS_CLICKGAMEOBJECTBYKEYINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINAVIGATIONUTILS_CLICKGAMEOBJECTBYKEYINPUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClickButtonByKeyInput = ::System::Void (*)(::UnityEngine::UI::Selectable*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_ClickButtonByKeyInput { static constexpr ::std::uintptr_t rva = 0xF83ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickButtonByKeyInput"; using Fn = Fn_ClickButtonByKeyInput; };
    static ::System::Void ClickButtonByKeyInput(::UnityEngine::UI::Selectable* a1, ::InControl::Key a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINAVIGATIONUTILS_CLICKBUTTONBYKEYINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Selectable*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINAVIGATIONUTILS_CLICKBUTTONBYKEYINPUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClickButton = ::System::Void (*)(::UnityEngine::UI::Selectable*, const ::MethodInfo*);
    struct Hook_ClickButton { static constexpr ::std::uintptr_t rva = 0xF83EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickButton"; using Fn = Fn_ClickButton; };
    static ::System::Void ClickButton(::UnityEngine::UI::Selectable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINAVIGATIONUTILS_CLICKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Selectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINAVIGATIONUTILS_CLICKBUTTON_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindSelectableByKeyInput = ::UnityEngine::UI::Selectable* (*)(::UnityEngine::UI::Selectable*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_FindSelectableByKeyInput { static constexpr ::std::uintptr_t rva = 0xF83ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSelectableByKeyInput"; using Fn = Fn_FindSelectableByKeyInput; };
    static ::UnityEngine::UI::Selectable* FindSelectableByKeyInput(::UnityEngine::UI::Selectable* a1, ::InControl::Key a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINAVIGATIONUTILS_FINDSELECTABLEBYKEYINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(::UnityEngine::UI::Selectable*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINAVIGATIONUTILS_FINDSELECTABLEBYKEYINPUT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMoveDirectionByKeyInput = ::UnityEngine::EventSystems::MoveDirection (*)(::InControl::Key, const ::MethodInfo*);
    struct Hook_GetMoveDirectionByKeyInput { static constexpr ::std::uintptr_t rva = 0xF83F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMoveDirectionByKeyInput"; using Fn = Fn_GetMoveDirectionByKeyInput; };
    static ::UnityEngine::EventSystems::MoveDirection GetMoveDirectionByKeyInput(::InControl::Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINAVIGATIONUTILS_GETMOVEDIRECTIONBYKEYINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::MoveDirection (*)(::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINAVIGATIONUTILS_GETMOVEDIRECTIONBYKEYINPUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindSelectableByDirection = ::UnityEngine::UI::Selectable* (*)(::UnityEngine::UI::Selectable*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*);
    struct Hook_FindSelectableByDirection { static constexpr ::std::uintptr_t rva = 0xF83F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSelectableByDirection"; using Fn = Fn_FindSelectableByDirection; };
    static ::UnityEngine::UI::Selectable* FindSelectableByDirection(::UnityEngine::UI::Selectable* a1, ::UnityEngine::EventSystems::MoveDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINAVIGATIONUTILS_FINDSELECTABLEBYDIRECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(::UnityEngine::UI::Selectable*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINAVIGATIONUTILS_FINDSELECTABLEBYDIRECTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationUtils) == 0x10, "UINavigationUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

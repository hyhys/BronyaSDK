#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_UINAVIGATION_UINAVIGATIONUTILS_GETNAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD38950)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_GETNAVIGATIONZONE_OFFSET_2 UNITYSDK_OFFSET(0xFD386E0)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_FINDNAVIGATIONINPARENT_OFFSET UNITYSDK_OFFSET(0xFD2FF00)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_FOCUSORSAVETOZONE_OFFSET UNITYSDK_OFFSET(0xFD389B0)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_FOCUSORSAVETOZONE_OFFSET_2 UNITYSDK_OFFSET(0xFD38AE0)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_ISNAVIGABLEBUTTON_OFFSET UNITYSDK_OFFSET(0xFD38D00)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_GETSELECTIONNAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD37A40)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_ISGAMEOBJECTVALID_OFFSET UNITYSDK_OFFSET(0xFD38DD0)
#define RPG_UINAVIGATION_UINAVIGATIONUTILS_ISBEHAVIOURVALID_OFFSET UNITYSDK_OFFSET(0xFD24D90)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53922u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetNavigationZone = 0xFD38950u;
    static constexpr ::std::uintptr_t kRva_GetNavigationZone_2 = 0xFD386E0u;
    static constexpr ::std::uintptr_t kRva_FindNavigationInParent = 0xFD2FF00u;
    static constexpr ::std::uintptr_t kRva_FocusOrSaveToZone = 0xFD389B0u;
    static constexpr ::std::uintptr_t kRva_FocusOrSaveToZone_2 = 0xFD38AE0u;
    static constexpr ::std::uintptr_t kRva_IsNavigableButton = 0xFD38D00u;
    static constexpr ::std::uintptr_t kRva_GetSelectionNavigation = 0xFD37A40u;
    static constexpr ::std::uintptr_t kRva_IsGameObjectValid = 0xFD38DD0u;
    static constexpr ::std::uintptr_t kRva_IsBehaviourValid = 0xFD24D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationUtils_TypeDefinitionIndex = 53922u;
#pragma pack(push, 1)
class UINavigationUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetNavigationZone = ::RPG::UINavigation::UINavigationZone* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetNavigationZone { static constexpr ::std::uintptr_t rva = 0xFD38950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNavigationZone"; using Fn = Fn_GetNavigationZone; };
    static ::RPG::UINavigation::UINavigationZone* GetNavigationZone(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONUTILS_GETNAVIGATIONZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONUTILS_GETNAVIGATIONZONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNavigationZone_2 = ::RPG::UINavigation::UINavigationZone* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetNavigationZone_2 { static constexpr ::std::uintptr_t rva = 0xFD386E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNavigationZone"; using Fn = Fn_GetNavigationZone_2; };
    static ::RPG::UINavigation::UINavigationZone* GetNavigationZone_2(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONUTILS_GETNAVIGATIONZONE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONUTILS_GETNAVIGATIONZONE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindNavigationInParent = ::RPG::UINavigation::UINavigation* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FindNavigationInParent { static constexpr ::std::uintptr_t rva = 0xFD2FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNavigationInParent"; using Fn = Fn_FindNavigationInParent; };
    static ::RPG::UINavigation::UINavigation* FindNavigationInParent(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONUTILS_FINDNAVIGATIONINPARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigation* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONUTILS_FINDNAVIGATIONINPARENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FocusOrSaveToZone = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FocusOrSaveToZone { static constexpr ::std::uintptr_t rva = 0xFD389B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FocusOrSaveToZone"; using Fn = Fn_FocusOrSaveToZone; };
    static ::System::Void FocusOrSaveToZone(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONUTILS_FOCUSORSAVETOZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONUTILS_FOCUSORSAVETOZONE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FocusOrSaveToZone_2 = ::System::Void (*)(::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_FocusOrSaveToZone_2 { static constexpr ::std::uintptr_t rva = 0xFD38AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FocusOrSaveToZone"; using Fn = Fn_FocusOrSaveToZone_2; };
    static ::System::Void FocusOrSaveToZone_2(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONUTILS_FOCUSORSAVETOZONE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONUTILS_FOCUSORSAVETOZONE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNavigableButton = ::System::Boolean (*)(::RPG::Client::AnimatorButton*, const ::MethodInfo*);
    struct Hook_IsNavigableButton { static constexpr ::std::uintptr_t rva = 0xFD38D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNavigableButton"; using Fn = Fn_IsNavigableButton; };
    static ::System::Boolean IsNavigableButton(::RPG::Client::AnimatorButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONUTILS_ISNAVIGABLEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::AnimatorButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONUTILS_ISNAVIGABLEBUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSelectionNavigation = ::RPG::UINavigation::UINavigation* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetSelectionNavigation { static constexpr ::std::uintptr_t rva = 0xFD37A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectionNavigation"; using Fn = Fn_GetSelectionNavigation; };
    static ::RPG::UINavigation::UINavigation* GetSelectionNavigation(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONUTILS_GETSELECTIONNAVIGATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigation* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONUTILS_GETSELECTIONNAVIGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGameObjectValid = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsGameObjectValid { static constexpr ::std::uintptr_t rva = 0xFD38DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGameObjectValid"; using Fn = Fn_IsGameObjectValid; };
    static ::System::Boolean IsGameObjectValid(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONUTILS_ISGAMEOBJECTVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONUTILS_ISGAMEOBJECTVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBehaviourValid = ::System::Boolean (*)(::UnityEngine::Behaviour*, const ::MethodInfo*);
    struct Hook_IsBehaviourValid { static constexpr ::std::uintptr_t rva = 0xFD24D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBehaviourValid"; using Fn = Fn_IsBehaviourValid; };
    static ::System::Boolean IsBehaviourValid(::UnityEngine::Behaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONUTILS_ISBEHAVIOURVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Behaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONUTILS_ISBEHAVIOURVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationUtils) == 0x10, "UINavigationUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation

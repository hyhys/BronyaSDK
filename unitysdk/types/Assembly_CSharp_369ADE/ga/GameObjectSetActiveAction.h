#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InstantAction.h"

#define RPG_CLIENT_UI_UISTATECTRL_GAMEOBJECTSETACTIVEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AD690)
#define RPG_CLIENT_UI_UISTATECTRL_GAMEOBJECTSETACTIVEACTION_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF7AD4D0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct GameObjectSetActiveAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77425u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetActiveTargets = 0x20u;
    static constexpr ::std::size_t kField_SetInActiveTargets = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AD690u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF7AD4D0u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameObjectSetActiveAction_TypeDefinitionIndex = 77425u;
#pragma pack(push, 1)
class GameObjectSetActiveAction : public ::RPG::Client::UI::UIStateCtrl::InstantAction {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* SetActiveTargets; // 0x20
    ::Il2CppList<::UnityEngine::GameObject*>* SetInActiveTargets; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_GAMEOBJECTSETACTIVEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_GAMEOBJECTSETACTIVEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF7AD4D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_GAMEOBJECTSETACTIVEACTION_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_GAMEOBJECTSETACTIVEACTION_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameObjectSetActiveAction) == 0x30, "GameObjectSetActiveAction size mismatch");
static_assert(offsetof(GameObjectSetActiveAction, SetActiveTargets) == 0x20, "GameObjectSetActiveAction.SetActiveTargets offset mismatch");
static_assert(offsetof(GameObjectSetActiveAction, SetInActiveTargets) == 0x28, "GameObjectSetActiveAction.SetInActiveTargets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_EDITOR_SKILLPREVIEW_EDITORROOTMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF9644B0)
#define RPG_EDITOR_SKILLPREVIEW_EDITORROOTMOTION_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0xF964450)

namespace RPG::Editor::SkillPreview {
namespace offsets {
struct EditorRootMotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54285u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnMove = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9644B0u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorMove = 0xF964450u;
    static constexpr int kSlot_OnAnimatorMove = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorRootMotion_TypeDefinitionIndex = 54285u;
#pragma pack(push, 1)
class EditorRootMotion : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Action* OnMove; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9644B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLPREVIEW_EDITORROOTMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLPREVIEW_EDITORROOTMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAnimatorMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAnimatorMove { static constexpr ::std::uintptr_t rva = 0xF964450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAnimatorMove"; using Fn = Fn_OnAnimatorMove; };
    ::System::Void OnAnimatorMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_EDITOR_SKILLPREVIEW_EDITORROOTMOTION_ONANIMATORMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_EDITOR_SKILLPREVIEW_EDITORROOTMOTION_ONANIMATORMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAnimatorMove() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorRootMotion) == 0x20, "EditorRootMotion size mismatch");
static_assert(offsetof(EditorRootMotion, OnMove) == 0x18, "EditorRootMotion.OnMove offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Editor::SkillPreview

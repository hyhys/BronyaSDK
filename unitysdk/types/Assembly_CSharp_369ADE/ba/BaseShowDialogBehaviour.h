#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD62C60)
#define RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_GET_UILUAPATH_OFFSET UNITYSDK_OFFSET(0xFD62A70)
#define RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_SET_UILUAPATH_OFFSET UNITYSDK_OFFSET(0xFD62A80)
#define RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_GET_UINAME_OFFSET UNITYSDK_OFFSET(0xFD62A90)
#define RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_SET_UINAME_OFFSET UNITYSDK_OFFSET(0xFD62AA0)
#define RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_GET_UIPARAM_OFFSET UNITYSDK_OFFSET(0xFD62AB0)
#define RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_SET_UIPARAM_OFFSET UNITYSDK_OFFSET(0xFD62AC0)
#define RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD62AD0)

namespace RPGTools::Timeline {
namespace offsets {
struct BaseShowDialogBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50193u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UILuaPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UIName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UIParam_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD62C60u;
    static constexpr ::std::uintptr_t kRva_get_UILuaPath = 0xFD62A70u;
    static constexpr ::std::uintptr_t kRva_set_UILuaPath = 0xFD62A80u;
    static constexpr ::std::uintptr_t kRva_get_UIName = 0xFD62A90u;
    static constexpr ::std::uintptr_t kRva_set_UIName = 0xFD62AA0u;
    static constexpr ::std::uintptr_t kRva_get_UIParam = 0xFD62AB0u;
    static constexpr ::std::uintptr_t kRva_set_UIParam = 0xFD62AC0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD62AD0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseShowDialogBehaviour_TypeDefinitionIndex = 50193u;
#pragma pack(push, 1)
class BaseShowDialogBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* m_UILuaPath_k_u_BackingField; // 0x10
    ::System::String* m_UIName_k_u_BackingField; // 0x18
    ::Il2CppObject* m_UIParam_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD62C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UILuaPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UILuaPath { static constexpr ::std::uintptr_t rva = 0xFD62A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UILuaPath"; using Fn = Fn_get_UILuaPath; };
    ::System::String* get_UILuaPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_GET_UILUAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_GET_UILUAPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UILuaPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UILuaPath { static constexpr ::std::uintptr_t rva = 0xFD62A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UILuaPath"; using Fn = Fn_set_UILuaPath; };
    ::System::Void set_UILuaPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_SET_UILUAPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_SET_UILUAPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIName { static constexpr ::std::uintptr_t rva = 0xFD62A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIName"; using Fn = Fn_get_UIName; };
    ::System::String* get_UIName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_GET_UINAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_GET_UINAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIName { static constexpr ::std::uintptr_t rva = 0xFD62AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIName"; using Fn = Fn_set_UIName; };
    ::System::Void set_UIName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_SET_UINAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_SET_UINAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIParam = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIParam { static constexpr ::std::uintptr_t rva = 0xFD62AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIParam"; using Fn = Fn_get_UIParam; };
    ::Il2CppObject* get_UIParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_GET_UIPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_GET_UIPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIParam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UIParam { static constexpr ::std::uintptr_t rva = 0xFD62AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIParam"; using Fn = Fn_set_UIParam; };
    ::System::Void set_UIParam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_SET_UIPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_SET_UIPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD62AD0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BASESHOWDIALOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseShowDialogBehaviour) == 0x28, "BaseShowDialogBehaviour size mismatch");
static_assert(offsetof(BaseShowDialogBehaviour, m_UILuaPath_k_u_BackingField) == 0x10, "BaseShowDialogBehaviour.m_UILuaPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseShowDialogBehaviour, m_UIName_k_u_BackingField) == 0x18, "BaseShowDialogBehaviour.m_UIName_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseShowDialogBehaviour, m_UIParam_k_u_BackingField) == 0x20, "BaseShowDialogBehaviour.m_UIParam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline

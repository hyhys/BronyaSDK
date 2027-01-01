#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYABLEBINDINGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF032520)
#define RPG_CLIENT_PLAYABLEBINDINGCONTROL_CLEAR_OFFSET UNITYSDK_OFFSET(0xF0325A0)
#define RPG_CLIENT_PLAYABLEBINDINGCONTROL_INIT_OFFSET UNITYSDK_OFFSET(0xF032640)
#define RPG_CLIENT_PLAYABLEBINDINGCONTROL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF032680)
#define RPG_CLIENT_PLAYABLEBINDINGCONTROL_INITBIND_OFFSET UNITYSDK_OFFSET(0xF032730)
#define RPG_CLIENT_PLAYABLEBINDINGCONTROL_BINDOBJECT_OFFSET UNITYSDK_OFFSET(0xF032EE0)

namespace RPG::Client {
namespace offsets {
struct PlayableBindingControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72913u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayableDirector = 0x10u;
    static constexpr ::std::size_t kField_m_BindingDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF032520u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF0325A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF032640u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF032680u;
    static constexpr ::std::uintptr_t kRva_InitBind = 0xF032730u;
    static constexpr ::std::uintptr_t kRva_BindObject = 0xF032EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayableBindingControl_TypeDefinitionIndex = 72913u;
#pragma pack(push, 1)
class PlayableBindingControl : public ::Il2CppObject {
public:
    ::UnityEngine::Playables::PlayableDirector* m_PlayableDirector; // 0x10
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Playables::PlayableBinding>* m_BindingDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF032520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEBINDINGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEBINDINGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF0325A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEBINDINGCONTROL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEBINDINGCONTROL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF032640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEBINDINGCONTROL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEBINDINGCONTROL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF032680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEBINDINGCONTROL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEBINDINGCONTROL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitBind = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_InitBind { static constexpr ::std::uintptr_t rva = 0xF032730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBind"; using Fn = Fn_InitBind; };
    ::System::Void InitBind(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEBINDINGCONTROL_INITBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEBINDINGCONTROL_INITBIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindObject = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BindObject { static constexpr ::std::uintptr_t rva = 0xF032EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindObject"; using Fn = Fn_BindObject; };
    ::System::Void BindObject(::System::String* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEBINDINGCONTROL_BINDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEBINDINGCONTROL_BINDOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayableBindingControl) == 0x20, "PlayableBindingControl size mismatch");
static_assert(offsetof(PlayableBindingControl, m_PlayableDirector) == 0x10, "PlayableBindingControl.m_PlayableDirector offset mismatch");
static_assert(offsetof(PlayableBindingControl, m_BindingDict) == 0x18, "PlayableBindingControl.m_BindingDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

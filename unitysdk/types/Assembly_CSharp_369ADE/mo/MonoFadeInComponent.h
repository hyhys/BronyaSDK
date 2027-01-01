#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOFADEINCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC35300)
#define RPG_CLIENT_MONOFADEINCOMPONENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC34E70)
#define RPG_CLIENT_MONOFADEINCOMPONENT_TRYSTARTPERFORM_OFFSET UNITYSDK_OFFSET(0xEC34FD0)
#define RPG_CLIENT_MONOFADEINCOMPONENT_SETPLAYEDSTATUS_OFFSET UNITYSDK_OFFSET(0xEC350C0)
#define RPG_CLIENT_MONOFADEINCOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0xEC35070)
#define RPG_CLIENT_MONOFADEINCOMPONENT_DOTICK_OFFSET UNITYSDK_OFFSET(0xEC34EC0)
#define RPG_CLIENT_MONOFADEINCOMPONENT_PERFORMFADEIN_OFFSET UNITYSDK_OFFSET(0xEC35270)
#define RPG_CLIENT_MONOFADEINCOMPONENT_SETALPHA_OFFSET UNITYSDK_OFFSET(0xEC35110)

namespace RPG::Client {
namespace offsets {
struct MonoFadeInComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75872u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CbkOwner = 0x18u;
    static constexpr ::std::size_t kField_m_OnFadeInFinish = 0x20u;
    static constexpr ::std::size_t kField_m_ShouldTick = 0x28u;
    static constexpr ::std::size_t kField_m_TickedTime = 0x2Cu;
    static constexpr ::std::size_t kField_m_CurrentAlpha = 0x30u;
    static constexpr ::std::size_t kField_FadeInTime = 0x34u;
    static constexpr ::std::size_t kField_FinalAlpha = 0x38u;
    static constexpr ::std::size_t kField_StartAlpha = 0x3Cu;
    static constexpr ::std::size_t kField_CanvasGroups = 0x40u;
    static constexpr ::std::size_t kField_PlayedAlpha = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC35300u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC34E70u;
    static constexpr ::std::uintptr_t kRva_TryStartPerform = 0xEC34FD0u;
    static constexpr ::std::uintptr_t kRva_SetPlayedStatus = 0xEC350C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC35070u;
    static constexpr ::std::uintptr_t kRva_DoTick = 0xEC34EC0u;
    static constexpr ::std::uintptr_t kRva_PerformFadeIn = 0xEC35270u;
    static constexpr ::std::uintptr_t kRva_m_SetAlpha = 0xEC35110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFadeInComponent_TypeDefinitionIndex = 75872u;
#pragma pack(push, 1)
class MonoFadeInComponent : public ::UnityEngine::MonoBehaviour {
public:
    ::XLua::LuaTable* m_CbkOwner; // 0x18
    ::Il2CppObject* m_OnFadeInFinish; // 0x20
    ::System::Boolean m_ShouldTick; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single m_TickedTime; // 0x2C
    ::System::Single m_CurrentAlpha; // 0x30
    ::System::Single FadeInTime; // 0x34
    ::System::Single FinalAlpha; // 0x38
    ::System::Single StartAlpha; // 0x3C
    ::Il2CppList<::UnityEngine::CanvasGroup*>* CanvasGroups; // 0x40
    ::System::Single PlayedAlpha; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC35300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFADEINCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFADEINCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC34E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFADEINCOMPONENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFADEINCOMPONENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryStartPerform = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryStartPerform { static constexpr ::std::uintptr_t rva = 0xEC34FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartPerform"; using Fn = Fn_TryStartPerform; };
    ::System::Void TryStartPerform(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFADEINCOMPONENT_TRYSTARTPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFADEINCOMPONENT_TRYSTARTPERFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPlayedStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPlayedStatus { static constexpr ::std::uintptr_t rva = 0xEC350C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayedStatus"; using Fn = Fn_SetPlayedStatus; };
    ::System::Void SetPlayedStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFADEINCOMPONENT_SETPLAYEDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFADEINCOMPONENT_SETPLAYEDSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC35070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFADEINCOMPONENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFADEINCOMPONENT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoTick { static constexpr ::std::uintptr_t rva = 0xEC34EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTick"; using Fn = Fn_DoTick; };
    ::System::Void DoTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFADEINCOMPONENT_DOTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFADEINCOMPONENT_DOTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PerformFadeIn = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PerformFadeIn { static constexpr ::std::uintptr_t rva = 0xEC35270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformFadeIn"; using Fn = Fn_PerformFadeIn; };
    ::System::Void PerformFadeIn(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFADEINCOMPONENT_PERFORMFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFADEINCOMPONENT_PERFORMFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetAlpha { static constexpr ::std::uintptr_t rva = 0xEC35110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAlpha"; using Fn = Fn_m_SetAlpha; };
    ::System::Void m_SetAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFADEINCOMPONENT_SETALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFADEINCOMPONENT_SETALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFadeInComponent) == 0x50, "MonoFadeInComponent size mismatch");
static_assert(offsetof(MonoFadeInComponent, m_CbkOwner) == 0x18, "MonoFadeInComponent.m_CbkOwner offset mismatch");
static_assert(offsetof(MonoFadeInComponent, m_OnFadeInFinish) == 0x20, "MonoFadeInComponent.m_OnFadeInFinish offset mismatch");
static_assert(offsetof(MonoFadeInComponent, m_ShouldTick) == 0x28, "MonoFadeInComponent.m_ShouldTick offset mismatch");
static_assert(offsetof(MonoFadeInComponent, m_TickedTime) == 0x2C, "MonoFadeInComponent.m_TickedTime offset mismatch");
static_assert(offsetof(MonoFadeInComponent, m_CurrentAlpha) == 0x30, "MonoFadeInComponent.m_CurrentAlpha offset mismatch");
static_assert(offsetof(MonoFadeInComponent, FadeInTime) == 0x34, "MonoFadeInComponent.FadeInTime offset mismatch");
static_assert(offsetof(MonoFadeInComponent, FinalAlpha) == 0x38, "MonoFadeInComponent.FinalAlpha offset mismatch");
static_assert(offsetof(MonoFadeInComponent, StartAlpha) == 0x3C, "MonoFadeInComponent.StartAlpha offset mismatch");
static_assert(offsetof(MonoFadeInComponent, CanvasGroups) == 0x40, "MonoFadeInComponent.CanvasGroups offset mismatch");
static_assert(offsetof(MonoFadeInComponent, PlayedAlpha) == 0x48, "MonoFadeInComponent.PlayedAlpha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

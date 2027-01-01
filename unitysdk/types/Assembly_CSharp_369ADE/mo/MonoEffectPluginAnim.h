#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xEBC7E90)
#define RPG_CLIENT_MONOEFFECTPLUGINANIM_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEBC7A20)
#define RPG_CLIENT_MONOEFFECTPLUGINANIM_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC7A60)
#define RPG_CLIENT_MONOEFFECTPLUGINANIM_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC7B90)
#define RPG_CLIENT_MONOEFFECTPLUGINANIM_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC7BD0)
#define RPG_CLIENT_MONOEFFECTPLUGINANIM_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC7CB0)
#define RPG_CLIENT_MONOEFFECTPLUGINANIM_ENABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC7DD0)
#define RPG_CLIENT_MONOEFFECTPLUGINANIM_TICK_OFFSET UNITYSDK_OFFSET(0xEBC7E20)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73209u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animator = 0x28u;
    static constexpr ::std::size_t kField_DefaultStateNames = 0x30u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x38u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBC7E90u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEBC7A20u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBC7A60u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBC7B90u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBC7BD0u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBC7CB0u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_EnablePlugin = 0xEBC7DD0u;
    static constexpr int kSlot_EnablePlugin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEBC7E20u;
    static constexpr int kSlot_Tick = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginAnim_TypeDefinitionIndex = 73209u;
#pragma pack(push, 1)
class MonoEffectPluginAnim : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::UnityEngine::Animator* Animator; // 0x28
    ::Il2CppArray<::System::String*>* DefaultStateNames; // 0x30
    ::System::Single TransitionDuration; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::JAIBKGOCNEP* KADDKEGNCHE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBC7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEBC7A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINANIM_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINANIM_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBC7A60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINANIM_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINANIM_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBC7B90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINANIM_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINANIM_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBC7BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINANIM_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINANIM_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBC7CB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINANIM_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINANIM_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EnablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePlugin { static constexpr ::std::uintptr_t rva = 0xEBC7DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnablePlugin"; using Fn = Fn_EnablePlugin; };
    ::System::Void EnablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINANIM_ENABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINANIM_ENABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEBC7E20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINANIM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINANIM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginAnim) == 0x48, "MonoEffectPluginAnim size mismatch");
static_assert(offsetof(MonoEffectPluginAnim, Animator) == 0x28, "MonoEffectPluginAnim.Animator offset mismatch");
static_assert(offsetof(MonoEffectPluginAnim, DefaultStateNames) == 0x30, "MonoEffectPluginAnim.DefaultStateNames offset mismatch");
static_assert(offsetof(MonoEffectPluginAnim, TransitionDuration) == 0x38, "MonoEffectPluginAnim.TransitionDuration offset mismatch");
static_assert(offsetof(MonoEffectPluginAnim, KADDKEGNCHE) == 0x40, "MonoEffectPluginAnim.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

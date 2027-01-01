#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_CTOR_OFFSET UNITYSDK_OFFSET(0xEC13820)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC134A0)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC134E0)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC13590)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC13630)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC136C0)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_TICK_OFFSET UNITYSDK_OFFSET(0xEC13730)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_SETOVERRIDETARGET_OFFSET UNITYSDK_OFFSET(0xEC137A0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSyncTargetNormalizedTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73294u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x28u;
    static constexpr ::std::size_t kField_SyncOnce = 0x30u;
    static constexpr ::std::size_t kField_SyncCasterAnimeState = 0x31u;
    static constexpr ::std::size_t kField_TargetAnimeState = 0x38u;
    static constexpr ::std::size_t kField_TargetAnimeLayer = 0x40u;
    static constexpr ::std::size_t kField_EffectDefaultAnimeLayer = 0x44u;
    static constexpr ::std::size_t kField_SyncInfos = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC13820u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC134A0u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC134E0u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEC13590u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC13630u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC136C0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC13730u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_SetOverrideTarget = 0xEC137A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSyncTargetNormalizedTime_TypeDefinitionIndex = 73294u;
#pragma pack(push, 1)
class MonoEffectPluginSyncTargetNormalizedTime : public ::RPG::Client::MonoEffectPluginBase {
public:
    using SyncAnimatorInfo = ::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo;
    using SyncAnimatorTimeRange = ::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorTimeRange;
    ::CIAJLILJIAM* KADDKEGNCHE; // 0x28
    ::System::Boolean SyncOnce; // 0x30
    ::System::Boolean SyncCasterAnimeState; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::System::String* TargetAnimeState; // 0x38
    ::System::Int32 TargetAnimeLayer; // 0x40
    ::System::Int32 EffectDefaultAnimeLayer; // 0x44
    ::Il2CppArray<::RPG::Client::MonoEffectPluginSyncTargetNormalizedTime__SyncAnimatorInfo>* SyncInfos; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC13820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC134A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC134E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEC13590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC13630u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC136C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC13730u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SetOverrideTarget = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_SetOverrideTarget { static constexpr ::std::uintptr_t rva = 0xEC137A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideTarget"; using Fn = Fn_SetOverrideTarget; };
    ::System::Void SetOverrideTarget(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_SETOVERRIDETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETNORMALIZEDTIME_SETOVERRIDETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSyncTargetNormalizedTime) == 0x50, "MonoEffectPluginSyncTargetNormalizedTime size mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime, KADDKEGNCHE) == 0x28, "MonoEffectPluginSyncTargetNormalizedTime.KADDKEGNCHE offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime, SyncOnce) == 0x30, "MonoEffectPluginSyncTargetNormalizedTime.SyncOnce offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime, SyncCasterAnimeState) == 0x31, "MonoEffectPluginSyncTargetNormalizedTime.SyncCasterAnimeState offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime, TargetAnimeState) == 0x38, "MonoEffectPluginSyncTargetNormalizedTime.TargetAnimeState offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime, TargetAnimeLayer) == 0x40, "MonoEffectPluginSyncTargetNormalizedTime.TargetAnimeLayer offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime, EffectDefaultAnimeLayer) == 0x44, "MonoEffectPluginSyncTargetNormalizedTime.EffectDefaultAnimeLayer offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetNormalizedTime, SyncInfos) == 0x48, "MonoEffectPluginSyncTargetNormalizedTime.SyncInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

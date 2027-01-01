#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0DF60)
#define RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC0DC00)
#define RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0DC40)
#define RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0DD00)
#define RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0DDC0)
#define RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0DE60)
#define RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_TICK_OFFSET UNITYSDK_OFFSET(0xEC0DEA0)
#define RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_GET_TARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEC0DF10)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginRandomPosInRing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73278u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x28u;
    static constexpr ::std::size_t kField_InnerRadius = 0x30u;
    static constexpr ::std::size_t kField_OuterRadius = 0x34u;
    static constexpr ::std::size_t kField_RandomInterval = 0x38u;
    static constexpr ::std::size_t kField_EnableGroundCheck = 0x3Cu;
    static constexpr ::std::size_t kField_GroundCheckUp = 0x40u;
    static constexpr ::std::size_t kField_GroundCheckDown = 0x44u;
    static constexpr ::std::size_t kField_EnableNavmeshCheck = 0x48u;
    static constexpr ::std::size_t kField_NavmeshCheckRadius = 0x4Cu;
    static constexpr ::std::size_t kField_LowSpeedEmissionRateMultiplier = 0x50u;
    static constexpr ::std::size_t kField_HighSpeedEmissionRateMultiplier = 0x54u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0DF60u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC0DC00u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC0DC40u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEC0DD00u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC0DDC0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC0DE60u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC0DEA0u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_get_TargetTransform = 0xEC0DF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginRandomPosInRing_TypeDefinitionIndex = 73278u;
#pragma pack(push, 1)
class MonoEffectPluginRandomPosInRing : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::UnityEngine::ParticleSystem* Target; // 0x28
    ::System::Single InnerRadius; // 0x30
    ::System::Single OuterRadius; // 0x34
    ::System::Single RandomInterval; // 0x38
    ::System::Boolean EnableGroundCheck; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single GroundCheckUp; // 0x40
    ::System::Single GroundCheckDown; // 0x44
    ::System::Boolean EnableNavmeshCheck; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single NavmeshCheckRadius; // 0x4C
    ::System::Single LowSpeedEmissionRateMultiplier; // 0x50
    ::System::Single HighSpeedEmissionRateMultiplier; // 0x54
    ::EIIGPHNHGNE* KADDKEGNCHE; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC0DC00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC0DC40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEC0DD00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC0DDC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC0DE60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC0DEA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_TargetTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTransform { static constexpr ::std::uintptr_t rva = 0xEC0DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTransform"; using Fn = Fn_get_TargetTransform; };
    ::UnityEngine::Transform* get_TargetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_GET_TARGETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINRANDOMPOSINRING_GET_TARGETTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginRandomPosInRing) == 0x60, "MonoEffectPluginRandomPosInRing size mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, Target) == 0x28, "MonoEffectPluginRandomPosInRing.Target offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, InnerRadius) == 0x30, "MonoEffectPluginRandomPosInRing.InnerRadius offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, OuterRadius) == 0x34, "MonoEffectPluginRandomPosInRing.OuterRadius offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, RandomInterval) == 0x38, "MonoEffectPluginRandomPosInRing.RandomInterval offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, EnableGroundCheck) == 0x3C, "MonoEffectPluginRandomPosInRing.EnableGroundCheck offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, GroundCheckUp) == 0x40, "MonoEffectPluginRandomPosInRing.GroundCheckUp offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, GroundCheckDown) == 0x44, "MonoEffectPluginRandomPosInRing.GroundCheckDown offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, EnableNavmeshCheck) == 0x48, "MonoEffectPluginRandomPosInRing.EnableNavmeshCheck offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, NavmeshCheckRadius) == 0x4C, "MonoEffectPluginRandomPosInRing.NavmeshCheckRadius offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, LowSpeedEmissionRateMultiplier) == 0x50, "MonoEffectPluginRandomPosInRing.LowSpeedEmissionRateMultiplier offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, HighSpeedEmissionRateMultiplier) == 0x54, "MonoEffectPluginRandomPosInRing.HighSpeedEmissionRateMultiplier offset mismatch");
static_assert(offsetof(MonoEffectPluginRandomPosInRing, KADDKEGNCHE) == 0x58, "MonoEffectPluginRandomPosInRing.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

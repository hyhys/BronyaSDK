#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC13DD0)
#define RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_TARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEC13AD0)
#define RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_ENABLE_OFFSET UNITYSDK_OFFSET(0xEC13AE0)
#define RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xEC13AF0)
#define RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0xEC13B00)
#define RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC13B10)
#define RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC13B50)
#define RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC13C40)
#define RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC13C90)
#define RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_SETREVEALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xEC13D20)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginTargetCentricReveal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73299u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBADMJBKGEJ = 0x28u;
    static constexpr ::std::size_t kField_PHPKIPNNKLI = 0x2Cu;
    static constexpr ::std::size_t kField_LHPONOAHOLC = 0x30u;
    static constexpr ::std::size_t kField_LEAGHKJLJPF = 0x38u;
    static constexpr ::std::size_t kField_NGHLJLODNDC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC13DD0u;
    static constexpr ::std::uintptr_t kRva_get_TargetTransform = 0xEC13AD0u;
    static constexpr ::std::uintptr_t kRva_get_Enable = 0xEC13AE0u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0xEC13AF0u;
    static constexpr ::std::uintptr_t kRva_get_Softness = 0xEC13B00u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC13B10u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC13B50u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC13C40u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC13C90u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_SetRevealProperties = 0xEC13D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginTargetCentricReveal_TypeDefinitionIndex = 73299u;
#pragma pack(push, 1)
class MonoEffectPluginTargetCentricReveal : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::System::Boolean CBADMJBKGEJ; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single PHPKIPNNKLI; // 0x2C
    ::System::Single LHPONOAHOLC; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* LEAGHKJLJPF; // 0x38
    ::KJDIHDCAHBI* NGHLJLODNDC; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC13DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTransform { static constexpr ::std::uintptr_t rva = 0xEC13AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTransform"; using Fn = Fn_get_TargetTransform; };
    ::UnityEngine::Transform* get_TargetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_TARGETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_TARGETTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Enable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enable { static constexpr ::std::uintptr_t rva = 0xEC13AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enable"; using Fn = Fn_get_Enable; };
    ::System::Boolean get_Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_ENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_ENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0xEC13AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::System::Single get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Softness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Softness { static constexpr ::std::uintptr_t rva = 0xEC13B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Softness"; using Fn = Fn_get_Softness; };
    ::System::Single get_Softness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_SOFTNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_GET_SOFTNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC13B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC13B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC13C40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC13C90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SetRevealProperties = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRevealProperties { static constexpr ::std::uintptr_t rva = 0xEC13D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRevealProperties"; using Fn = Fn_SetRevealProperties; };
    ::System::Void SetRevealProperties(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_SETREVEALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTARGETCENTRICREVEAL_SETREVEALPROPERTIES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginTargetCentricReveal) == 0x48, "MonoEffectPluginTargetCentricReveal size mismatch");
static_assert(offsetof(MonoEffectPluginTargetCentricReveal, CBADMJBKGEJ) == 0x28, "MonoEffectPluginTargetCentricReveal.CBADMJBKGEJ offset mismatch");
static_assert(offsetof(MonoEffectPluginTargetCentricReveal, PHPKIPNNKLI) == 0x2C, "MonoEffectPluginTargetCentricReveal.PHPKIPNNKLI offset mismatch");
static_assert(offsetof(MonoEffectPluginTargetCentricReveal, LHPONOAHOLC) == 0x30, "MonoEffectPluginTargetCentricReveal.LHPONOAHOLC offset mismatch");
static_assert(offsetof(MonoEffectPluginTargetCentricReveal, LEAGHKJLJPF) == 0x38, "MonoEffectPluginTargetCentricReveal.LEAGHKJLJPF offset mismatch");
static_assert(offsetof(MonoEffectPluginTargetCentricReveal, NGHLJLODNDC) == 0x40, "MonoEffectPluginTargetCentricReveal.NGHLJLODNDC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

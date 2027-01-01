#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sy/SyncPropertyType.h"

#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xEC13AC0)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC13830)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC13870)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC13950)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_ENABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC139A0)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_DISABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC139E0)
#define RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC13A20)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSyncTargetShaderProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73298u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SyncType = 0x28u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC13AC0u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC13830u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC13870u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC13950u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_EnablePlugin = 0xEC139A0u;
    static constexpr int kSlot_EnablePlugin = 6;
    static constexpr ::std::uintptr_t kRva_DisablePlugin = 0xEC139E0u;
    static constexpr int kSlot_DisablePlugin = 7;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC13A20u;
    static constexpr int kSlot_DisposePlugin = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSyncTargetShaderProperty_TypeDefinitionIndex = 73298u;
#pragma pack(push, 1)
class MonoEffectPluginSyncTargetShaderProperty : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::RPG::Client::SyncPropertyType SyncType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::GNHGHGLEGPN* KADDKEGNCHE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC13AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC13830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC13870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC13950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EnablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePlugin { static constexpr ::std::uintptr_t rva = 0xEC139A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnablePlugin"; using Fn = Fn_EnablePlugin; };
    ::System::Void EnablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_ENABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_ENABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DisablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisablePlugin { static constexpr ::std::uintptr_t rva = 0xEC139E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DisablePlugin"; using Fn = Fn_DisablePlugin; };
    ::System::Void DisablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_DISABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_DISABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC13A20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSYNCTARGETSHADERPROPERTY_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSyncTargetShaderProperty) == 0x38, "MonoEffectPluginSyncTargetShaderProperty size mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetShaderProperty, SyncType) == 0x28, "MonoEffectPluginSyncTargetShaderProperty.SyncType offset mismatch");
static_assert(offsetof(MonoEffectPluginSyncTargetShaderProperty, KADDKEGNCHE) == 0x30, "MonoEffectPluginSyncTargetShaderProperty.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

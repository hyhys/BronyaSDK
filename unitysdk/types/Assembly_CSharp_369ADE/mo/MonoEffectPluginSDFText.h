#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0F540)
#define RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0F350)
#define RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0F3A0)
#define RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0F3E0)
#define RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0F470)
#define RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEC0F530)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSDFText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73285u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SDFText = 0x28u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0F540u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC0F350u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC0F3A0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC0F3E0u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEC0F470u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEC0F530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSDFText_TypeDefinitionIndex = 73285u;
#pragma pack(push, 1)
class MonoEffectPluginSDFText : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::RPG::Client::UISetTMPAttribute* SDFText; // 0x28
    ::IBFIOLEFPBL* KADDKEGNCHE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC0F350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC0F3A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC0F3E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEC0F470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Behavior = ::IBFIOLEFPBL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEC0F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::IBFIOLEFPBL* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBFIOLEFPBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSDFTEXT_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSDFText) == 0x38, "MonoEffectPluginSDFText size mismatch");
static_assert(offsetof(MonoEffectPluginSDFText, SDFText) == 0x28, "MonoEffectPluginSDFText.SDFText offset mismatch");
static_assert(offsetof(MonoEffectPluginSDFText, KADDKEGNCHE) == 0x30, "MonoEffectPluginSDFText.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

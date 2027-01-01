#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/ReflcetionModifyType.h"

#define RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0C770)
#define RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC0C210)
#define RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0C250)
#define RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0C350)
#define RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0C3E0)
#define RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0C5C0)
#define RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_GETTARGETGO_OFFSET UNITYSDK_OFFSET(0xEC0C610)
#define RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_ONPREREATTACH_OFFSET UNITYSDK_OFFSET(0xEC0C6D0)
#define RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_ONREATTACHED_OFFSET UNITYSDK_OFFSET(0xEC0C720)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginPlanarReflection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73187u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifyType = 0x28u;
    static constexpr ::std::size_t kField_InheritTargetReflectionToMatOfflineTarget = 0x2Cu;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0C770u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC0C210u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC0C250u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEC0C350u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC0C3E0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC0C5C0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_GetTargetGO = 0xEC0C610u;
    static constexpr ::std::uintptr_t kRva_OnPreReattach = 0xEC0C6D0u;
    static constexpr int kSlot_OnPreReattach = 15;
    static constexpr ::std::uintptr_t kRva_OnReattached = 0xEC0C720u;
    static constexpr int kSlot_OnReattached = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginPlanarReflection_TypeDefinitionIndex = 73187u;
#pragma pack(push, 1)
class MonoEffectPluginPlanarReflection : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::RPG::Client::ReflcetionModifyType ModifyType; // 0x28
    ::System::Boolean InheritTargetReflectionToMatOfflineTarget; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::EIMNOLKFMPJ* KADDKEGNCHE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC0C210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC0C250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEC0C350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC0C3E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC0C5C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetTargetGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetGO { static constexpr ::std::uintptr_t rva = 0xEC0C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetGO"; using Fn = Fn_GetTargetGO; };
    ::UnityEngine::GameObject* GetTargetGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_GETTARGETGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_GETTARGETGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPreReattach = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPreReattach { static constexpr ::std::uintptr_t rva = 0xEC0C6D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPreReattach"; using Fn = Fn_OnPreReattach; };
    ::System::Void OnPreReattach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_ONPREREATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_ONPREREATTACH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPreReattach() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnReattached = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReattached { static constexpr ::std::uintptr_t rva = 0xEC0C720u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnReattached"; using Fn = Fn_OnReattached; };
    ::System::Void OnReattached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_ONREATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPLANARREFLECTION_ONREATTACHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReattached() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginPlanarReflection) == 0x38, "MonoEffectPluginPlanarReflection size mismatch");
static_assert(offsetof(MonoEffectPluginPlanarReflection, ModifyType) == 0x28, "MonoEffectPluginPlanarReflection.ModifyType offset mismatch");
static_assert(offsetof(MonoEffectPluginPlanarReflection, InheritTargetReflectionToMatOfflineTarget) == 0x2C, "MonoEffectPluginPlanarReflection.InheritTargetReflectionToMatOfflineTarget offset mismatch");
static_assert(offsetof(MonoEffectPluginPlanarReflection, KADDKEGNCHE) == 0x30, "MonoEffectPluginPlanarReflection.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

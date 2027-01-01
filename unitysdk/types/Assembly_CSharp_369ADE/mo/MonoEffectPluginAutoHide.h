#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectHideCameraMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBC9580)
#define RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC91E0)
#define RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC9280)
#define RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC9360)
#define RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC9440)
#define RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEBC9500)
#define RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEBC9570)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginAutoHide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73215u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraMode = 0x28u;
    static constexpr ::std::size_t kField_HideByTargetScale = 0x2Cu;
    static constexpr ::std::size_t kField_TargetScale = 0x30u;
    static constexpr ::std::size_t kField_HideByMapRotationSwitch = 0x3Cu;
    static constexpr ::std::size_t kField_HideByTargetEffectInvisible = 0x3Du;
    static constexpr ::std::size_t kField_FollowTargetEffectUniqueName = 0x40u;
    static constexpr ::std::size_t kField_HideWhenFollowTargetEffectNotExist = 0x48u;
    static constexpr ::std::size_t kField_HideWhenUIOpen = 0x49u;
    static constexpr ::std::size_t kField_HideUIPageList = 0x50u;
    static constexpr ::std::size_t kField_HideWhenUI3DCameraActive = 0x58u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBC9580u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBC91E0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBC9280u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBC9360u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBC9440u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEBC9500u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEBC9570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginAutoHide_TypeDefinitionIndex = 73215u;
#pragma pack(push, 1)
class MonoEffectPluginAutoHide : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::RPG::Client::EffectHideCameraMode CameraMode; // 0x28
    ::System::Boolean HideByTargetScale; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Vector3 TargetScale; // 0x30
    ::System::Boolean HideByMapRotationSwitch; // 0x3C
    ::System::Boolean HideByTargetEffectInvisible; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::String* FollowTargetEffectUniqueName; // 0x40
    ::System::Boolean HideWhenFollowTargetEffectNotExist; // 0x48
    ::System::Boolean HideWhenUIOpen; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::Il2CppList<::System::String*>* HideUIPageList; // 0x50
    ::System::Boolean HideWhenUI3DCameraActive; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::EAIPNIFBLOP* KADDKEGNCHE; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBC9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBC91E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBC9280u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBC9360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBC9440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEBC9500u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_Behavior = ::EAIPNIFBLOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEBC9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::EAIPNIFBLOP* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAIPNIFBLOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAUTOHIDE_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginAutoHide) == 0x68, "MonoEffectPluginAutoHide size mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, CameraMode) == 0x28, "MonoEffectPluginAutoHide.CameraMode offset mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, HideByTargetScale) == 0x2C, "MonoEffectPluginAutoHide.HideByTargetScale offset mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, TargetScale) == 0x30, "MonoEffectPluginAutoHide.TargetScale offset mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, HideByMapRotationSwitch) == 0x3C, "MonoEffectPluginAutoHide.HideByMapRotationSwitch offset mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, HideByTargetEffectInvisible) == 0x3D, "MonoEffectPluginAutoHide.HideByTargetEffectInvisible offset mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, FollowTargetEffectUniqueName) == 0x40, "MonoEffectPluginAutoHide.FollowTargetEffectUniqueName offset mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, HideWhenFollowTargetEffectNotExist) == 0x48, "MonoEffectPluginAutoHide.HideWhenFollowTargetEffectNotExist offset mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, HideWhenUIOpen) == 0x49, "MonoEffectPluginAutoHide.HideWhenUIOpen offset mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, HideUIPageList) == 0x50, "MonoEffectPluginAutoHide.HideUIPageList offset mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, HideWhenUI3DCameraActive) == 0x58, "MonoEffectPluginAutoHide.HideWhenUI3DCameraActive offset mismatch");
static_assert(offsetof(MonoEffectPluginAutoHide, KADDKEGNCHE) == 0x60, "MonoEffectPluginAutoHide.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

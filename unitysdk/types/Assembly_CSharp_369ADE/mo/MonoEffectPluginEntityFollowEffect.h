#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC01E60)
#define RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC01B30)
#define RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC01B90)
#define RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC01C20)
#define RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC01D00)
#define RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0xEC01DC0)
#define RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEC01E50)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginEntityFollowEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73234u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FollowNode = 0x28u;
    static constexpr ::std::size_t kField_FollowRotation = 0x30u;
    static constexpr ::std::size_t kField_FollowPositionY = 0x31u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC01E60u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC01B30u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC01B90u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC01C20u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEC01D00u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_OnAnimatorMove = 0xEC01DC0u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEC01E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginEntityFollowEffect_TypeDefinitionIndex = 73234u;
#pragma pack(push, 1)
class MonoEffectPluginEntityFollowEffect : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::UnityEngine::Transform* FollowNode; // 0x28
    ::System::Boolean FollowRotation; // 0x30
    ::System::Boolean FollowPositionY; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::GIMGIMFGBFF* KADDKEGNCHE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC01E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC01B30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC01B90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC01C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEC01D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnAnimatorMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAnimatorMove { static constexpr ::std::uintptr_t rva = 0xEC01DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnimatorMove"; using Fn = Fn_OnAnimatorMove; };
    ::System::Void OnAnimatorMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_ONANIMATORMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_ONANIMATORMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::GIMGIMFGBFF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEC01E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::GIMGIMFGBFF* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIMGIMFGBFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINENTITYFOLLOWEFFECT_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginEntityFollowEffect) == 0x40, "MonoEffectPluginEntityFollowEffect size mismatch");
static_assert(offsetof(MonoEffectPluginEntityFollowEffect, FollowNode) == 0x28, "MonoEffectPluginEntityFollowEffect.FollowNode offset mismatch");
static_assert(offsetof(MonoEffectPluginEntityFollowEffect, FollowRotation) == 0x30, "MonoEffectPluginEntityFollowEffect.FollowRotation offset mismatch");
static_assert(offsetof(MonoEffectPluginEntityFollowEffect, FollowPositionY) == 0x31, "MonoEffectPluginEntityFollowEffect.FollowPositionY offset mismatch");
static_assert(offsetof(MonoEffectPluginEntityFollowEffect, KADDKEGNCHE) == 0x38, "MonoEffectPluginEntityFollowEffect.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginUITrack__TrackType.h"

#define RPG_CLIENT_MONOEFFECTPLUGINUITRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xEC16830)
#define RPG_CLIENT_MONOEFFECTPLUGINUITRACK_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC16510)
#define RPG_CLIENT_MONOEFFECTPLUGINUITRACK_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC165B0)
#define RPG_CLIENT_MONOEFFECTPLUGINUITRACK_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC16640)
#define RPG_CLIENT_MONOEFFECTPLUGINUITRACK_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC16720)
#define RPG_CLIENT_MONOEFFECTPLUGINUITRACK_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEC167B0)
#define RPG_CLIENT_MONOEFFECTPLUGINUITRACK_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEC16820)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginUITrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73310u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetUINodeUniqueName = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::size_t kField_Time = 0x34u;
    static constexpr ::std::size_t kField_AnimCurve = 0x38u;
    static constexpr ::std::size_t kField_GridFightingCoinParams = 0x40u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC16830u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC16510u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC165B0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC16640u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEC16720u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEC167B0u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEC16820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginUITrack_TypeDefinitionIndex = 73310u;
#pragma pack(push, 1)
class MonoEffectPluginUITrack : public ::RPG::Client::MonoEffectPluginBase {
public:
    using TrackType = ::RPG::Client::MonoEffectPluginUITrack__TrackType;
    using GridFightingCoinParam = ::RPG::Client::MonoEffectPluginUITrack__GridFightingCoinParam;
    ::System::String* TargetUINodeUniqueName; // 0x28
    ::RPG::Client::MonoEffectPluginUITrack__TrackType Type; // 0x30
    ::System::Single Time; // 0x34
    ::UnityEngine::AnimationCurve* AnimCurve; // 0x38
    ::RPG::Client::MonoEffectPluginUITrack__GridFightingCoinParam* GridFightingCoinParams; // 0x40
    ::DCJOOMELMDI* KADDKEGNCHE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC16830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINUITRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINUITRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC16510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINUITRACK_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINUITRACK_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC165B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINUITRACK_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINUITRACK_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC16640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINUITRACK_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINUITRACK_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEC16720u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINUITRACK_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINUITRACK_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEC167B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINUITRACK_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINUITRACK_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_Behavior = ::DCJOOMELMDI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEC16820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::DCJOOMELMDI* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINUITRACK_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCJOOMELMDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINUITRACK_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginUITrack) == 0x50, "MonoEffectPluginUITrack size mismatch");
static_assert(offsetof(MonoEffectPluginUITrack, TargetUINodeUniqueName) == 0x28, "MonoEffectPluginUITrack.TargetUINodeUniqueName offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack, Type) == 0x30, "MonoEffectPluginUITrack.Type offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack, Time) == 0x34, "MonoEffectPluginUITrack.Time offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack, AnimCurve) == 0x38, "MonoEffectPluginUITrack.AnimCurve offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack, GridFightingCoinParams) == 0x40, "MonoEffectPluginUITrack.GridFightingCoinParams offset mismatch");
static_assert(offsetof(MonoEffectPluginUITrack, KADDKEGNCHE) == 0x48, "MonoEffectPluginUITrack.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qi/QingQueEnergyBarIconType.h"

#define RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC07640)
#define RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC07330)
#define RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_ENABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC07390)
#define RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC073E0)
#define RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC07430)
#define RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC074E0)
#define RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_TICK_OFFSET UNITYSDK_OFFSET(0xEC07590)
#define RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEC07630)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginMahJongItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73253u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MahJongTypeID = 0x28u;
    static constexpr ::std::size_t kField_MahJongAutoLayoutUniqueName = 0x30u;
    static constexpr ::std::size_t kField_PosLayoutIndex = 0x38u;
    static constexpr ::std::size_t kField_OwnerLayoutRef = 0x40u;
    static constexpr ::std::size_t kField_MahjongTypeCount = 0x48u;
    static constexpr ::std::size_t kField_IsForceHide = 0x4Cu;
    static constexpr ::std::size_t kField_IsZoombie = 0x4Eu;
    static constexpr ::std::size_t kField_FollowLayoutIndex = 0x50u;
    static constexpr ::std::size_t kField_FollowItem = 0x58u;
    static constexpr ::std::size_t kField_AnimatorCompt = 0x60u;
    static constexpr ::std::size_t kField_AnimationCompt = 0x68u;
    static constexpr ::std::size_t kField_ScalePropertyRenderrer = 0x70u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC07640u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC07330u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_EnablePlugin = 0xEC07390u;
    static constexpr int kSlot_EnablePlugin = 6;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC073E0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC07430u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEC074E0u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC07590u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEC07630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginMahJongItem_TypeDefinitionIndex = 73253u;
#pragma pack(push, 1)
class MonoEffectPluginMahJongItem : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::RPG::Client::QingQueEnergyBarIconType MahJongTypeID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* MahJongAutoLayoutUniqueName; // 0x30
    ::System::Int32 PosLayoutIndex; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::Effect_MahJongAutoLayout* OwnerLayoutRef; // 0x40
    ::System::Int32 MahjongTypeCount; // 0x48
    ::std::uint8_t IsForceHide[0x2]; // 0x4C (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean IsZoombie; // 0x4E
    ::std::uint8_t _pad_0x4F[0x1];
    ::System::Int32 FollowLayoutIndex; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::MonoEffectPluginMahJongItem* FollowItem; // 0x58
    ::UnityEngine::Animator* AnimatorCompt; // 0x60
    ::UnityEngine::Animation* AnimationCompt; // 0x68
    ::UnityEngine::Renderer* ScalePropertyRenderrer; // 0x70
    ::KJEDLCJFCOJ* KADDKEGNCHE; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC07640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC07330u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EnablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePlugin { static constexpr ::std::uintptr_t rva = 0xEC07390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnablePlugin"; using Fn = Fn_EnablePlugin; };
    ::System::Void EnablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_ENABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_ENABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC073E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC07430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEC074E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC07590u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_Behavior = ::KJEDLCJFCOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEC07630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::KJEDLCJFCOJ* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJEDLCJFCOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMAHJONGITEM_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginMahJongItem) == 0x80, "MonoEffectPluginMahJongItem size mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, MahJongTypeID) == 0x28, "MonoEffectPluginMahJongItem.MahJongTypeID offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, MahJongAutoLayoutUniqueName) == 0x30, "MonoEffectPluginMahJongItem.MahJongAutoLayoutUniqueName offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, PosLayoutIndex) == 0x38, "MonoEffectPluginMahJongItem.PosLayoutIndex offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, OwnerLayoutRef) == 0x40, "MonoEffectPluginMahJongItem.OwnerLayoutRef offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, MahjongTypeCount) == 0x48, "MonoEffectPluginMahJongItem.MahjongTypeCount offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, IsForceHide) == 0x4C, "MonoEffectPluginMahJongItem.IsForceHide offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, IsZoombie) == 0x4E, "MonoEffectPluginMahJongItem.IsZoombie offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, FollowLayoutIndex) == 0x50, "MonoEffectPluginMahJongItem.FollowLayoutIndex offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, FollowItem) == 0x58, "MonoEffectPluginMahJongItem.FollowItem offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, AnimatorCompt) == 0x60, "MonoEffectPluginMahJongItem.AnimatorCompt offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, AnimationCompt) == 0x68, "MonoEffectPluginMahJongItem.AnimationCompt offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, ScalePropertyRenderrer) == 0x70, "MonoEffectPluginMahJongItem.ScalePropertyRenderrer offset mismatch");
static_assert(offsetof(MonoEffectPluginMahJongItem, KADDKEGNCHE) == 0x78, "MonoEffectPluginMahJongItem.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

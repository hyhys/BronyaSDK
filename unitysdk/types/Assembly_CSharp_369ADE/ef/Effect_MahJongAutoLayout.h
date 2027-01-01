#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectLayoutType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_MahJongAutoLayout__ItemVisibleMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_CTOR_OFFSET UNITYSDK_OFFSET(0xE0A8D10)
#define RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xE0A8930)
#define RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE0A8A40)
#define RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xE0A8AB0)
#define RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xE0A8B50)
#define RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xE0A8C40)
#define RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE0A8D00)

namespace RPG::Client {
namespace offsets {
struct Effect_MahJongAutoLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73197u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLayoutEnable = 0x28u;
    static constexpr ::std::size_t kField_PositionOffsetLayouts = 0x30u;
    static constexpr ::std::size_t kField_RotationOffsetLayouts = 0x38u;
    static constexpr ::std::size_t kField_LayoutType = 0x40u;
    static constexpr ::std::size_t kField_IsHideLayout = 0x44u;
    static constexpr ::std::size_t kField_Scale = 0x48u;
    static constexpr ::std::size_t kField_InheriteLayout = 0x50u;
    static constexpr ::std::size_t kField_CenterOffset = 0x58u;
    static constexpr ::std::size_t kField_HighlightDelay = 0x64u;
    static constexpr ::std::size_t kField_ItemFollowVisibleMode = 0x68u;
    static constexpr ::std::size_t kField_NeedFadein = 0x6Cu;
    static constexpr ::std::size_t kField_MahJongEffectList = 0x70u;
    static constexpr ::std::size_t kField_NewAddMahJongEffectList = 0x78u;
    static constexpr ::std::size_t kField_RemoveMahJongEffectList = 0x80u;
    static constexpr ::std::size_t kField_LastLayoutEffectsSnapShot = 0x88u;
    static constexpr ::std::size_t kField_MaxMahJongEffectList = 0x90u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0A8D10u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xE0A8930u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xE0A8A40u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xE0A8AB0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xE0A8B50u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xE0A8C40u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xE0A8D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_MahJongAutoLayout_TypeDefinitionIndex = 73197u;
#pragma pack(push, 1)
class Effect_MahJongAutoLayout : public ::RPG::Client::MonoEffectPluginBase {
public:
    using ItemVisibleMode = ::RPG::Client::Effect_MahJongAutoLayout__ItemVisibleMode;
    ::System::Boolean IsLayoutEnable; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::UnityEngine::Vector3>* PositionOffsetLayouts; // 0x30
    ::Il2CppArray<::UnityEngine::Quaternion>* RotationOffsetLayouts; // 0x38
    ::RPG::Client::EffectLayoutType LayoutType; // 0x40
    ::System::Boolean IsHideLayout; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single Scale; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::Effect_MahJongAutoLayout* InheriteLayout; // 0x50
    ::UnityEngine::Vector3 CenterOffset; // 0x58
    ::System::Single HighlightDelay; // 0x64
    ::RPG::Client::Effect_MahJongAutoLayout__ItemVisibleMode ItemFollowVisibleMode; // 0x68
    ::System::Boolean NeedFadein; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::Il2CppList<::RPG::Client::MonoEffectPluginMahJongItem*>* MahJongEffectList; // 0x70
    ::Il2CppList<::RPG::Client::MonoEffectPluginMahJongItem*>* NewAddMahJongEffectList; // 0x78
    ::Il2CppList<::RPG::Client::MonoEffectPluginMahJongItem*>* RemoveMahJongEffectList; // 0x80
    ::Il2CppList<::System::String*>* LastLayoutEffectsSnapShot; // 0x88
    ::Il2CppList<::RPG::Client::MonoEffectPluginMahJongItem*>* MaxMahJongEffectList; // 0x90
    ::CIIFBLMIPGP* KADDKEGNCHE; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0A8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xE0A8930u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xE0A8A40u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xE0A8AB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xE0A8B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xE0A8C40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Behavior = ::CIIFBLMIPGP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xE0A8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::CIIFBLMIPGP* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIIFBLMIPGP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_MAHJONGAUTOLAYOUT_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_MahJongAutoLayout) == 0xA0, "Effect_MahJongAutoLayout size mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, IsLayoutEnable) == 0x28, "Effect_MahJongAutoLayout.IsLayoutEnable offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, PositionOffsetLayouts) == 0x30, "Effect_MahJongAutoLayout.PositionOffsetLayouts offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, RotationOffsetLayouts) == 0x38, "Effect_MahJongAutoLayout.RotationOffsetLayouts offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, LayoutType) == 0x40, "Effect_MahJongAutoLayout.LayoutType offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, IsHideLayout) == 0x44, "Effect_MahJongAutoLayout.IsHideLayout offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, Scale) == 0x48, "Effect_MahJongAutoLayout.Scale offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, InheriteLayout) == 0x50, "Effect_MahJongAutoLayout.InheriteLayout offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, CenterOffset) == 0x58, "Effect_MahJongAutoLayout.CenterOffset offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, HighlightDelay) == 0x64, "Effect_MahJongAutoLayout.HighlightDelay offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, ItemFollowVisibleMode) == 0x68, "Effect_MahJongAutoLayout.ItemFollowVisibleMode offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, NeedFadein) == 0x6C, "Effect_MahJongAutoLayout.NeedFadein offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, MahJongEffectList) == 0x70, "Effect_MahJongAutoLayout.MahJongEffectList offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, NewAddMahJongEffectList) == 0x78, "Effect_MahJongAutoLayout.NewAddMahJongEffectList offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, RemoveMahJongEffectList) == 0x80, "Effect_MahJongAutoLayout.RemoveMahJongEffectList offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, LastLayoutEffectsSnapShot) == 0x88, "Effect_MahJongAutoLayout.LastLayoutEffectsSnapShot offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, MaxMahJongEffectList) == 0x90, "Effect_MahJongAutoLayout.MaxMahJongEffectList offset mismatch");
static_assert(offsetof(Effect_MahJongAutoLayout, KADDKEGNCHE) == 0x98, "Effect_MahJongAutoLayout.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

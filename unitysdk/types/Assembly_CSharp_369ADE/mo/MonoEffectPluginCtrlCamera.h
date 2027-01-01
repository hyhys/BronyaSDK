#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCtrlCamera__CtrlCameraMask.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF74C0)
#define RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEBF70A0)
#define RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF70E0)
#define RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF7140)
#define RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF7220)
#define RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF7290)
#define RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_ENABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF7310)
#define RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_DISABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBF7360)
#define RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_TICK_OFFSET UNITYSDK_OFFSET(0xEBF73E0)
#define RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_ALIGNTOCAMERA_OFFSET UNITYSDK_OFFSET(0xEBF7470)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCtrlCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73229u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AlignToCameraOnStart = 0x28u;
    static constexpr ::std::size_t kField_CtrlMask = 0x2Cu;
    static constexpr ::std::size_t kField_CtrlNode = 0x30u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF74C0u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEBF70A0u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBF70E0u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBF7140u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBF7220u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBF7290u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_EnablePlugin = 0xEBF7310u;
    static constexpr int kSlot_EnablePlugin = 6;
    static constexpr ::std::uintptr_t kRva_DisablePlugin = 0xEBF7360u;
    static constexpr int kSlot_DisablePlugin = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEBF73E0u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_AlignToCamera = 0xEBF7470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCtrlCamera_TypeDefinitionIndex = 73229u;
#pragma pack(push, 1)
class MonoEffectPluginCtrlCamera : public ::RPG::Client::MonoEffectPluginBase {
public:
    using CtrlCameraMask = ::RPG::Client::MonoEffectPluginCtrlCamera__CtrlCameraMask;
    ::System::Boolean AlignToCameraOnStart; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::Client::MonoEffectPluginCtrlCamera__CtrlCameraMask CtrlMask; // 0x2C
    ::UnityEngine::Transform* CtrlNode; // 0x30
    ::JCNLLEPCBGI* KADDKEGNCHE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEBF70A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBF70E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBF7140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBF7220u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBF7290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EnablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePlugin { static constexpr ::std::uintptr_t rva = 0xEBF7310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnablePlugin"; using Fn = Fn_EnablePlugin; };
    ::System::Void EnablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_ENABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_ENABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DisablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisablePlugin { static constexpr ::std::uintptr_t rva = 0xEBF7360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DisablePlugin"; using Fn = Fn_DisablePlugin; };
    ::System::Void DisablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_DISABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_DISABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEBF73E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_AlignToCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AlignToCamera { static constexpr ::std::uintptr_t rva = 0xEBF7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlignToCamera"; using Fn = Fn_AlignToCamera; };
    ::System::Void AlignToCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_ALIGNTOCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCTRLCAMERA_ALIGNTOCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCtrlCamera) == 0x40, "MonoEffectPluginCtrlCamera size mismatch");
static_assert(offsetof(MonoEffectPluginCtrlCamera, AlignToCameraOnStart) == 0x28, "MonoEffectPluginCtrlCamera.AlignToCameraOnStart offset mismatch");
static_assert(offsetof(MonoEffectPluginCtrlCamera, CtrlMask) == 0x2C, "MonoEffectPluginCtrlCamera.CtrlMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCtrlCamera, CtrlNode) == 0x30, "MonoEffectPluginCtrlCamera.CtrlNode offset mismatch");
static_assert(offsetof(MonoEffectPluginCtrlCamera, KADDKEGNCHE) == 0x38, "MonoEffectPluginCtrlCamera.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

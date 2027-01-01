#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC08B90)
#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC08610)
#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC08650)
#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC08740)
#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC08810)
#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC088E0)
#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_ENABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC08990)
#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_DISABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC08A00)
#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_TICK_OFFSET UNITYSDK_OFFSET(0xEC08A80)
#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEC08B10)
#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEC08B80)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginMultiCRPVCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73257u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VCameraVolumn = 0x28u;
    static constexpr ::std::size_t kField_SlotReferenceTransforms = 0x30u;
    static constexpr ::std::size_t kField_RendererSlots = 0x38u;
    static constexpr ::std::size_t kField_VirtaulCameraSlots = 0x40u;
    static constexpr ::std::size_t kField_UseVirtualCameraFollowMonoPlugin = 0x48u;
    static constexpr ::std::size_t kField_RenderOrderIndex = 0x50u;
    static constexpr ::std::size_t kField_ReplacedTextureSize = 0x58u;
    static constexpr ::std::size_t kField_ReplacedTextureOffset = 0x60u;
    static constexpr ::std::size_t kField_ReplacedTextureAtlasDivision = 0x68u;
    static constexpr ::std::size_t kField_EnableViewPortTransition = 0x78u;
    static constexpr ::std::size_t kField_ViewPortTransitionDuration = 0x7Cu;
    static constexpr ::std::size_t kField_ViewPortTransitionStartTime = 0x80u;
    static constexpr ::std::size_t kField_ViewPortSizeTransitionCurve = 0x88u;
    static constexpr ::std::size_t kField_ViewPortPositionTransitionCurve = 0x90u;
    static constexpr ::std::size_t kField_EnableFakeRTTransition = 0x98u;
    static constexpr ::std::size_t kField_FakeRTTransitionDuration = 0x9Cu;
    static constexpr ::std::size_t kField_FakeRTTransitionStartTime = 0xA0u;
    static constexpr ::std::size_t kField_FakeRTTransitionCurve = 0xA8u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC08B90u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC08610u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC08650u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC08740u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEC08810u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEC088E0u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_EnablePlugin = 0xEC08990u;
    static constexpr int kSlot_EnablePlugin = 6;
    static constexpr ::std::uintptr_t kRva_DisablePlugin = 0xEC08A00u;
    static constexpr int kSlot_DisablePlugin = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC08A80u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEC08B10u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEC08B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginMultiCRPVCamera_TypeDefinitionIndex = 73257u;
#pragma pack(push, 1)
class MonoEffectPluginMultiCRPVCamera : public ::RPG::Client::MonoEffectPluginBase {
public:
    using SlotReferenceTransformGroup = ::RPG::Client::MonoEffectPluginMultiCRPVCamera__SlotReferenceTransformGroup;
    using CameraMaskRender = ::RPG::Client::MonoEffectPluginMultiCRPVCamera__CameraMaskRender;
    ::RPG::CustomRP::CRPVirtualCameraVolumn* VCameraVolumn; // 0x28
    ::Il2CppList<::RPG::Client::MonoEffectPluginMultiCRPVCamera__SlotReferenceTransformGroup*>* SlotReferenceTransforms; // 0x30
    ::Il2CppList<::RPG::Client::MonoEffectPluginMultiCRPVCamera__CameraMaskRender*>* RendererSlots; // 0x38
    ::Il2CppList<::RPG::Client::MonoEffectPluginMultiCRPVCamera__SlotReferenceTransformGroup*>* VirtaulCameraSlots; // 0x40
    ::System::Boolean UseVirtualCameraFollowMonoPlugin; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppArray<::System::Int32>* RenderOrderIndex; // 0x50
    ::UnityEngine::Vector2 ReplacedTextureSize; // 0x58
    ::UnityEngine::Vector2 ReplacedTextureOffset; // 0x60
    ::UnityEngine::Vector4 ReplacedTextureAtlasDivision; // 0x68
    ::System::Boolean EnableViewPortTransition; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single ViewPortTransitionDuration; // 0x7C
    ::System::Single ViewPortTransitionStartTime; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::AnimationCurve* ViewPortSizeTransitionCurve; // 0x88
    ::UnityEngine::AnimationCurve* ViewPortPositionTransitionCurve; // 0x90
    ::System::Boolean EnableFakeRTTransition; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single FakeRTTransitionDuration; // 0x9C
    ::System::Single FakeRTTransitionStartTime; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::UnityEngine::AnimationCurve* FakeRTTransitionCurve; // 0xA8
    ::AIINICCOBFB* KADDKEGNCHE; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC08B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC08610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC08650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC08740u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEC08810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEC088E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EnablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePlugin { static constexpr ::std::uintptr_t rva = 0xEC08990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnablePlugin"; using Fn = Fn_EnablePlugin; };
    ::System::Void EnablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_ENABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_ENABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DisablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisablePlugin { static constexpr ::std::uintptr_t rva = 0xEC08A00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DisablePlugin"; using Fn = Fn_DisablePlugin; };
    ::System::Void DisablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_DISABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_DISABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC08A80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEC08B10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_Behavior = ::AIINICCOBFB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEC08B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::AIINICCOBFB* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIINICCOBFB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginMultiCRPVCamera) == 0xB8, "MonoEffectPluginMultiCRPVCamera size mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, VCameraVolumn) == 0x28, "MonoEffectPluginMultiCRPVCamera.VCameraVolumn offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, SlotReferenceTransforms) == 0x30, "MonoEffectPluginMultiCRPVCamera.SlotReferenceTransforms offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, RendererSlots) == 0x38, "MonoEffectPluginMultiCRPVCamera.RendererSlots offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, VirtaulCameraSlots) == 0x40, "MonoEffectPluginMultiCRPVCamera.VirtaulCameraSlots offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, UseVirtualCameraFollowMonoPlugin) == 0x48, "MonoEffectPluginMultiCRPVCamera.UseVirtualCameraFollowMonoPlugin offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, RenderOrderIndex) == 0x50, "MonoEffectPluginMultiCRPVCamera.RenderOrderIndex offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, ReplacedTextureSize) == 0x58, "MonoEffectPluginMultiCRPVCamera.ReplacedTextureSize offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, ReplacedTextureOffset) == 0x60, "MonoEffectPluginMultiCRPVCamera.ReplacedTextureOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, ReplacedTextureAtlasDivision) == 0x68, "MonoEffectPluginMultiCRPVCamera.ReplacedTextureAtlasDivision offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, EnableViewPortTransition) == 0x78, "MonoEffectPluginMultiCRPVCamera.EnableViewPortTransition offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, ViewPortTransitionDuration) == 0x7C, "MonoEffectPluginMultiCRPVCamera.ViewPortTransitionDuration offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, ViewPortTransitionStartTime) == 0x80, "MonoEffectPluginMultiCRPVCamera.ViewPortTransitionStartTime offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, ViewPortSizeTransitionCurve) == 0x88, "MonoEffectPluginMultiCRPVCamera.ViewPortSizeTransitionCurve offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, ViewPortPositionTransitionCurve) == 0x90, "MonoEffectPluginMultiCRPVCamera.ViewPortPositionTransitionCurve offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, EnableFakeRTTransition) == 0x98, "MonoEffectPluginMultiCRPVCamera.EnableFakeRTTransition offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, FakeRTTransitionDuration) == 0x9C, "MonoEffectPluginMultiCRPVCamera.FakeRTTransitionDuration offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, FakeRTTransitionStartTime) == 0xA0, "MonoEffectPluginMultiCRPVCamera.FakeRTTransitionStartTime offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, FakeRTTransitionCurve) == 0xA8, "MonoEffectPluginMultiCRPVCamera.FakeRTTransitionCurve offset mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera, KADDKEGNCHE) == 0xB0, "MonoEffectPluginMultiCRPVCamera.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

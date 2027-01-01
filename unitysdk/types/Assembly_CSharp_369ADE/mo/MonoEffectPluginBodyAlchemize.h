#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBCB040)
#define RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEBCACD0)
#define RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCAD10)
#define RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCAE00)
#define RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCAEA0)
#define RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEBCAF30)
#define RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_ONVISIBLE_OFFSET UNITYSDK_OFFSET(0xEBCAFA0)
#define RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_ONINVISIBLE_OFFSET UNITYSDK_OFFSET(0xEBCAFF0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginBodyAlchemize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73220u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OfflinePreview = 0x28u;
    static constexpr ::std::size_t kField_OfflinePreviewHugeEffect = 0x29u;
    static constexpr ::std::size_t kField_Nodes = 0x30u;
    static constexpr ::std::size_t kField_HierarchyScale = 0x38u;
    static constexpr ::std::size_t kField_SingleNodeScale = 0x44u;
    static constexpr ::std::size_t kField_TemplateLineRenderer = 0x48u;
    static constexpr ::std::size_t kField_TemplateStar = 0x50u;
    static constexpr ::std::size_t kField_TemplateLineRendererHuge = 0x58u;
    static constexpr ::std::size_t kField_TemplateStarHuge = 0x60u;
    static constexpr ::std::size_t kField_FadeProgress = 0x68u;
    static constexpr ::std::size_t kField_LineFadeReverse = 0x6Cu;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBCB040u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEBCACD0u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBCAD10u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBCAE00u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBCAEA0u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEBCAF30u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_OnVisible = 0xEBCAFA0u;
    static constexpr int kSlot_OnVisible = 15;
    static constexpr ::std::uintptr_t kRva_OnInVisible = 0xEBCAFF0u;
    static constexpr int kSlot_OnInVisible = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginBodyAlchemize_TypeDefinitionIndex = 73220u;
#pragma pack(push, 1)
class MonoEffectPluginBodyAlchemize : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::System::Boolean OfflinePreview; // 0x28
    ::System::Boolean OfflinePreviewHugeEffect; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppArray<::System::String*>* Nodes; // 0x30
    ::UnityEngine::Vector3 HierarchyScale; // 0x38
    ::System::Single SingleNodeScale; // 0x44
    ::UnityEngine::LineRenderer* TemplateLineRenderer; // 0x48
    ::UnityEngine::ParticleSystem* TemplateStar; // 0x50
    ::UnityEngine::LineRenderer* TemplateLineRendererHuge; // 0x58
    ::UnityEngine::ParticleSystem* TemplateStarHuge; // 0x60
    ::System::Single FadeProgress; // 0x68
    ::System::Boolean LineFadeReverse; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::MFHDFHJOKJC* KADDKEGNCHE; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBCB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEBCACD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBCAD10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBCAE00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBCAEA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEBCAF30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OnVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnVisible { static constexpr ::std::uintptr_t rva = 0xEBCAFA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnVisible"; using Fn = Fn_OnVisible; };
    ::System::Void OnVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_ONVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_ONVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnInVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInVisible { static constexpr ::std::uintptr_t rva = 0xEBCAFF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnInVisible"; using Fn = Fn_OnInVisible; };
    ::System::Void OnInVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_ONINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBODYALCHEMIZE_ONINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginBodyAlchemize) == 0x78, "MonoEffectPluginBodyAlchemize size mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, OfflinePreview) == 0x28, "MonoEffectPluginBodyAlchemize.OfflinePreview offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, OfflinePreviewHugeEffect) == 0x29, "MonoEffectPluginBodyAlchemize.OfflinePreviewHugeEffect offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, Nodes) == 0x30, "MonoEffectPluginBodyAlchemize.Nodes offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, HierarchyScale) == 0x38, "MonoEffectPluginBodyAlchemize.HierarchyScale offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, SingleNodeScale) == 0x44, "MonoEffectPluginBodyAlchemize.SingleNodeScale offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, TemplateLineRenderer) == 0x48, "MonoEffectPluginBodyAlchemize.TemplateLineRenderer offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, TemplateStar) == 0x50, "MonoEffectPluginBodyAlchemize.TemplateStar offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, TemplateLineRendererHuge) == 0x58, "MonoEffectPluginBodyAlchemize.TemplateLineRendererHuge offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, TemplateStarHuge) == 0x60, "MonoEffectPluginBodyAlchemize.TemplateStarHuge offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, FadeProgress) == 0x68, "MonoEffectPluginBodyAlchemize.FadeProgress offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, LineFadeReverse) == 0x6C, "MonoEffectPluginBodyAlchemize.LineFadeReverse offset mismatch");
static_assert(offsetof(MonoEffectPluginBodyAlchemize, KADDKEGNCHE) == 0x70, "MonoEffectPluginBodyAlchemize.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

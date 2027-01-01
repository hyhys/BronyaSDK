#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogRendererBehavior__DialogRendererType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharacterModelCapture.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBFCEB0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBFBF70)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBFC0D0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBFC1D0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBFC220)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_TICK_OFFSET UNITYSDK_OFFSET(0xEBFC270)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_CLONECAPTUREDMATERIALS_OFFSET UNITYSDK_OFFSET(0xEBFC420)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_ONVIEWMODESTATECHANGED_OFFSET UNITYSDK_OFFSET(0xEBFC490)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xEBFBFC0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xEBFC300)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GBAHDJFPPBC_OFFSET UNITYSDK_OFFSET(0xEBFC120)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_RESETDIALOGRENDERER_OFFSET UNITYSDK_OFFSET(0xEBFC660)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_DISPOSEDIALOGRENDERER_OFFSET UNITYSDK_OFFSET(0xEBFC8A0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_REFRESHDIALOGRENDERER_OFFSET UNITYSDK_OFFSET(0xEBFC980)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_DIALOGTARGET_OFFSET UNITYSDK_OFFSET(0xEBFCA00)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_DIALOGCAMERA_OFFSET UNITYSDK_OFFSET(0xEBFCA60)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xEBFCAC0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0xEBFCAD0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_SETOVERRIDEBOUNDS_OFFSET UNITYSDK_OFFSET(0xEBFCD10)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xEBFC4E0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_DIALOGTARGETRENDERERS_OFFSET UNITYSDK_OFFSET(0xEBFCB60)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginDialogRendererModelCapture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73169u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNGECEAMGJE = 0xA8u;
    static constexpr ::std::size_t kField_m_InstancedMaterialsList = 0xB0u;
    static constexpr ::std::size_t kField_DialogRenderer = 0xB8u;
    static constexpr ::std::size_t kField_OverrideProperties = 0xC0u;
    static constexpr ::std::size_t kField_BDPBDLLKPFA = 0xC8u;
    static constexpr ::std::size_t kField_CLGBKMEMCKC = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBFCEB0u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEBFBF70u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEBFC0D0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBFC1D0u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBFC220u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEBFC270u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_CloneCapturedMaterials = 0xEBFC420u;
    static constexpr int kSlot_CloneCapturedMaterials = 15;
    static constexpr ::std::uintptr_t kRva_OnViewModeStateChanged = 0xEBFC490u;
    static constexpr int kSlot_OnViewModeStateChanged = 24;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xEBFBFC0u;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xEBFC300u;
    static constexpr ::std::uintptr_t kRva_GBAHDJFPPBC = 0xEBFC120u;
    static constexpr ::std::uintptr_t kRva_ResetDialogRenderer = 0xEBFC660u;
    static constexpr int kSlot_ResetDialogRenderer = 16;
    static constexpr ::std::uintptr_t kRva_DisposeDialogRenderer = 0xEBFC8A0u;
    static constexpr int kSlot_DisposeDialogRenderer = 17;
    static constexpr ::std::uintptr_t kRva_RefreshDialogRenderer = 0xEBFC980u;
    static constexpr int kSlot_RefreshDialogRenderer = 18;
    static constexpr ::std::uintptr_t kRva_get_DialogTarget = 0xEBFCA00u;
    static constexpr int kSlot_get_DialogTarget = 19;
    static constexpr ::std::uintptr_t kRva_get_DialogCamera = 0xEBFCA60u;
    static constexpr int kSlot_get_DialogCamera = 20;
    static constexpr ::std::uintptr_t kRva_get_materials = 0xEBFCAC0u;
    static constexpr int kSlot_get_materials = 21;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0xEBFCAD0u;
    static constexpr int kSlot_get_bounds = 22;
    static constexpr ::std::uintptr_t kRva_SetOverrideBounds = 0xEBFCD10u;
    static constexpr int kSlot_SetOverrideBounds = 23;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xEBFC4E0u;
    static constexpr ::std::uintptr_t kRva_get_DialogTargetRenderers = 0xEBFCB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginDialogRendererModelCapture_TypeDefinitionIndex = 73169u;
#pragma pack(push, 1)
class MonoEffectPluginDialogRendererModelCapture : public ::RPG::Client::MonoEffectPluginCharacterModelCapture {
public:
    using u_u_c = ::RPG::Client::MonoEffectPluginDialogRendererModelCapture__u_u_c;
    ::RPG::Client::DialogRendererBehavior__DialogRendererType JNGECEAMGJE; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::Il2CppList<::UnityEngine::Material*>* m_InstancedMaterialsList; // 0xB0
    ::RPG::Client::DialogRenderer* DialogRenderer; // 0xB8
    ::RPG::Client::TAUtils::MaterialPropertiesCollection* OverrideProperties; // 0xC0
    ::Il2CppList<::UnityEngine::Material*>* BDPBDLLKPFA; // 0xC8
    ::Il2CppArray<::UnityEngine::Renderer*>* CLGBKMEMCKC; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBFCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBFBF70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEBFC0D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBFC1D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBFC220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEBFC270u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CloneCapturedMaterials = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloneCapturedMaterials { static constexpr ::std::uintptr_t rva = 0xEBFC420u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CloneCapturedMaterials"; using Fn = Fn_CloneCapturedMaterials; };
    ::System::Void CloneCapturedMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_CLONECAPTUREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_CLONECAPTUREDMATERIALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CloneCapturedMaterials() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnViewModeStateChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnViewModeStateChanged { static constexpr ::std::uintptr_t rva = 0xEBFC490u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnViewModeStateChanged"; using Fn = Fn_OnViewModeStateChanged; };
    ::System::Void OnViewModeStateChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_ONVIEWMODESTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_ONVIEWMODESTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnViewModeStateChanged(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xEBFBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xEBFC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBAHDJFPPBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBAHDJFPPBC { static constexpr ::std::uintptr_t rva = 0xEBFC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAHDJFPPBC"; using Fn = Fn_GBAHDJFPPBC; };
    ::System::Void GBAHDJFPPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GBAHDJFPPBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GBAHDJFPPBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetDialogRenderer = ::System::Void (*)(void*, ::RPG::Client::DialogRenderer*, const ::MethodInfo*);
    struct Hook_ResetDialogRenderer { static constexpr ::std::uintptr_t rva = 0xEBFC660u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ResetDialogRenderer"; using Fn = Fn_ResetDialogRenderer; };
    ::System::Void ResetDialogRenderer(::RPG::Client::DialogRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_RESETDIALOGRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DialogRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_RESETDIALOGRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetDialogRenderer(::RPG::Client::DialogRenderer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_DisposeDialogRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeDialogRenderer { static constexpr ::std::uintptr_t rva = 0xEBFC8A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DisposeDialogRenderer"; using Fn = Fn_DisposeDialogRenderer; };
    ::System::Void DisposeDialogRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_DISPOSEDIALOGRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_DISPOSEDIALOGRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposeDialogRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RefreshDialogRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDialogRenderer { static constexpr ::std::uintptr_t rva = 0xEBFC980u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshDialogRenderer"; using Fn = Fn_RefreshDialogRenderer; };
    ::System::Void RefreshDialogRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_REFRESHDIALOGRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_REFRESHDIALOGRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshDialogRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_DialogTarget = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogTarget { static constexpr ::std::uintptr_t rva = 0xEBFCA00u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_DialogTarget"; using Fn = Fn_get_DialogTarget; };
    ::UnityEngine::GameObject* get_DialogTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_DIALOGTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_DIALOGTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_get_DialogTarget() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_DialogCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogCamera { static constexpr ::std::uintptr_t rva = 0xEBFCA60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_DialogCamera"; using Fn = Fn_get_DialogCamera; };
    ::UnityEngine::Camera* get_DialogCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_DIALOGCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_DIALOGCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Camera* CallVirtual_get_DialogCamera() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Camera*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_materials = ::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materials { static constexpr ::std::uintptr_t rva = 0xEBFCAC0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_materials"; using Fn = Fn_get_materials; };
    ::Il2CppList<::UnityEngine::Material*>* get_materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Material*>* CallVirtual_get_materials() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0xEBFCAD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_bounds() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_SetOverrideBounds = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideBounds { static constexpr ::std::uintptr_t rva = 0xEBFCD10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "SetOverrideBounds"; using Fn = Fn_SetOverrideBounds; };
    ::System::Void SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_SETOVERRIDEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_SETOVERRIDEBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_get_Target = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xEBFC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::UnityEngine::GameObject* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DialogTargetRenderers = ::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogTargetRenderers { static constexpr ::std::uintptr_t rva = 0xEBFCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogTargetRenderers"; using Fn = Fn_get_DialogTargetRenderers; };
    ::Il2CppArray<::UnityEngine::Renderer*>* get_DialogTargetRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_DIALOGTARGETRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERERMODELCAPTURE_GET_DIALOGTARGETRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginDialogRendererModelCapture) == 0xD8, "MonoEffectPluginDialogRendererModelCapture size mismatch");
static_assert(offsetof(MonoEffectPluginDialogRendererModelCapture, JNGECEAMGJE) == 0xA8, "MonoEffectPluginDialogRendererModelCapture.JNGECEAMGJE offset mismatch");
static_assert(offsetof(MonoEffectPluginDialogRendererModelCapture, m_InstancedMaterialsList) == 0xB0, "MonoEffectPluginDialogRendererModelCapture.m_InstancedMaterialsList offset mismatch");
static_assert(offsetof(MonoEffectPluginDialogRendererModelCapture, DialogRenderer) == 0xB8, "MonoEffectPluginDialogRendererModelCapture.DialogRenderer offset mismatch");
static_assert(offsetof(MonoEffectPluginDialogRendererModelCapture, OverrideProperties) == 0xC0, "MonoEffectPluginDialogRendererModelCapture.OverrideProperties offset mismatch");
static_assert(offsetof(MonoEffectPluginDialogRendererModelCapture, BDPBDLLKPFA) == 0xC8, "MonoEffectPluginDialogRendererModelCapture.BDPBDLLKPFA offset mismatch");
static_assert(offsetof(MonoEffectPluginDialogRendererModelCapture, CLGBKMEMCKC) == 0xD0, "MonoEffectPluginDialogRendererModelCapture.CLGBKMEMCKC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

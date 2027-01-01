#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogRendererBehavior__DialogRendererType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaReplaceMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xEBFBE50)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEBFA0B0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBFA200)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEBFA3A0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_FAJAHACNNOH_OFFSET UNITYSDK_OFFSET(0xEBFA4A0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_NNOPFHDNCAF_OFFSET UNITYSDK_OFFSET(0xEBFA520)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_ONVIEWMODESTATECHANGED_OFFSET UNITYSDK_OFFSET(0xEBFA5D0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xEBFA100)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xEBFA280)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GBAHDJFPPBC_OFFSET UNITYSDK_OFFSET(0xEBFA3F0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_RESETDIALOGRENDERER_OFFSET UNITYSDK_OFFSET(0xEBFAC80)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_DISPOSEDIALOGRENDERER_OFFSET UNITYSDK_OFFSET(0xEBFAEB0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_REFRESHDIALOGRENDERER_OFFSET UNITYSDK_OFFSET(0xEBFB2F0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_DIALOGTARGET_OFFSET UNITYSDK_OFFSET(0xEBFB370)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_DIALOGCAMERA_OFFSET UNITYSDK_OFFSET(0xEBFB3D0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xEBFB430)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0xEBFB440)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_SETOVERRIDEBOUNDS_OFFSET UNITYSDK_OFFSET(0xEBFB670)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_DIALOGTARGETRENDERERS_OFFSET UNITYSDK_OFFSET(0xEBFB4D0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginDialogRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73166u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNGECEAMGJE = 0x170u;
    static constexpr ::std::size_t kField_DialogRenderer = 0x178u;
    static constexpr ::std::size_t kField_OverrideProperties = 0x180u;
    static constexpr ::std::size_t kField_BDPBDLLKPFA = 0x188u;
    static constexpr ::std::size_t kField_CLGBKMEMCKC = 0x190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBFBE50u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEBFA0B0u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEBFA200u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEBFA3A0u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
    static constexpr ::std::uintptr_t kRva_FAJAHACNNOH = 0xEBFA4A0u;
    static constexpr int kSlot_FAJAHACNNOH = 16;
    static constexpr ::std::uintptr_t kRva_NNOPFHDNCAF = 0xEBFA520u;
    static constexpr int kSlot_NNOPFHDNCAF = 18;
    static constexpr ::std::uintptr_t kRva_OnViewModeStateChanged = 0xEBFA5D0u;
    static constexpr int kSlot_OnViewModeStateChanged = 29;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xEBFA100u;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xEBFA280u;
    static constexpr ::std::uintptr_t kRva_GBAHDJFPPBC = 0xEBFA3F0u;
    static constexpr ::std::uintptr_t kRva_ResetDialogRenderer = 0xEBFAC80u;
    static constexpr int kSlot_ResetDialogRenderer = 21;
    static constexpr ::std::uintptr_t kRva_DisposeDialogRenderer = 0xEBFAEB0u;
    static constexpr int kSlot_DisposeDialogRenderer = 22;
    static constexpr ::std::uintptr_t kRva_RefreshDialogRenderer = 0xEBFB2F0u;
    static constexpr int kSlot_RefreshDialogRenderer = 23;
    static constexpr ::std::uintptr_t kRva_get_DialogTarget = 0xEBFB370u;
    static constexpr int kSlot_get_DialogTarget = 24;
    static constexpr ::std::uintptr_t kRva_get_DialogCamera = 0xEBFB3D0u;
    static constexpr int kSlot_get_DialogCamera = 25;
    static constexpr ::std::uintptr_t kRva_get_materials = 0xEBFB430u;
    static constexpr int kSlot_get_materials = 26;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0xEBFB440u;
    static constexpr int kSlot_get_bounds = 27;
    static constexpr ::std::uintptr_t kRva_SetOverrideBounds = 0xEBFB670u;
    static constexpr int kSlot_SetOverrideBounds = 28;
    static constexpr ::std::uintptr_t kRva_get_DialogTargetRenderers = 0xEBFB4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginDialogRenderer_TypeDefinitionIndex = 73166u;
#pragma pack(push, 1)
class MonoEffectPluginDialogRenderer : public ::RPG::Client::MonoEffectPluginCharaReplaceMatBase {
public:
    using LPFLKFCMFKA = ::RPG::Client::MonoEffectPluginDialogRenderer__LPFLKFCMFKA;
    using u_u_c = ::RPG::Client::MonoEffectPluginDialogRenderer__u_u_c;
    ::RPG::Client::DialogRendererBehavior__DialogRendererType JNGECEAMGJE; // 0x170
    ::std::uint8_t _pad_0x174[0x4];
    ::RPG::Client::DialogRenderer* DialogRenderer; // 0x178
    ::RPG::Client::TAUtils::MaterialPropertiesCollection* OverrideProperties; // 0x180
    ::Il2CppList<::UnityEngine::Material*>* BDPBDLLKPFA; // 0x188
    ::Il2CppArray<::UnityEngine::Renderer*>* CLGBKMEMCKC; // 0x190
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBFBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEBFA0B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEBFA200u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEBFA3A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_FAJAHACNNOH = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FAJAHACNNOH { static constexpr ::std::uintptr_t rva = 0xEBFA4A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FAJAHACNNOH"; using Fn = Fn_FAJAHACNNOH; };
    ::System::Boolean FAJAHACNNOH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_FAJAHACNNOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_FAJAHACNNOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FAJAHACNNOH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_NNOPFHDNCAF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NNOPFHDNCAF { static constexpr ::std::uintptr_t rva = 0xEBFA520u; static constexpr int slot = 18; static constexpr ::std::string_view name = "NNOPFHDNCAF"; using Fn = Fn_NNOPFHDNCAF; };
    ::System::Void NNOPFHDNCAF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_NNOPFHDNCAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_NNOPFHDNCAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NNOPFHDNCAF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnViewModeStateChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnViewModeStateChanged { static constexpr ::std::uintptr_t rva = 0xEBFA5D0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnViewModeStateChanged"; using Fn = Fn_OnViewModeStateChanged; };
    ::System::Void OnViewModeStateChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_ONVIEWMODESTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_ONVIEWMODESTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnViewModeStateChanged(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xEBFA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xEBFA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBAHDJFPPBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBAHDJFPPBC { static constexpr ::std::uintptr_t rva = 0xEBFA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAHDJFPPBC"; using Fn = Fn_GBAHDJFPPBC; };
    ::System::Void GBAHDJFPPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GBAHDJFPPBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GBAHDJFPPBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetDialogRenderer = ::System::Void (*)(void*, ::RPG::Client::DialogRenderer*, const ::MethodInfo*);
    struct Hook_ResetDialogRenderer { static constexpr ::std::uintptr_t rva = 0xEBFAC80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ResetDialogRenderer"; using Fn = Fn_ResetDialogRenderer; };
    ::System::Void ResetDialogRenderer(::RPG::Client::DialogRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_RESETDIALOGRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DialogRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_RESETDIALOGRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetDialogRenderer(::RPG::Client::DialogRenderer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_DisposeDialogRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeDialogRenderer { static constexpr ::std::uintptr_t rva = 0xEBFAEB0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "DisposeDialogRenderer"; using Fn = Fn_DisposeDialogRenderer; };
    ::System::Void DisposeDialogRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_DISPOSEDIALOGRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_DISPOSEDIALOGRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposeDialogRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_RefreshDialogRenderer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDialogRenderer { static constexpr ::std::uintptr_t rva = 0xEBFB2F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RefreshDialogRenderer"; using Fn = Fn_RefreshDialogRenderer; };
    ::System::Void RefreshDialogRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_REFRESHDIALOGRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_REFRESHDIALOGRENDERER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshDialogRenderer() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_DialogTarget = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogTarget { static constexpr ::std::uintptr_t rva = 0xEBFB370u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_DialogTarget"; using Fn = Fn_get_DialogTarget; };
    ::UnityEngine::GameObject* get_DialogTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_DIALOGTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_DIALOGTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_get_DialogTarget() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_DialogCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogCamera { static constexpr ::std::uintptr_t rva = 0xEBFB3D0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_DialogCamera"; using Fn = Fn_get_DialogCamera; };
    ::UnityEngine::Camera* get_DialogCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_DIALOGCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_DIALOGCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Camera* CallVirtual_get_DialogCamera() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Camera*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_materials = ::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materials { static constexpr ::std::uintptr_t rva = 0xEBFB430u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_materials"; using Fn = Fn_get_materials; };
    ::Il2CppList<::UnityEngine::Material*>* get_materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Material*>* CallVirtual_get_materials() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0xEBFB440u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_bounds() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_SetOverrideBounds = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideBounds { static constexpr ::std::uintptr_t rva = 0xEBFB670u; static constexpr int slot = 28; static constexpr ::std::string_view name = "SetOverrideBounds"; using Fn = Fn_SetOverrideBounds; };
    ::System::Void SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_SETOVERRIDEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_SETOVERRIDEBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_get_DialogTargetRenderers = ::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogTargetRenderers { static constexpr ::std::uintptr_t rva = 0xEBFB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogTargetRenderers"; using Fn = Fn_get_DialogTargetRenderers; };
    ::Il2CppArray<::UnityEngine::Renderer*>* get_DialogTargetRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_DIALOGTARGETRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_GET_DIALOGTARGETRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginDialogRenderer) == 0x198, "MonoEffectPluginDialogRenderer size mismatch");
static_assert(offsetof(MonoEffectPluginDialogRenderer, JNGECEAMGJE) == 0x170, "MonoEffectPluginDialogRenderer.JNGECEAMGJE offset mismatch");
static_assert(offsetof(MonoEffectPluginDialogRenderer, DialogRenderer) == 0x178, "MonoEffectPluginDialogRenderer.DialogRenderer offset mismatch");
static_assert(offsetof(MonoEffectPluginDialogRenderer, OverrideProperties) == 0x180, "MonoEffectPluginDialogRenderer.OverrideProperties offset mismatch");
static_assert(offsetof(MonoEffectPluginDialogRenderer, BDPBDLLKPFA) == 0x188, "MonoEffectPluginDialogRenderer.BDPBDLLKPFA offset mismatch");
static_assert(offsetof(MonoEffectPluginDialogRenderer, CLGBKMEMCKC) == 0x190, "MonoEffectPluginDialogRenderer.CLGBKMEMCKC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

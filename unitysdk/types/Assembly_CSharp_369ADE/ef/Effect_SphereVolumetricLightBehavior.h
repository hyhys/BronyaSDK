#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0C99F0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0C9A00)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_VOLUMETRICLIGHTMATERIAL_OFFSET UNITYSDK_OFFSET(0xE0C68C0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_CURRENTRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xE0C68D0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_EIBCDACOEMC_OFFSET UNITYSDK_OFFSET(0xE0C68E0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_BGAJNGOCKKL_OFFSET UNITYSDK_OFFSET(0xE0C6BF0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_MAPDKBLKFMH_OFFSET UNITYSDK_OFFSET(0xE0C6CA0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0xE0C6D40)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE0C6D50)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_NOEGKFFFLKA_OFFSET UNITYSDK_OFFSET(0xE0C84D0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE0C8C40)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0C8CD0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0C8D80)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0C94B0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0C98B0)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE0C9910)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0C9980)
#define RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE0C6B70)

namespace RPG::Client {
namespace offsets {
struct Effect_SphereVolumetricLightBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73747u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InstantiatedBlockers = 0x38u;
    static constexpr ::std::size_t kField_m_InstantiatedHoles = 0x40u;
    static constexpr ::std::size_t kField_m_InstantiatedForceBlockers = 0x48u;
    static constexpr ::std::size_t kField_m_SphereDepthMaterial = 0x50u;
    static constexpr ::std::size_t kField_m_SphereHoleMaterial = 0x58u;
    static constexpr ::std::size_t kField_m_SphereForceBlockerMaterial = 0x60u;
    static constexpr ::std::size_t kField_m_SphereFilterMaterial_01 = 0x68u;
    static constexpr ::std::size_t kField_m_SphereFilterMaterial_02 = 0x70u;
    static constexpr ::std::size_t kField_m_VolumetricLightMaterial = 0x78u;
    static constexpr ::std::size_t kField_m_CurrentRenderTexture = 0x80u;
    static constexpr ::std::size_t kField_m_FilteringRenderTexture = 0x88u;
    static constexpr ::std::size_t kField_m_HistoryRenderTexture = 0x90u;
    static constexpr ::std::size_t kField_m_HalfResolution = 0x98u;
    static constexpr ::std::size_t kField_m_LastFrameViewProj = 0xA0u;
    static constexpr ::std::size_t kField_m_IndexWrite = 0xE0u;
    static constexpr ::std::size_t kField_m_RenderTextureDesc = 0xE4u;
    static constexpr ::std::uint32_t kStatic_m_LayerMask = 0x100F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0C99F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0C9A00u;
    static constexpr ::std::uintptr_t kRva_get_VolumetricLightMaterial = 0xE0C68C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRenderTexture = 0xE0C68D0u;
    static constexpr ::std::uintptr_t kRva_EIBCDACOEMC = 0xE0C68E0u;
    static constexpr ::std::uintptr_t kRva_BGAJNGOCKKL = 0xE0C6BF0u;
    static constexpr ::std::uintptr_t kRva_MAPDKBLKFMH = 0xE0C6CA0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xE0C6D40u;
    static constexpr int kSlot_get_Key = 32;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE0C6D50u;
    static constexpr int kSlot_Execute = 33;
    static constexpr ::std::uintptr_t kRva_NOEGKFFFLKA = 0xE0C84D0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE0C8C40u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0C8CD0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0C8D80u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0C94B0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0C98B0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE0C9910u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0C9980u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE0C6B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_SphereVolumetricLightBehavior_TypeDefinitionIndex = 73747u;
#pragma pack(push, 1)
class Effect_SphereVolumetricLightBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* m_InstantiatedBlockers; // 0x38
    ::Il2CppList<::UnityEngine::GameObject*>* m_InstantiatedHoles; // 0x40
    ::Il2CppList<::UnityEngine::GameObject*>* m_InstantiatedForceBlockers; // 0x48
    ::UnityEngine::Material* m_SphereDepthMaterial; // 0x50
    ::UnityEngine::Material* m_SphereHoleMaterial; // 0x58
    ::UnityEngine::Material* m_SphereForceBlockerMaterial; // 0x60
    ::UnityEngine::Material* m_SphereFilterMaterial_01; // 0x68
    ::UnityEngine::Material* m_SphereFilterMaterial_02; // 0x70
    ::UnityEngine::Material* m_VolumetricLightMaterial; // 0x78
    ::UnityEngine::RenderTexture* m_CurrentRenderTexture; // 0x80
    ::UnityEngine::RenderTexture* m_FilteringRenderTexture; // 0x88
    ::UnityEngine::RenderTexture* m_HistoryRenderTexture; // 0x90
    ::UnityEngine::Vector2Int m_HalfResolution; // 0x98
    ::UnityEngine::Matrix4x4 m_LastFrameViewProj; // 0xA0
    ::System::Int32 m_IndexWrite; // 0xE0
    ::UnityEngine::RenderTextureDescriptor m_RenderTextureDesc; // 0xE4
    ::std::uint8_t _tail_pad_0x114[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_LayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_SphereVolumetricLightBehavior_TypeDefinitionIndex, 0x100F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0C99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0C9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_VolumetricLightMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VolumetricLightMaterial { static constexpr ::std::uintptr_t rva = 0xE0C68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VolumetricLightMaterial"; using Fn = Fn_get_VolumetricLightMaterial; };
    ::UnityEngine::Material* get_VolumetricLightMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_VOLUMETRICLIGHTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_VOLUMETRICLIGHTMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRenderTexture = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRenderTexture { static constexpr ::std::uintptr_t rva = 0xE0C68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRenderTexture"; using Fn = Fn_get_CurrentRenderTexture; };
    ::UnityEngine::RenderTexture* get_CurrentRenderTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_CURRENTRENDERTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_CURRENTRENDERTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIBCDACOEMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIBCDACOEMC { static constexpr ::std::uintptr_t rva = 0xE0C68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIBCDACOEMC"; using Fn = Fn_EIBCDACOEMC; };
    ::System::Void EIBCDACOEMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_EIBCDACOEMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_EIBCDACOEMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGAJNGOCKKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGAJNGOCKKL { static constexpr ::std::uintptr_t rva = 0xE0C6BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGAJNGOCKKL"; using Fn = Fn_BGAJNGOCKKL; };
    ::System::Void BGAJNGOCKKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_BGAJNGOCKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_BGAJNGOCKKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAPDKBLKFMH = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_MAPDKBLKFMH { static constexpr ::std::uintptr_t rva = 0xE0C6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPDKBLKFMH"; using Fn = Fn_MAPDKBLKFMH; };
    ::System::Void MAPDKBLKFMH(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_MAPDKBLKFMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_MAPDKBLKFMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xE0C6D40u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE0C6D50u; static constexpr int slot = 33; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_NOEGKFFFLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOEGKFFFLKA { static constexpr ::std::uintptr_t rva = 0xE0C84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEGKFFFLKA"; using Fn = Fn_NOEGKFFFLKA; };
    ::System::Void NOEGKFFFLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_NOEGKFFFLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_NOEGKFFFLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE0C8C40u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0C8CD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0C8D80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0C94B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0C98B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE0C9910u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0C9980u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::Effect_SphereVolumetricLightMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE0C6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::Effect_SphereVolumetricLightMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_SphereVolumetricLightMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SPHEREVOLUMETRICLIGHTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_SphereVolumetricLightBehavior) == 0x118, "Effect_SphereVolumetricLightBehavior size mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_InstantiatedBlockers) == 0x38, "Effect_SphereVolumetricLightBehavior.m_InstantiatedBlockers offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_InstantiatedHoles) == 0x40, "Effect_SphereVolumetricLightBehavior.m_InstantiatedHoles offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_InstantiatedForceBlockers) == 0x48, "Effect_SphereVolumetricLightBehavior.m_InstantiatedForceBlockers offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_SphereDepthMaterial) == 0x50, "Effect_SphereVolumetricLightBehavior.m_SphereDepthMaterial offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_SphereHoleMaterial) == 0x58, "Effect_SphereVolumetricLightBehavior.m_SphereHoleMaterial offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_SphereForceBlockerMaterial) == 0x60, "Effect_SphereVolumetricLightBehavior.m_SphereForceBlockerMaterial offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_SphereFilterMaterial_01) == 0x68, "Effect_SphereVolumetricLightBehavior.m_SphereFilterMaterial_01 offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_SphereFilterMaterial_02) == 0x70, "Effect_SphereVolumetricLightBehavior.m_SphereFilterMaterial_02 offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_VolumetricLightMaterial) == 0x78, "Effect_SphereVolumetricLightBehavior.m_VolumetricLightMaterial offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_CurrentRenderTexture) == 0x80, "Effect_SphereVolumetricLightBehavior.m_CurrentRenderTexture offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_FilteringRenderTexture) == 0x88, "Effect_SphereVolumetricLightBehavior.m_FilteringRenderTexture offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_HistoryRenderTexture) == 0x90, "Effect_SphereVolumetricLightBehavior.m_HistoryRenderTexture offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_HalfResolution) == 0x98, "Effect_SphereVolumetricLightBehavior.m_HalfResolution offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_LastFrameViewProj) == 0xA0, "Effect_SphereVolumetricLightBehavior.m_LastFrameViewProj offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_IndexWrite) == 0xE0, "Effect_SphereVolumetricLightBehavior.m_IndexWrite offset mismatch");
static_assert(offsetof(Effect_SphereVolumetricLightBehavior, m_RenderTextureDesc) == 0xE4, "Effect_SphereVolumetricLightBehavior.m_RenderTextureDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

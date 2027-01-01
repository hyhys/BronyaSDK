#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneManagedLightComponent1.h"
#include "unitysdk/types/RPG_CustomRP_903577/aa/AABB_40B2EDA9.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/am/AmbientVolumeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define LOCALAMBIENTVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0xC852C80)
#define LOCALAMBIENTVOLUME_CCTOR_OFFSET UNITYSDK_OFFSET(0xC852D30)
#define LOCALAMBIENTVOLUME_UNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xC850590)
#define LOCALAMBIENTVOLUME_ONUNSERIALIZEFINISH_OFFSET UNITYSDK_OFFSET(0xC850850)
#define LOCALAMBIENTVOLUME_ONOBJECTCREATEDASYNC_OFFSET UNITYSDK_OFFSET(0xC850890)
#define LOCALAMBIENTVOLUME_SETHOSTMANAGEDLIGHT_OFFSET UNITYSDK_OFFSET(0xC850900)
#define LOCALAMBIENTVOLUME_ONPUTTOPOOL_OFFSET UNITYSDK_OFFSET(0xC850950)
#define LOCALAMBIENTVOLUME_ONGETFROMPOOLASYNC_OFFSET UNITYSDK_OFFSET(0xC850990)
#define LOCALAMBIENTVOLUME_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xC8509E0)
#define LOCALAMBIENTVOLUME_ONPREUNSERIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xC850A20)
#define LOCALAMBIENTVOLUME_ONOBJECTDESTROY_OFFSET UNITYSDK_OFFSET(0xC850A70)
#define LOCALAMBIENTVOLUME_GETQUALITYFILTER_OFFSET UNITYSDK_OFFSET(0xC850AB0)
#define LOCALAMBIENTVOLUME_ONOBJECTENABLE_OFFSET UNITYSDK_OFFSET(0xC850AF0)
#define LOCALAMBIENTVOLUME_GETTYPEID_OFFSET UNITYSDK_OFFSET(0xC850B30)
#define LOCALAMBIENTVOLUME_ONSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xC850B80)
#define LOCALAMBIENTVOLUME_ONBEGINSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xC850E50)
#define LOCALAMBIENTVOLUME_ONENDSCENELIGHTFADING_OFFSET UNITYSDK_OFFSET(0xC850EA0)
#define LOCALAMBIENTVOLUME_START_OFFSET UNITYSDK_OFFSET(0xC850EF0)
#define LOCALAMBIENTVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC851490)
#define LOCALAMBIENTVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC8515A0)
#define LOCALAMBIENTVOLUME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC851900)
#define LOCALAMBIENTVOLUME_AJEEDOFEJAK_OFFSET UNITYSDK_OFFSET(0xC850F70)
#define LOCALAMBIENTVOLUME_KDAPEOIECAD_OFFSET UNITYSDK_OFFSET(0xC851950)
#define LOCALAMBIENTVOLUME_AOEIMGHCNDN_OFFSET UNITYSDK_OFFSET(0xC851A70)
#define LOCALAMBIENTVOLUME_HMJGKAMEFCG_OFFSET UNITYSDK_OFFSET(0xC8514F0)
#define LOCALAMBIENTVOLUME_PDPFJHBEKNI_OFFSET UNITYSDK_OFFSET(0xC851670)
#define LOCALAMBIENTVOLUME_OHHBNFDAHJN_OFFSET UNITYSDK_OFFSET(0xC851B40)
#define LOCALAMBIENTVOLUME_CPGINJMLPOO_OFFSET UNITYSDK_OFFSET(0xC851360)
#define LOCALAMBIENTVOLUME_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xC851710)
#define LOCALAMBIENTVOLUME_DDJCFELJAFB_OFFSET UNITYSDK_OFFSET(0xC852110)
#define LOCALAMBIENTVOLUME_LJDAKNBEGOG_OFFSET UNITYSDK_OFFSET(0xC851C70)
#define LOCALAMBIENTVOLUME_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xC852490)
#define LOCALAMBIENTVOLUME_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xC8524A0)
#define LOCALAMBIENTVOLUME_GET_ISINVERSE_OFFSET UNITYSDK_OFFSET(0xC8524B0)
#define LOCALAMBIENTVOLUME_GET_VOLUMN_OFFSET UNITYSDK_OFFSET(0xC8524C0)
#define LOCALAMBIENTVOLUME_CULL_OFFSET UNITYSDK_OFFSET(0xC8524D0)
#define LOCALAMBIENTVOLUME_GETID_OFFSET UNITYSDK_OFFSET(0xC852660)
#define LOCALAMBIENTVOLUME_GETDATA_OFFSET UNITYSDK_OFFSET(0xC8526D0)
#define LOCALAMBIENTVOLUME_CONTAINS_OFFSET UNITYSDK_OFFSET(0xC852810)
#define LOCALAMBIENTVOLUME_SETFORCELERP_OFFSET UNITYSDK_OFFSET(0xC850D80)
#define LOCALAMBIENTVOLUME_SETTSCENABLED_OFFSET UNITYSDK_OFFSET(0xC8528C0)
#define LOCALAMBIENTVOLUME_SPAWNED_OFFSET UNITYSDK_OFFSET(0xC8529A0)
#define LOCALAMBIENTVOLUME_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xC852A20)
#define LOCALAMBIENTVOLUME_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xC852B10)
#define LOCALAMBIENTVOLUME_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xC852B90)
#define LOCALAMBIENTVOLUME_RPG_CUSTOMRP_IAMBIENTVOLUMNE_CONTAINS_OFFSET UNITYSDK_OFFSET(0xC852DC0)

namespace offsets {
struct LocalAmbientVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49340u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VolumeShader = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::size_t kField_Scope = 0x34u;
    static constexpr ::std::size_t kField_LightQualityFilter = 0x38u;
    static constexpr ::std::size_t kField_LightQualityVersion = 0x3Cu;
    static constexpr ::std::size_t kField_UseLerp = 0x40u;
    static constexpr ::std::size_t kField_LerpWithCustomCol2 = 0x41u;
    static constexpr ::std::size_t kField_LerpWithAlpha = 0x42u;
    static constexpr ::std::size_t kField_UseInvert = 0x43u;
    static constexpr ::std::size_t kField_col1 = 0x48u;
    static constexpr ::std::size_t kField_col2 = 0x50u;
    static constexpr ::std::size_t kField_ColTransBias = 0x58u;
    static constexpr ::std::size_t kField_ColTransSmoothness = 0x5Cu;
    static constexpr ::std::size_t kField_ColTransBias2 = 0x60u;
    static constexpr ::std::size_t kField_ColTransSmoothness2 = 0x64u;
    static constexpr ::std::size_t kField_TransDir = 0x68u;
    static constexpr ::std::size_t kField_EdgeExtend = 0x78u;
    static constexpr ::std::size_t kField_EdgeSmooth = 0x84u;
    static constexpr ::std::size_t kField_CharacterLightAsset = 0x88u;
    static constexpr ::std::size_t kField_UseCustomCharParam = 0x90u;
    static constexpr ::std::size_t kField_LevelSkinLightColor = 0x94u;
    static constexpr ::std::size_t kField_LevelSkinShadowColor = 0xA4u;
    static constexpr ::std::size_t kField_LevelHighLightColor = 0xB4u;
    static constexpr ::std::size_t kField_LevelShadowColor = 0xC4u;
    static constexpr ::std::size_t kField_LevelShadow = 0xD4u;
    static constexpr ::std::size_t kField_LevelMid = 0xD8u;
    static constexpr ::std::size_t kField_LevelHighLight = 0xDCu;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_PLFNHPFBNGM = 0xE4u;
    static constexpr ::std::size_t kField_NPKIHFDCBKO = 0xE8u;
    static constexpr ::std::size_t kField_PPPHAPMOPLF = 0xF0u;
    static constexpr ::std::size_t kField_NGHOICFGEIG = 0xF8u;
    static constexpr ::std::size_t kField_EFBEOOBGLKE = 0x100u;
    static constexpr ::std::size_t kField_BMKHMEDKICK = 0x108u;
    static constexpr ::std::size_t kField_MELOJDPIGPD = 0x120u;
    static constexpr ::std::size_t kField_GDOKPNCCJPN = 0x121u;
    static constexpr ::std::uint32_t kStatic_m_LAV_Material = 0x4EEE0u;
    static constexpr ::std::uint32_t kStatic_m_ES_LevelMid = 0x11C30u;
    static constexpr ::std::uint32_t kStatic_m_ES_LevelSkinLightColor = 0x11C34u;
    static constexpr ::std::uint32_t kStatic_m_ES_LevelShadowColor = 0x11C38u;
    static constexpr ::std::uint32_t kStatic_m_ES_LevelHighLight = 0x11C3Cu;
    static constexpr ::std::uint32_t kStatic_m_ES_LevelHighLightColor = 0x11C40u;
    static constexpr ::std::uint32_t kStatic_m_ES_LevelShadow = 0x11C44u;
    static constexpr ::std::uint32_t kStatic_m_ES_LevelSkinShadowColor = 0x11C48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC852C80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC852D30u;
    static constexpr ::std::uintptr_t kRva_UnserializeAsync = 0xC850590u;
    static constexpr int kSlot_UnserializeAsync = 32;
    static constexpr ::std::uintptr_t kRva_OnUnserializeFinish = 0xC850850u;
    static constexpr int kSlot_OnUnserializeFinish = 46;
    static constexpr ::std::uintptr_t kRva_OnObjectCreatedAsync = 0xC850890u;
    static constexpr int kSlot_OnObjectCreatedAsync = 28;
    static constexpr ::std::uintptr_t kRva_SetHostManagedLight = 0xC850900u;
    static constexpr int kSlot_SetHostManagedLight = 30;
    static constexpr ::std::uintptr_t kRva_OnPutToPool = 0xC850950u;
    static constexpr int kSlot_OnPutToPool = 43;
    static constexpr ::std::uintptr_t kRva_OnGetFromPoolAsync = 0xC850990u;
    static constexpr int kSlot_OnGetFromPoolAsync = 44;
    static constexpr ::std::uintptr_t kRva_OnRelease = 0xC8509E0u;
    static constexpr int kSlot_OnRelease = 45;
    static constexpr ::std::uintptr_t kRva_OnPreUnserializeAsync = 0xC850A20u;
    static constexpr int kSlot_OnPreUnserializeAsync = 47;
    static constexpr ::std::uintptr_t kRva_OnObjectDestroy = 0xC850A70u;
    static constexpr int kSlot_OnObjectDestroy = 29;
    static constexpr ::std::uintptr_t kRva_GetQualityFilter = 0xC850AB0u;
    static constexpr int kSlot_GetQualityFilter = 33;
    static constexpr ::std::uintptr_t kRva_OnObjectEnable = 0xC850AF0u;
    static constexpr int kSlot_OnObjectEnable = 48;
    static constexpr ::std::uintptr_t kRva_GetTypeID = 0xC850B30u;
    static constexpr int kSlot_GetTypeID = 31;
    static constexpr ::std::uintptr_t kRva_OnSceneLightFading = 0xC850B80u;
    static constexpr int kSlot_OnSceneLightFading = 36;
    static constexpr ::std::uintptr_t kRva_OnBeginSceneLightFading = 0xC850E50u;
    static constexpr int kSlot_OnBeginSceneLightFading = 37;
    static constexpr ::std::uintptr_t kRva_OnEndSceneLightFading = 0xC850EA0u;
    static constexpr int kSlot_OnEndSceneLightFading = 38;
    static constexpr ::std::uintptr_t kRva_Start = 0xC850EF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xC851490u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xC8515A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xC851900u;
    static constexpr ::std::uintptr_t kRva_AJEEDOFEJAK = 0xC850F70u;
    static constexpr ::std::uintptr_t kRva_KDAPEOIECAD = 0xC851950u;
    static constexpr ::std::uintptr_t kRva_AOEIMGHCNDN = 0xC851A70u;
    static constexpr ::std::uintptr_t kRva_HMJGKAMEFCG = 0xC8514F0u;
    static constexpr ::std::uintptr_t kRva_PDPFJHBEKNI = 0xC851670u;
    static constexpr ::std::uintptr_t kRva_OHHBNFDAHJN = 0xC851B40u;
    static constexpr ::std::uintptr_t kRva_CPGINJMLPOO = 0xC851360u;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xC851710u;
    static constexpr ::std::uintptr_t kRva_DDJCFELJAFB = 0xC852110u;
    static constexpr ::std::uintptr_t kRva_LJDAKNBEGOG = 0xC851C70u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xC852490u;
    static constexpr int kSlot_get_IsVisible = 49;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xC8524A0u;
    static constexpr int kSlot_set_IsVisible = 50;
    static constexpr ::std::uintptr_t kRva_get_IsInverse = 0xC8524B0u;
    static constexpr int kSlot_get_IsInverse = 51;
    static constexpr ::std::uintptr_t kRva_get_Volumn = 0xC8524C0u;
    static constexpr int kSlot_get_Volumn = 52;
    static constexpr ::std::uintptr_t kRva_Cull = 0xC8524D0u;
    static constexpr int kSlot_Cull = 54;
    static constexpr ::std::uintptr_t kRva_GetID = 0xC852660u;
    static constexpr int kSlot_GetID = 55;
    static constexpr ::std::uintptr_t kRva_GetData = 0xC8526D0u;
    static constexpr int kSlot_GetData = 56;
    static constexpr ::std::uintptr_t kRva_Contains = 0xC852810u;
    static constexpr ::std::uintptr_t kRva_SetForceLerp = 0xC850D80u;
    static constexpr ::std::uintptr_t kRva_SetTSCEnabled = 0xC8528C0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xC8529A0u;
    static constexpr int kSlot_Spawned = 57;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xC852A20u;
    static constexpr int kSlot_Despawned = 58;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xC852B10u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xC852B90u;
    static constexpr ::std::uintptr_t kRva_RPG_CustomRP_IAmbientVolumne_Contains = 0xC852DC0u;
    static constexpr int kSlot_RPG_CustomRP_IAmbientVolumne_Contains = 53;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalAmbientVolume_TypeDefinitionIndex = 49340u;
#pragma pack(push, 1)
class LocalAmbientVolume : public ::ScenenLightManager::SceneManagedLightComponent1 {
public:
    using ExtraExportData = ::LocalAmbientVolume__ExtraExportData;
    using u_u_c_u_DisplayClass1_0 = ::LocalAmbientVolume__u_u_c_u_DisplayClass1_0;
    ::UnityEngine::Shader* VolumeShader; // 0x28
    ::System::Int32 Priority; // 0x30
    ::UnityEngine::Rendering::AmbientVolumeType Scope; // 0x34
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0x38
    ::System::Int32 LightQualityVersion; // 0x3C
    ::System::Boolean UseLerp; // 0x40
    ::System::Boolean LerpWithCustomCol2; // 0x41
    ::System::Boolean LerpWithAlpha; // 0x42
    ::System::Boolean UseInvert; // 0x43
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Gradient* col1; // 0x48
    ::UnityEngine::Gradient* col2; // 0x50
    ::System::Single ColTransBias; // 0x58
    ::System::Single ColTransSmoothness; // 0x5C
    ::System::Single ColTransBias2; // 0x60
    ::System::Single ColTransSmoothness2; // 0x64
    ::UnityEngine::Vector4 TransDir; // 0x68
    ::UnityEngine::Vector3 EdgeExtend; // 0x78
    ::System::Single EdgeSmooth; // 0x84
    ::System::String* CharacterLightAsset; // 0x88
    ::System::Boolean UseCustomCharParam; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::UnityEngine::Color LevelSkinLightColor; // 0x94
    ::UnityEngine::Color LevelSkinShadowColor; // 0xA4
    ::UnityEngine::Color LevelHighLightColor; // 0xB4
    ::UnityEngine::Color LevelShadowColor; // 0xC4
    ::System::Single LevelShadow; // 0xD4
    ::System::Single LevelMid; // 0xD8
    ::System::Single LevelHighLight; // 0xDC
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Single PLFNHPFBNGM; // 0xE4
    ::UnityEngine::Renderer* NPKIHFDCBKO; // 0xE8
    ::UnityEngine::Material* PPPHAPMOPLF; // 0xF0
    ::UnityEngine::Texture2D* NGHOICFGEIG; // 0xF8
    ::UnityEngine::Texture2D* EFBEOOBGLKE; // 0x100
    ::RPG::CustomRP::AABB BMKHMEDKICK; // 0x108
    ::System::Boolean MELOJDPIGPD; // 0x120
    ::System::Boolean GDOKPNCCJPN; // 0x121
    ::std::uint8_t _tail_pad_0x122[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_m_LAV_Material() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(LocalAmbientVolume_TypeDefinitionIndex, 0x4EEE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ES_LevelMid() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalAmbientVolume_TypeDefinitionIndex, 0x11C30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ES_LevelSkinLightColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalAmbientVolume_TypeDefinitionIndex, 0x11C34u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ES_LevelShadowColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalAmbientVolume_TypeDefinitionIndex, 0x11C38u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ES_LevelHighLight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalAmbientVolume_TypeDefinitionIndex, 0x11C3Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ES_LevelHighLightColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalAmbientVolume_TypeDefinitionIndex, 0x11C40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ES_LevelShadow() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalAmbientVolume_TypeDefinitionIndex, 0x11C44u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ES_LevelSkinShadowColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalAmbientVolume_TypeDefinitionIndex, 0x11C48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC852C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC852D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*);
    struct Hook_UnserializeAsync { static constexpr ::std::uintptr_t rva = 0xC850590u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UnserializeAsync"; using Fn = Fn_UnserializeAsync; };
    ::System::Void UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_UNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_UNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, ::ScenenLightManager::BaseComponentExportData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_OnUnserializeFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUnserializeFinish { static constexpr ::std::uintptr_t rva = 0xC850850u; static constexpr int slot = 46; static constexpr ::std::string_view name = "OnUnserializeFinish"; using Fn = Fn_OnUnserializeFinish; };
    ::System::Void OnUnserializeFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONUNSERIALIZEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONUNSERIALIZEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnserializeFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_OnObjectCreatedAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnObjectCreatedAsync { static constexpr ::std::uintptr_t rva = 0xC850890u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnObjectCreatedAsync"; using Fn = Fn_OnObjectCreatedAsync; };
    ::System::Void OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONOBJECTCREATEDASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONOBJECTCREATEDASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectCreatedAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_SetHostManagedLight = ::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_SetHostManagedLight { static constexpr ::std::uintptr_t rva = 0xC850900u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetHostManagedLight"; using Fn = Fn_SetHostManagedLight; };
    ::System::Void SetHostManagedLight(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_SETHOSTMANAGEDLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_SETHOSTMANAGEDLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetHostManagedLight(::MEIGMBOLDOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_OnPutToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPutToPool { static constexpr ::std::uintptr_t rva = 0xC850950u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPutToPool"; using Fn = Fn_OnPutToPool; };
    ::System::Void OnPutToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONPUTTOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONPUTTOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPutToPool() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_OnGetFromPoolAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnGetFromPoolAsync { static constexpr ::std::uintptr_t rva = 0xC850990u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnGetFromPoolAsync"; using Fn = Fn_OnGetFromPoolAsync; };
    ::System::Void OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONGETFROMPOOLASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONGETFROMPOOLASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGetFromPoolAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRelease { static constexpr ::std::uintptr_t rva = 0xC8509E0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OnRelease"; using Fn = Fn_OnRelease; };
    ::System::Void OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_OnPreUnserializeAsync = ::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_OnPreUnserializeAsync { static constexpr ::std::uintptr_t rva = 0xC850A20u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPreUnserializeAsync"; using Fn = Fn_OnPreUnserializeAsync; };
    ::System::Void OnPreUnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONPREUNSERIALIZEASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONPREUNSERIALIZEASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPreUnserializeAsync(::MLLBMBEIAAB__CLMBAHMFGLB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_OnObjectDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectDestroy { static constexpr ::std::uintptr_t rva = 0xC850A70u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnObjectDestroy"; using Fn = Fn_OnObjectDestroy; };
    ::System::Void OnObjectDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONOBJECTDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONOBJECTDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_GetQualityFilter = ::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*);
    struct Hook_GetQualityFilter { static constexpr ::std::uintptr_t rva = 0xC850AB0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetQualityFilter"; using Fn = Fn_GetQualityFilter; };
    ::RPG::CustomRP::CustomLightQualityFilter GetQualityFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_GETQUALITYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CustomLightQualityFilter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_GETQUALITYFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::CustomRP::CustomLightQualityFilter CallVirtual_GetQualityFilter() {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::CustomLightQualityFilter>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_OnObjectEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnObjectEnable { static constexpr ::std::uintptr_t rva = 0xC850AF0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnObjectEnable"; using Fn = Fn_OnObjectEnable; };
    ::System::Void OnObjectEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONOBJECTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONOBJECTENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnObjectEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_GetTypeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeID { static constexpr ::std::uintptr_t rva = 0xC850B30u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetTypeID"; using Fn = Fn_GetTypeID; };
    ::System::Int32 GetTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_GETTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_GETTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetTypeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_OnSceneLightFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnSceneLightFading { static constexpr ::std::uintptr_t rva = 0xC850B80u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnSceneLightFading"; using Fn = Fn_OnSceneLightFading; };
    ::System::Void OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSceneLightFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2);
    }
    using Fn_OnBeginSceneLightFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnBeginSceneLightFading { static constexpr ::std::uintptr_t rva = 0xC850E50u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnBeginSceneLightFading"; using Fn = Fn_OnBeginSceneLightFading; };
    ::System::Void OnBeginSceneLightFading(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONBEGINSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONBEGINSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginSceneLightFading(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnEndSceneLightFading = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnEndSceneLightFading { static constexpr ::std::uintptr_t rva = 0xC850EA0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnEndSceneLightFading"; using Fn = Fn_OnEndSceneLightFading; };
    ::System::Void OnEndSceneLightFading(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONENDSCENELIGHTFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONENDSCENELIGHTFADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndSceneLightFading(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC850EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xC851490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xC8515A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xC851900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJEEDOFEJAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJEEDOFEJAK { static constexpr ::std::uintptr_t rva = 0xC850F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJEEDOFEJAK"; using Fn = Fn_AJEEDOFEJAK; };
    ::System::Void AJEEDOFEJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_AJEEDOFEJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_AJEEDOFEJAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDAPEOIECAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDAPEOIECAD { static constexpr ::std::uintptr_t rva = 0xC851950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAPEOIECAD"; using Fn = Fn_KDAPEOIECAD; };
    ::System::Boolean KDAPEOIECAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_KDAPEOIECAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_KDAPEOIECAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOEIMGHCNDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AOEIMGHCNDN { static constexpr ::std::uintptr_t rva = 0xC851A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOEIMGHCNDN"; using Fn = Fn_AOEIMGHCNDN; };
    ::System::Boolean AOEIMGHCNDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_AOEIMGHCNDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_AOEIMGHCNDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMJGKAMEFCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMJGKAMEFCG { static constexpr ::std::uintptr_t rva = 0xC8514F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJGKAMEFCG"; using Fn = Fn_HMJGKAMEFCG; };
    ::System::Void HMJGKAMEFCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_HMJGKAMEFCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_HMJGKAMEFCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDPFJHBEKNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDPFJHBEKNI { static constexpr ::std::uintptr_t rva = 0xC851670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDPFJHBEKNI"; using Fn = Fn_PDPFJHBEKNI; };
    ::System::Void PDPFJHBEKNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_PDPFJHBEKNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_PDPFJHBEKNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHHBNFDAHJN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHHBNFDAHJN { static constexpr ::std::uintptr_t rva = 0xC851B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHBNFDAHJN"; using Fn = Fn_OHHBNFDAHJN; };
    ::System::Void OHHBNFDAHJN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_OHHBNFDAHJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_OHHBNFDAHJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPGINJMLPOO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPGINJMLPOO { static constexpr ::std::uintptr_t rva = 0xC851360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGINJMLPOO"; using Fn = Fn_CPGINJMLPOO; };
    ::System::Void CPGINJMLPOO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_CPGINJMLPOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_CPGINJMLPOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xC851710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_GPLLONMEDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDJCFELJAFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDJCFELJAFB { static constexpr ::std::uintptr_t rva = 0xC852110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDJCFELJAFB"; using Fn = Fn_DDJCFELJAFB; };
    ::System::Void DDJCFELJAFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_DDJCFELJAFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_DDJCFELJAFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJDAKNBEGOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJDAKNBEGOG { static constexpr ::std::uintptr_t rva = 0xC851C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDAKNBEGOG"; using Fn = Fn_LJDAKNBEGOG; };
    ::System::Void LJDAKNBEGOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_LJDAKNBEGOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_LJDAKNBEGOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xC852490u; static constexpr int slot = 49; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xC8524A0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsVisible(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_get_IsInverse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInverse { static constexpr ::std::uintptr_t rva = 0xC8524B0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "get_IsInverse"; using Fn = Fn_get_IsInverse; };
    ::System::Boolean get_IsInverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_GET_ISINVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_GET_ISINVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInverse() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_get_Volumn = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Volumn { static constexpr ::std::uintptr_t rva = 0xC8524C0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "get_Volumn"; using Fn = Fn_get_Volumn; };
    ::UnityEngine::Renderer* get_Volumn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_GET_VOLUMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_GET_VOLUMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Renderer* CallVirtual_get_Volumn() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Renderer*>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_Cull = ::System::Boolean (*)(void*, ::Il2CppArray<::UnityEngine::Plane>*, const ::MethodInfo*);
    struct Hook_Cull { static constexpr ::std::uintptr_t rva = 0xC8524D0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "Cull"; using Fn = Fn_Cull; };
    ::System::Boolean Cull(::Il2CppArray<::UnityEngine::Plane>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_CULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::UnityEngine::Plane>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_CULL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Cull(::Il2CppArray<::UnityEngine::Plane>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_GetID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetID { static constexpr ::std::uintptr_t rva = 0xC852660u; static constexpr int slot = 55; static constexpr ::std::string_view name = "GetID"; using Fn = Fn_GetID; };
    ::System::Int32 GetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_GETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_GetData = ::System::Void (*)(void*, ::UnityEngine::Rendering::AmbientVolumneData*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xC8526D0u; static constexpr int slot = 56; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::System::Void GetData(::UnityEngine::Rendering::AmbientVolumneData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_GETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::AmbientVolumneData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_GETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetData(::UnityEngine::Rendering::AmbientVolumneData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xC852810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetForceLerp = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetForceLerp { static constexpr ::std::uintptr_t rva = 0xC850D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForceLerp"; using Fn = Fn_SetForceLerp; };
    ::System::Void SetForceLerp(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_SETFORCELERP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_SETFORCELERP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTSCEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTSCEnabled { static constexpr ::std::uintptr_t rva = 0xC8528C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTSCEnabled"; using Fn = Fn_SetTSCEnabled; };
    ::System::Void SetTSCEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_SETTSCENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_SETTSCENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xC8529A0u; static constexpr int slot = 57; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xC852A20u; static constexpr int slot = 58; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 58);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xC852B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xC852B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_CustomRP_IAmbientVolumne_Contains = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_RPG_CustomRP_IAmbientVolumne_Contains { static constexpr ::std::uintptr_t rva = 0xC852DC0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "RPG.CustomRP.IAmbientVolumne.Contains"; using Fn = Fn_RPG_CustomRP_IAmbientVolumne_Contains; };
    ::System::Boolean RPG_CustomRP_IAmbientVolumne_Contains(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_RPG_CUSTOMRP_IAMBIENTVOLUMNE_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_RPG_CUSTOMRP_IAMBIENTVOLUMNE_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_CustomRP_IAmbientVolumne_Contains(::UnityEngine::Vector3* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalAmbientVolume) == 0x128, "LocalAmbientVolume size mismatch");
static_assert(offsetof(LocalAmbientVolume, VolumeShader) == 0x28, "LocalAmbientVolume.VolumeShader offset mismatch");
static_assert(offsetof(LocalAmbientVolume, Priority) == 0x30, "LocalAmbientVolume.Priority offset mismatch");
static_assert(offsetof(LocalAmbientVolume, Scope) == 0x34, "LocalAmbientVolume.Scope offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LightQualityFilter) == 0x38, "LocalAmbientVolume.LightQualityFilter offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LightQualityVersion) == 0x3C, "LocalAmbientVolume.LightQualityVersion offset mismatch");
static_assert(offsetof(LocalAmbientVolume, UseLerp) == 0x40, "LocalAmbientVolume.UseLerp offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LerpWithCustomCol2) == 0x41, "LocalAmbientVolume.LerpWithCustomCol2 offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LerpWithAlpha) == 0x42, "LocalAmbientVolume.LerpWithAlpha offset mismatch");
static_assert(offsetof(LocalAmbientVolume, UseInvert) == 0x43, "LocalAmbientVolume.UseInvert offset mismatch");
static_assert(offsetof(LocalAmbientVolume, col1) == 0x48, "LocalAmbientVolume.col1 offset mismatch");
static_assert(offsetof(LocalAmbientVolume, col2) == 0x50, "LocalAmbientVolume.col2 offset mismatch");
static_assert(offsetof(LocalAmbientVolume, ColTransBias) == 0x58, "LocalAmbientVolume.ColTransBias offset mismatch");
static_assert(offsetof(LocalAmbientVolume, ColTransSmoothness) == 0x5C, "LocalAmbientVolume.ColTransSmoothness offset mismatch");
static_assert(offsetof(LocalAmbientVolume, ColTransBias2) == 0x60, "LocalAmbientVolume.ColTransBias2 offset mismatch");
static_assert(offsetof(LocalAmbientVolume, ColTransSmoothness2) == 0x64, "LocalAmbientVolume.ColTransSmoothness2 offset mismatch");
static_assert(offsetof(LocalAmbientVolume, TransDir) == 0x68, "LocalAmbientVolume.TransDir offset mismatch");
static_assert(offsetof(LocalAmbientVolume, EdgeExtend) == 0x78, "LocalAmbientVolume.EdgeExtend offset mismatch");
static_assert(offsetof(LocalAmbientVolume, EdgeSmooth) == 0x84, "LocalAmbientVolume.EdgeSmooth offset mismatch");
static_assert(offsetof(LocalAmbientVolume, CharacterLightAsset) == 0x88, "LocalAmbientVolume.CharacterLightAsset offset mismatch");
static_assert(offsetof(LocalAmbientVolume, UseCustomCharParam) == 0x90, "LocalAmbientVolume.UseCustomCharParam offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LevelSkinLightColor) == 0x94, "LocalAmbientVolume.LevelSkinLightColor offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LevelSkinShadowColor) == 0xA4, "LocalAmbientVolume.LevelSkinShadowColor offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LevelHighLightColor) == 0xB4, "LocalAmbientVolume.LevelHighLightColor offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LevelShadowColor) == 0xC4, "LocalAmbientVolume.LevelShadowColor offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LevelShadow) == 0xD4, "LocalAmbientVolume.LevelShadow offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LevelMid) == 0xD8, "LocalAmbientVolume.LevelMid offset mismatch");
static_assert(offsetof(LocalAmbientVolume, LevelHighLight) == 0xDC, "LocalAmbientVolume.LevelHighLight offset mismatch");
static_assert(offsetof(LocalAmbientVolume, m_IsVisible_k_u_BackingField) == 0xE0, "LocalAmbientVolume.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(LocalAmbientVolume, PLFNHPFBNGM) == 0xE4, "LocalAmbientVolume.PLFNHPFBNGM offset mismatch");
static_assert(offsetof(LocalAmbientVolume, NPKIHFDCBKO) == 0xE8, "LocalAmbientVolume.NPKIHFDCBKO offset mismatch");
static_assert(offsetof(LocalAmbientVolume, PPPHAPMOPLF) == 0xF0, "LocalAmbientVolume.PPPHAPMOPLF offset mismatch");
static_assert(offsetof(LocalAmbientVolume, NGHOICFGEIG) == 0xF8, "LocalAmbientVolume.NGHOICFGEIG offset mismatch");
static_assert(offsetof(LocalAmbientVolume, EFBEOOBGLKE) == 0x100, "LocalAmbientVolume.EFBEOOBGLKE offset mismatch");
static_assert(offsetof(LocalAmbientVolume, BMKHMEDKICK) == 0x108, "LocalAmbientVolume.BMKHMEDKICK offset mismatch");
static_assert(offsetof(LocalAmbientVolume, MELOJDPIGPD) == 0x120, "LocalAmbientVolume.MELOJDPIGPD offset mismatch");
static_assert(offsetof(LocalAmbientVolume, GDOKPNCCJPN) == 0x121, "LocalAmbientVolume.GDOKPNCCJPN offset mismatch");
UNITYSDK_DIAG_POP

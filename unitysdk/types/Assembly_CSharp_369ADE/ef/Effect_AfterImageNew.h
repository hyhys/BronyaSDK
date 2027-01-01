#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE075D30)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xE075DF0)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xE072E60)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE072F30)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE072FC0)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xE0731B0)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE073500)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_LATETICK_OFFSET UNITYSDK_OFFSET(0xE073570)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_GET_CURRENTIMAGECOUNT_OFFSET UNITYSDK_OFFSET(0xE073F60)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_BAKEMESHIMAGE_OFFSET UNITYSDK_OFFSET(0xE074790)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_ALLOWBAKEIMAGE_OFFSET UNITYSDK_OFFSET(0xE073C90)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_ACTIVATEAFTERIMAGE_OFFSET UNITYSDK_OFFSET(0xE0747D0)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_DEACTIVATEAFTERIMAGE_OFFSET UNITYSDK_OFFSET(0xE073060)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_ADDWORLDOFFSET_OFFSET UNITYSDK_OFFSET(0xE075430)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_ADDWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xE075710)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_HOCLOIKHMHC_OFFSET UNITYSDK_OFFSET(0xE073E80)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_CJDNGDFCOBI_OFFSET UNITYSDK_OFFSET(0xE0749A0)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_NAHPKOKENEB_OFFSET UNITYSDK_OFFSET(0xE073200)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_PCDKHPNNLAP_OFFSET UNITYSDK_OFFSET(0xE075B30)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_JKJENCPDDHM_OFFSET UNITYSDK_OFFSET(0xE073FC0)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_HOEKDHBPGAI_OFFSET UNITYSDK_OFFSET(0xE075C90)
#define RPG_CLIENT_EFFECT_AFTERIMAGENEW_JMKMNFAJFOK_OFFSET UNITYSDK_OFFSET(0xE075CE0)

namespace RPG::Client {
namespace offsets {
struct Effect_AfterImageNew_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73609u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxCount = 0x18u;
    static constexpr ::std::size_t kField_TimeLimit = 0x1Cu;
    static constexpr ::std::size_t kField_TimeDelay = 0x20u;
    static constexpr ::std::size_t kField_ImageBakeDeltaTime = 0x24u;
    static constexpr ::std::size_t kField_BoneRoot = 0x28u;
    static constexpr ::std::size_t kField_UseFrameMode = 0x30u;
    static constexpr ::std::size_t kField_FetchMeshFromEffect = 0x31u;
    static constexpr ::std::size_t kField_MeshFilters = 0x38u;
    static constexpr ::std::size_t kField_SkinnedMeshRenderers = 0x40u;
    static constexpr ::std::size_t kField_MaterialProperties = 0x48u;
    static constexpr ::std::size_t kField_MaterialColorProperties = 0x50u;
    static constexpr ::std::size_t kField_FixedMaterial = 0x58u;
    static constexpr ::std::size_t kField_AlwaysBehindCharacter = 0x60u;
    static constexpr ::std::size_t kField_Actived = 0x61u;
    static constexpr ::std::size_t kField_m_Init = 0x62u;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x68u;
    static constexpr ::std::size_t kField_KGCFHPOMNLJ = 0x70u;
    static constexpr ::std::size_t kField_FGPOADGIMMJ = 0x78u;
    static constexpr ::std::size_t kField_HOEFAFMAEGA = 0x80u;
    static constexpr ::std::size_t kField_CFPOFBLILMM = 0x88u;
    static constexpr ::std::size_t kField_FFPHEOCGFFF = 0x90u;
    static constexpr ::std::size_t kField_HOCLHDEPAAB = 0x94u;
    static constexpr ::std::size_t kField_APLPHBHFIIC = 0x98u;
    static constexpr ::std::size_t kField_LDOCFAIGGKD = 0x9Cu;
    static constexpr ::std::size_t kField_DINGKKIBKIE = 0xA0u;
    static constexpr ::std::size_t kField_MJMFFKCOLDB = 0xA8u;
    static constexpr ::std::size_t kField_LKOINBLJGHL = 0xB0u;
    static constexpr ::std::size_t kField_KKALAJFMLFL = 0xB8u;
    static constexpr ::std::size_t kField_IDGFNFGGDOL = 0xC0u;
    static constexpr ::std::size_t kField_KPBLOMGEEOL = 0xC8u;
    static constexpr ::std::size_t kField_AKAIGBJLFAD = 0xD0u;
    static constexpr ::std::size_t kField_NALCLNBGGMB = 0xD8u;
    static constexpr ::std::size_t kField_BKFBBLCEEEO = 0xE0u;
    static constexpr ::std::size_t kField_CDPBNBDNPMM = 0xE8u;
    static constexpr ::std::size_t kField_MBIPABEDICH = 0xF0u;
    static constexpr ::std::size_t kField_CJJIFIGMHHB = 0xF8u;
    static constexpr ::std::size_t kField_CBBBEOKELHN = 0x100u;
    static constexpr ::std::size_t kField_LKAGBKODCOF = 0x108u;
    static constexpr ::std::size_t kField_PIPBEKLBFMJ = 0x110u;
    static constexpr ::std::uint32_t kStatic_GOEIGKDDJOH = 0xF490u;
    static constexpr ::std::uint32_t kStatic_JIOEPBGDDNJ = 0xF494u;
    static constexpr ::std::uint32_t kStatic_PMMMMOLGEAG = 0xF498u;
    static constexpr ::std::uint32_t kStatic_EBJGHNFJLLF = 0xF49Cu;
    static constexpr ::std::uint32_t kStatic_PPBOELILJKN = 0xF4A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE075D30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE075DF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE072E60u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE072F30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE072FC0u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xE0731B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE073500u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE073570u;
    static constexpr int kSlot_LateTick = 4;
    static constexpr ::std::uintptr_t kRva_get_CurrentImageCount = 0xE073F60u;
    static constexpr ::std::uintptr_t kRva_BakeMeshImage = 0xE074790u;
    static constexpr ::std::uintptr_t kRva_AllowBakeImage = 0xE073C90u;
    static constexpr ::std::uintptr_t kRva_ActivateAfterImage = 0xE0747D0u;
    static constexpr ::std::uintptr_t kRva_DeactivateAfterImage = 0xE073060u;
    static constexpr ::std::uintptr_t kRva_AddWorldOffset = 0xE075430u;
    static constexpr ::std::uintptr_t kRva_AddWorldRotation = 0xE075710u;
    static constexpr ::std::uintptr_t kRva_HOCLOIKHMHC = 0xE073E80u;
    static constexpr ::std::uintptr_t kRva_CJDNGDFCOBI = 0xE0749A0u;
    static constexpr ::std::uintptr_t kRva_NAHPKOKENEB = 0xE073200u;
    static constexpr ::std::uintptr_t kRva_PCDKHPNNLAP = 0xE075B30u;
    static constexpr ::std::uintptr_t kRva_JKJENCPDDHM = 0xE073FC0u;
    static constexpr ::std::uintptr_t kRva_HOEKDHBPGAI = 0xE075C90u;
    static constexpr ::std::uintptr_t kRva_JMKMNFAJFOK = 0xE075CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_AfterImageNew_TypeDefinitionIndex = 73609u;
#pragma pack(push, 1)
class Effect_AfterImageNew : public ::UnityEngine::MonoBehaviour {
public:
    using MaterialProperty = ::RPG::Client::Effect_AfterImageNew__MaterialProperty;
    using MaterialColorProperty = ::RPG::Client::Effect_AfterImageNew__MaterialColorProperty;
    ::System::Int32 MaxCount; // 0x18
    ::System::Single TimeLimit; // 0x1C
    ::System::Single TimeDelay; // 0x20
    ::System::Single ImageBakeDeltaTime; // 0x24
    ::UnityEngine::Transform* BoneRoot; // 0x28
    ::System::Boolean UseFrameMode; // 0x30
    ::System::Boolean FetchMeshFromEffect; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::Il2CppArray<::System::String*>* MeshFilters; // 0x38
    ::Il2CppArray<::System::String*>* SkinnedMeshRenderers; // 0x40
    ::Il2CppArray<::RPG::Client::Effect_AfterImageNew__MaterialProperty>* MaterialProperties; // 0x48
    ::Il2CppArray<::RPG::Client::Effect_AfterImageNew__MaterialColorProperty>* MaterialColorProperties; // 0x50
    ::UnityEngine::Material* FixedMaterial; // 0x58
    ::System::Boolean AlwaysBehindCharacter; // 0x60
    ::System::Boolean Actived; // 0x61
    ::System::Boolean m_Init; // 0x62
    ::std::uint8_t _pad_0x63[0x5];
    ::RPG::Client::MonoEffect* LBNBPMIFDHI; // 0x68
    ::UnityEngine::GameObject* KGCFHPOMNLJ; // 0x70
    ::Il2CppArray<::System::Single>* FGPOADGIMMJ; // 0x78
    ::Il2CppArray<::System::Single>* HOEFAFMAEGA; // 0x80
    ::Il2CppArray<::UnityEngine::Vector3>* CFPOFBLILMM; // 0x88
    ::System::Single FFPHEOCGFFF; // 0x90
    ::System::Boolean HOCLHDEPAAB; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Int32 APLPHBHFIIC; // 0x98
    ::System::Int32 LDOCFAIGGKD; // 0x9C
    ::System::Int32 DINGKKIBKIE; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::Il2CppArray<::UnityEngine::Mesh*>* MJMFFKCOLDB; // 0xA8
    ::Il2CppArray<::UnityEngine::Matrix4x4>* LKOINBLJGHL; // 0xB0
    ::Il2CppArray<::UnityEngine::Transform*>* KKALAJFMLFL; // 0xB8
    ::UnityEngine::MaterialPropertyBlock* IDGFNFGGDOL; // 0xC0
    ::Il2CppArray<::System::Single>* KPBLOMGEEOL; // 0xC8
    ::Il2CppArray<::UnityEngine::Matrix4x4>* AKAIGBJLFAD; // 0xD0
    ::Il2CppArray<::UnityEngine::MeshFilter*>* NALCLNBGGMB; // 0xD8
    ::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* BKFBBLCEEEO; // 0xE0
    ::Il2CppArray<::UnityEngine::MeshFilter*>* CDPBNBDNPMM; // 0xE8
    ::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* MBIPABEDICH; // 0xF0
    ::System::Int32 CJJIFIGMHHB; // 0xF8
    ::std::uint8_t _pad_0xFC[0x4];
    ::UnityEngine::Material* CBBBEOKELHN; // 0x100
    ::LPLFLCEMMLE* LKAGBKODCOF; // 0x108
    ::System::Boolean PIPBEKLBFMJ; // 0x110
    ::std::uint8_t _tail_pad_0x111[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GOEIGKDDJOH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_AfterImageNew_TypeDefinitionIndex, 0xF490u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JIOEPBGDDNJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_AfterImageNew_TypeDefinitionIndex, 0xF494u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PMMMMOLGEAG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_AfterImageNew_TypeDefinitionIndex, 0xF498u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EBJGHNFJLLF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_AfterImageNew_TypeDefinitionIndex, 0xF49Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PPBOELILJKN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_AfterImageNew_TypeDefinitionIndex, 0xF4A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE075D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE075DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE072E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE072F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE072FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xE0731B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE073500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE073570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_CurrentImageCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentImageCount { static constexpr ::std::uintptr_t rva = 0xE073F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentImageCount"; using Fn = Fn_get_CurrentImageCount; };
    ::System::Int32 get_CurrentImageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_GET_CURRENTIMAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_GET_CURRENTIMAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BakeMeshImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BakeMeshImage { static constexpr ::std::uintptr_t rva = 0xE074790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeMeshImage"; using Fn = Fn_BakeMeshImage; };
    ::System::Void BakeMeshImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_BAKEMESHIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_BAKEMESHIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AllowBakeImage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AllowBakeImage { static constexpr ::std::uintptr_t rva = 0xE073C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllowBakeImage"; using Fn = Fn_AllowBakeImage; };
    ::System::Boolean AllowBakeImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_ALLOWBAKEIMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_ALLOWBAKEIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ActivateAfterImage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActivateAfterImage { static constexpr ::std::uintptr_t rva = 0xE0747D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateAfterImage"; using Fn = Fn_ActivateAfterImage; };
    ::System::Void ActivateAfterImage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_ACTIVATEAFTERIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_ACTIVATEAFTERIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeactivateAfterImage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DeactivateAfterImage { static constexpr ::std::uintptr_t rva = 0xE073060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactivateAfterImage"; using Fn = Fn_DeactivateAfterImage; };
    ::System::Void DeactivateAfterImage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_DEACTIVATEAFTERIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_DEACTIVATEAFTERIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddWorldOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddWorldOffset { static constexpr ::std::uintptr_t rva = 0xE075430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddWorldOffset"; using Fn = Fn_AddWorldOffset; };
    ::System::Void AddWorldOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_ADDWORLDOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_ADDWORLDOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddWorldRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AddWorldRotation { static constexpr ::std::uintptr_t rva = 0xE075710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddWorldRotation"; using Fn = Fn_AddWorldRotation; };
    ::System::Void AddWorldRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_ADDWORLDROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_ADDWORLDROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOCLOIKHMHC = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_HOCLOIKHMHC { static constexpr ::std::uintptr_t rva = 0xE073E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCLOIKHMHC"; using Fn = Fn_HOCLOIKHMHC; };
    ::UnityEngine::GameObject* HOCLOIKHMHC(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_HOCLOIKHMHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_HOCLOIKHMHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJDNGDFCOBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJDNGDFCOBI { static constexpr ::std::uintptr_t rva = 0xE0749A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNGDFCOBI"; using Fn = Fn_CJDNGDFCOBI; };
    ::System::Void CJDNGDFCOBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_CJDNGDFCOBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_CJDNGDFCOBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAHPKOKENEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAHPKOKENEB { static constexpr ::std::uintptr_t rva = 0xE073200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHPKOKENEB"; using Fn = Fn_NAHPKOKENEB; };
    ::System::Void NAHPKOKENEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_NAHPKOKENEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_NAHPKOKENEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCDKHPNNLAP = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_PCDKHPNNLAP { static constexpr ::std::uintptr_t rva = 0xE075B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCDKHPNNLAP"; using Fn = Fn_PCDKHPNNLAP; };
    ::System::Void PCDKHPNNLAP(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_PCDKHPNNLAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_PCDKHPNNLAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKJENCPDDHM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JKJENCPDDHM { static constexpr ::std::uintptr_t rva = 0xE073FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJENCPDDHM"; using Fn = Fn_JKJENCPDDHM; };
    ::System::Void JKJENCPDDHM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_JKJENCPDDHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_JKJENCPDDHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOEKDHBPGAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOEKDHBPGAI { static constexpr ::std::uintptr_t rva = 0xE075C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOEKDHBPGAI"; using Fn = Fn_HOEKDHBPGAI; };
    ::System::Void HOEKDHBPGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_HOEKDHBPGAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_HOEKDHBPGAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMKMNFAJFOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMKMNFAJFOK { static constexpr ::std::uintptr_t rva = 0xE075CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMKMNFAJFOK"; using Fn = Fn_JMKMNFAJFOK; };
    ::System::Void JMKMNFAJFOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_AFTERIMAGENEW_JMKMNFAJFOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_AFTERIMAGENEW_JMKMNFAJFOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_AfterImageNew) == 0x118, "Effect_AfterImageNew size mismatch");
static_assert(offsetof(Effect_AfterImageNew, MaxCount) == 0x18, "Effect_AfterImageNew.MaxCount offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, TimeLimit) == 0x1C, "Effect_AfterImageNew.TimeLimit offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, TimeDelay) == 0x20, "Effect_AfterImageNew.TimeDelay offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, ImageBakeDeltaTime) == 0x24, "Effect_AfterImageNew.ImageBakeDeltaTime offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, BoneRoot) == 0x28, "Effect_AfterImageNew.BoneRoot offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, UseFrameMode) == 0x30, "Effect_AfterImageNew.UseFrameMode offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, FetchMeshFromEffect) == 0x31, "Effect_AfterImageNew.FetchMeshFromEffect offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, MeshFilters) == 0x38, "Effect_AfterImageNew.MeshFilters offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, SkinnedMeshRenderers) == 0x40, "Effect_AfterImageNew.SkinnedMeshRenderers offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, MaterialProperties) == 0x48, "Effect_AfterImageNew.MaterialProperties offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, MaterialColorProperties) == 0x50, "Effect_AfterImageNew.MaterialColorProperties offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, FixedMaterial) == 0x58, "Effect_AfterImageNew.FixedMaterial offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, AlwaysBehindCharacter) == 0x60, "Effect_AfterImageNew.AlwaysBehindCharacter offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, Actived) == 0x61, "Effect_AfterImageNew.Actived offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, m_Init) == 0x62, "Effect_AfterImageNew.m_Init offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, LBNBPMIFDHI) == 0x68, "Effect_AfterImageNew.LBNBPMIFDHI offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, KGCFHPOMNLJ) == 0x70, "Effect_AfterImageNew.KGCFHPOMNLJ offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, FGPOADGIMMJ) == 0x78, "Effect_AfterImageNew.FGPOADGIMMJ offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, HOEFAFMAEGA) == 0x80, "Effect_AfterImageNew.HOEFAFMAEGA offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, CFPOFBLILMM) == 0x88, "Effect_AfterImageNew.CFPOFBLILMM offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, FFPHEOCGFFF) == 0x90, "Effect_AfterImageNew.FFPHEOCGFFF offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, HOCLHDEPAAB) == 0x94, "Effect_AfterImageNew.HOCLHDEPAAB offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, APLPHBHFIIC) == 0x98, "Effect_AfterImageNew.APLPHBHFIIC offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, LDOCFAIGGKD) == 0x9C, "Effect_AfterImageNew.LDOCFAIGGKD offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, DINGKKIBKIE) == 0xA0, "Effect_AfterImageNew.DINGKKIBKIE offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, MJMFFKCOLDB) == 0xA8, "Effect_AfterImageNew.MJMFFKCOLDB offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, LKOINBLJGHL) == 0xB0, "Effect_AfterImageNew.LKOINBLJGHL offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, KKALAJFMLFL) == 0xB8, "Effect_AfterImageNew.KKALAJFMLFL offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, IDGFNFGGDOL) == 0xC0, "Effect_AfterImageNew.IDGFNFGGDOL offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, KPBLOMGEEOL) == 0xC8, "Effect_AfterImageNew.KPBLOMGEEOL offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, AKAIGBJLFAD) == 0xD0, "Effect_AfterImageNew.AKAIGBJLFAD offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, NALCLNBGGMB) == 0xD8, "Effect_AfterImageNew.NALCLNBGGMB offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, BKFBBLCEEEO) == 0xE0, "Effect_AfterImageNew.BKFBBLCEEEO offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, CDPBNBDNPMM) == 0xE8, "Effect_AfterImageNew.CDPBNBDNPMM offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, MBIPABEDICH) == 0xF0, "Effect_AfterImageNew.MBIPABEDICH offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, CJJIFIGMHHB) == 0xF8, "Effect_AfterImageNew.CJJIFIGMHHB offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, CBBBEOKELHN) == 0x100, "Effect_AfterImageNew.CBBBEOKELHN offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, LKAGBKODCOF) == 0x108, "Effect_AfterImageNew.LKAGBKODCOF offset mismatch");
static_assert(offsetof(Effect_AfterImageNew, PIPBEKLBFMJ) == 0x110, "Effect_AfterImageNew.PIPBEKLBFMJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

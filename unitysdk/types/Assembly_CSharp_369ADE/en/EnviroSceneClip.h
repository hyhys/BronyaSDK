#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviromentClip.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define ENVIROMENTSYSTEM_ENVIROSCENECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x17008A60)
#define ENVIROMENTSYSTEM_ENVIROSCENECLIP_LNNPIBBDGNM_OFFSET UNITYSDK_OFFSET(0x17008980)
#define ENVIROMENTSYSTEM_ENVIROSCENECLIP_EDFHEKOALKJ_OFFSET UNITYSDK_OFFSET(0x17008AA0)
#define ENVIROMENTSYSTEM_ENVIROSCENECLIP_ABHELDHFMKO_OFFSET UNITYSDK_OFFSET(0x17009100)

namespace EnviromentSystem {
namespace offsets {
struct EnviroSceneClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51510u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Idremap = 0x30u;
    static constexpr ::std::size_t kField_BakedScaleOffset = 0x38u;
    static constexpr ::std::size_t kField_BakedIDs = 0x40u;
    static constexpr ::std::size_t kField_BakedShadowMapIVP = 0x48u;
    static constexpr ::std::size_t kField_BakedShadowMapSize = 0x88u;
    static constexpr ::std::size_t kField_ReflectionProbeDatas = 0x90u;
    static constexpr ::std::size_t kField_m_GlobalMapsAdditional = 0x98u;
    static constexpr ::std::size_t kField_m_LightmapRefCount = 0xA0u;
    static constexpr ::std::size_t kField__bakedShadowMapTex = 0xA8u;
    static constexpr ::std::size_t kField_m_AssetOptList = 0xB0u;
    static constexpr ::std::size_t kField_CubePath = 0xB8u;
    static constexpr ::std::size_t kField_BakedShadowMapTexPath = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17008A60u;
    static constexpr ::std::uintptr_t kRva_LNNPIBBDGNM = 0x17008980u;
    static constexpr ::std::uintptr_t kRva_EDFHEKOALKJ = 0x17008AA0u;
    static constexpr ::std::uintptr_t kRva_ABHELDHFMKO = 0x17009100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSceneClip_TypeDefinitionIndex = 51510u;
#pragma pack(push, 1)
class EnviroSceneClip : public ::EnviromentSystem::EnviromentClip {
public:
    using ICFMGADEFEK = ::EnviromentSystem::EnviroSceneClip__ICFMGADEFEK;
    using ReflectionProbeData = ::EnviromentSystem::EnviroSceneClip__ReflectionProbeData;
    ::Il2CppArray<::System::Int32>* Idremap; // 0x30
    ::Il2CppArray<::UnityEngine::Vector4>* BakedScaleOffset; // 0x38
    ::Il2CppArray<::System::Int32>* BakedIDs; // 0x40
    ::UnityEngine::Matrix4x4 BakedShadowMapIVP; // 0x48
    ::System::Int32 BakedShadowMapSize; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::Il2CppArray<::EnviromentSystem::EnviroSceneClip__ReflectionProbeData>* ReflectionProbeDatas; // 0x90
    ::Il2CppList<::EnviromentSystem::EnviroSceneClip__ICFMGADEFEK>* m_GlobalMapsAdditional; // 0x98
    ::Il2CppList<::System::Int32>* m_LightmapRefCount; // 0xA0
    ::UnityEngine::Texture2D* _bakedShadowMapTex; // 0xA8
    ::Il2CppList<::RPG::Client::IAssetOperation*>* m_AssetOptList; // 0xB0
    ::Il2CppArray<::System::String*>* CubePath; // 0xB8
    ::System::String* BakedShadowMapTexPath; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17008A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROSCENECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROSCENECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNNPIBBDGNM = ::EnviromentSystem::EnviroSceneClip* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_LNNPIBBDGNM { static constexpr ::std::uintptr_t rva = 0x17008980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNPIBBDGNM"; using Fn = Fn_LNNPIBBDGNM; };
    static ::EnviromentSystem::EnviroSceneClip* LNNPIBBDGNM(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROSCENECLIP_LNNPIBBDGNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EnviromentSystem::EnviroSceneClip* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROSCENECLIP_LNNPIBBDGNM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EDFHEKOALKJ = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Renderer*>*, ::Il2CppArray<::UnityEngine::ReflectionProbe*>*, const ::MethodInfo*);
    struct Hook_EDFHEKOALKJ { static constexpr ::std::uintptr_t rva = 0x17008AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFHEKOALKJ"; using Fn = Fn_EDFHEKOALKJ; };
    ::System::Void EDFHEKOALKJ(::Il2CppArray<::UnityEngine::Renderer*>* a1, ::Il2CppArray<::UnityEngine::ReflectionProbe*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROSCENECLIP_EDFHEKOALKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Renderer*>*, ::Il2CppArray<::UnityEngine::ReflectionProbe*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROSCENECLIP_EDFHEKOALKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABHELDHFMKO = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ReflectionProbe*>*, const ::MethodInfo*);
    struct Hook_ABHELDHFMKO { static constexpr ::std::uintptr_t rva = 0x17009100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABHELDHFMKO"; using Fn = Fn_ABHELDHFMKO; };
    ::System::Void ABHELDHFMKO(::Il2CppArray<::UnityEngine::ReflectionProbe*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROSCENECLIP_ABHELDHFMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ReflectionProbe*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROSCENECLIP_ABHELDHFMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSceneClip) == 0xC8, "EnviroSceneClip size mismatch");
static_assert(offsetof(EnviroSceneClip, Idremap) == 0x30, "EnviroSceneClip.Idremap offset mismatch");
static_assert(offsetof(EnviroSceneClip, BakedScaleOffset) == 0x38, "EnviroSceneClip.BakedScaleOffset offset mismatch");
static_assert(offsetof(EnviroSceneClip, BakedIDs) == 0x40, "EnviroSceneClip.BakedIDs offset mismatch");
static_assert(offsetof(EnviroSceneClip, BakedShadowMapIVP) == 0x48, "EnviroSceneClip.BakedShadowMapIVP offset mismatch");
static_assert(offsetof(EnviroSceneClip, BakedShadowMapSize) == 0x88, "EnviroSceneClip.BakedShadowMapSize offset mismatch");
static_assert(offsetof(EnviroSceneClip, ReflectionProbeDatas) == 0x90, "EnviroSceneClip.ReflectionProbeDatas offset mismatch");
static_assert(offsetof(EnviroSceneClip, m_GlobalMapsAdditional) == 0x98, "EnviroSceneClip.m_GlobalMapsAdditional offset mismatch");
static_assert(offsetof(EnviroSceneClip, m_LightmapRefCount) == 0xA0, "EnviroSceneClip.m_LightmapRefCount offset mismatch");
static_assert(offsetof(EnviroSceneClip, _bakedShadowMapTex) == 0xA8, "EnviroSceneClip._bakedShadowMapTex offset mismatch");
static_assert(offsetof(EnviroSceneClip, m_AssetOptList) == 0xB0, "EnviroSceneClip.m_AssetOptList offset mismatch");
static_assert(offsetof(EnviroSceneClip, CubePath) == 0xB8, "EnviroSceneClip.CubePath offset mismatch");
static_assert(offsetof(EnviroSceneClip, BakedShadowMapTexPath) == 0xC0, "EnviroSceneClip.BakedShadowMapTexPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem

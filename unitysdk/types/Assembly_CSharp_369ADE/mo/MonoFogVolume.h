#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoFogVolume__LevelType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoFogVolume__fogType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOFOGVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0xEC35530)
#define RPG_CLIENT_MONOFOGVOLUME_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC35340)
#define RPG_CLIENT_MONOFOGVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC353A0)
#define RPG_CLIENT_MONOFOGVOLUME_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC35410)
#define RPG_CLIENT_MONOFOGVOLUME_SAVETOFILE_OFFSET UNITYSDK_OFFSET(0xEC35470)
#define RPG_CLIENT_MONOFOGVOLUME_GET_LAST_SAVE_PATH_OFFSET UNITYSDK_OFFSET(0xEC354E0)
#define RPG_CLIENT_MONOFOGVOLUME_SET_LAST_SAVE_PATH_OFFSET UNITYSDK_OFFSET(0xEC354F0)

namespace RPG::Client {
namespace offsets {
struct MonoFogVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73987u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseMaterial = 0x18u;
    static constexpr ::std::size_t kField_mat = 0x20u;
    static constexpr ::std::size_t kField_m_QualityLevel = 0x28u;
    static constexpr ::std::size_t kField_LightQualityVersion = 0x2Cu;
    static constexpr ::std::size_t kField_m_Type = 0x30u;
    static constexpr ::std::size_t kField_FogDensity = 0x34u;
    static constexpr ::std::size_t kField_FogColor = 0x38u;
    static constexpr ::std::size_t kField_EdgeFade = 0x48u;
    static constexpr ::std::size_t kField_UseMeshMask = 0x4Cu;
    static constexpr ::std::size_t kField_MeskMaskTexture = 0x50u;
    static constexpr ::std::size_t kField_DistanceFade = 0x58u;
    static constexpr ::std::size_t kField_DistanceFadeExp = 0x5Cu;
    static constexpr ::std::size_t kField_FogStartHeight = 0x60u;
    static constexpr ::std::size_t kField_m_FogFalloff = 0x64u;
    static constexpr ::std::size_t kField_DensityOffset = 0x68u;
    static constexpr ::std::size_t kField_ShapeTex = 0x70u;
    static constexpr ::std::size_t kField_BasicShapeTiling = 0x78u;
    static constexpr ::std::size_t kField_BasicShapeExp = 0x88u;
    static constexpr ::std::size_t kField_BasicShapeIntensity = 0x8Cu;
    static constexpr ::std::size_t kField_ShapeMin = 0x90u;
    static constexpr ::std::size_t kField_ShapeMax = 0x94u;
    static constexpr ::std::size_t kField_DetailTex = 0x98u;
    static constexpr ::std::size_t kField_DetailTiling = 0xA0u;
    static constexpr ::std::size_t kField_DetailIntensity = 0xB0u;
    static constexpr ::std::size_t kField_DetailExp = 0xB4u;
    static constexpr ::std::size_t kField_WindDirection = 0xB8u;
    static constexpr ::std::size_t kField_ShapeSpeed = 0xC8u;
    static constexpr ::std::size_t kField_DetailSpeed = 0xCCu;
    static constexpr ::std::size_t kField_fogObject = 0xD0u;
    static constexpr ::std::size_t kField_EIGCKKONNIO = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC35530u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC35340u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC353A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC35410u;
    static constexpr ::std::uintptr_t kRva_SaveToFile = 0xEC35470u;
    static constexpr ::std::uintptr_t kRva_get_LAST_SAVE_PATH = 0xEC354E0u;
    static constexpr ::std::uintptr_t kRva_set_LAST_SAVE_PATH = 0xEC354F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFogVolume_TypeDefinitionIndex = 73987u;
#pragma pack(push, 1)
class MonoFogVolume : public ::UnityEngine::MonoBehaviour {
public:
    using fogType = ::RPG::Client::MonoFogVolume__fogType;
    using LevelType = ::RPG::Client::MonoFogVolume__LevelType;
    ::System::Boolean UseMaterial; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Material* mat; // 0x20
    ::RPG::Client::MonoFogVolume__LevelType m_QualityLevel; // 0x28
    ::System::Int32 LightQualityVersion; // 0x2C
    ::RPG::Client::MonoFogVolume__fogType m_Type; // 0x30
    ::System::Single FogDensity; // 0x34
    ::UnityEngine::Color FogColor; // 0x38
    ::System::Single EdgeFade; // 0x48
    ::System::Boolean UseMeshMask; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::UnityEngine::Texture3D* MeskMaskTexture; // 0x50
    ::System::Single DistanceFade; // 0x58
    ::System::Single DistanceFadeExp; // 0x5C
    ::System::Single FogStartHeight; // 0x60
    ::System::Single m_FogFalloff; // 0x64
    ::System::Single DensityOffset; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::Texture3D* ShapeTex; // 0x70
    ::UnityEngine::Vector4 BasicShapeTiling; // 0x78
    ::System::Single BasicShapeExp; // 0x88
    ::System::Single BasicShapeIntensity; // 0x8C
    ::System::Single ShapeMin; // 0x90
    ::System::Single ShapeMax; // 0x94
    ::UnityEngine::Texture3D* DetailTex; // 0x98
    ::UnityEngine::Vector4 DetailTiling; // 0xA0
    ::System::Single DetailIntensity; // 0xB0
    ::System::Single DetailExp; // 0xB4
    ::UnityEngine::Vector4 WindDirection; // 0xB8
    ::System::Single ShapeSpeed; // 0xC8
    ::System::Single DetailSpeed; // 0xCC
    ::UnityEngine::GameObject* fogObject; // 0xD0
    ::AKGOAGMFOFF* EIGCKKONNIO; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC35530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOGVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOGVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC35340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOGVOLUME_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOGVOLUME_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC353A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOGVOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOGVOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC35410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOGVOLUME_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOGVOLUME_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveToFile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveToFile { static constexpr ::std::uintptr_t rva = 0xEC35470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveToFile"; using Fn = Fn_SaveToFile; };
    ::System::Void SaveToFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOGVOLUME_SAVETOFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOGVOLUME_SAVETOFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LAST_SAVE_PATH = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_LAST_SAVE_PATH { static constexpr ::std::uintptr_t rva = 0xEC354E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LAST_SAVE_PATH"; using Fn = Fn_get_LAST_SAVE_PATH; };
    static ::System::String* get_LAST_SAVE_PATH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOGVOLUME_GET_LAST_SAVE_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOGVOLUME_GET_LAST_SAVE_PATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LAST_SAVE_PATH = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_LAST_SAVE_PATH { static constexpr ::std::uintptr_t rva = 0xEC354F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LAST_SAVE_PATH"; using Fn = Fn_set_LAST_SAVE_PATH; };
    static ::System::Void set_LAST_SAVE_PATH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOGVOLUME_SET_LAST_SAVE_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOGVOLUME_SET_LAST_SAVE_PATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFogVolume) == 0xE0, "MonoFogVolume size mismatch");
static_assert(offsetof(MonoFogVolume, UseMaterial) == 0x18, "MonoFogVolume.UseMaterial offset mismatch");
static_assert(offsetof(MonoFogVolume, mat) == 0x20, "MonoFogVolume.mat offset mismatch");
static_assert(offsetof(MonoFogVolume, m_QualityLevel) == 0x28, "MonoFogVolume.m_QualityLevel offset mismatch");
static_assert(offsetof(MonoFogVolume, LightQualityVersion) == 0x2C, "MonoFogVolume.LightQualityVersion offset mismatch");
static_assert(offsetof(MonoFogVolume, m_Type) == 0x30, "MonoFogVolume.m_Type offset mismatch");
static_assert(offsetof(MonoFogVolume, FogDensity) == 0x34, "MonoFogVolume.FogDensity offset mismatch");
static_assert(offsetof(MonoFogVolume, FogColor) == 0x38, "MonoFogVolume.FogColor offset mismatch");
static_assert(offsetof(MonoFogVolume, EdgeFade) == 0x48, "MonoFogVolume.EdgeFade offset mismatch");
static_assert(offsetof(MonoFogVolume, UseMeshMask) == 0x4C, "MonoFogVolume.UseMeshMask offset mismatch");
static_assert(offsetof(MonoFogVolume, MeskMaskTexture) == 0x50, "MonoFogVolume.MeskMaskTexture offset mismatch");
static_assert(offsetof(MonoFogVolume, DistanceFade) == 0x58, "MonoFogVolume.DistanceFade offset mismatch");
static_assert(offsetof(MonoFogVolume, DistanceFadeExp) == 0x5C, "MonoFogVolume.DistanceFadeExp offset mismatch");
static_assert(offsetof(MonoFogVolume, FogStartHeight) == 0x60, "MonoFogVolume.FogStartHeight offset mismatch");
static_assert(offsetof(MonoFogVolume, m_FogFalloff) == 0x64, "MonoFogVolume.m_FogFalloff offset mismatch");
static_assert(offsetof(MonoFogVolume, DensityOffset) == 0x68, "MonoFogVolume.DensityOffset offset mismatch");
static_assert(offsetof(MonoFogVolume, ShapeTex) == 0x70, "MonoFogVolume.ShapeTex offset mismatch");
static_assert(offsetof(MonoFogVolume, BasicShapeTiling) == 0x78, "MonoFogVolume.BasicShapeTiling offset mismatch");
static_assert(offsetof(MonoFogVolume, BasicShapeExp) == 0x88, "MonoFogVolume.BasicShapeExp offset mismatch");
static_assert(offsetof(MonoFogVolume, BasicShapeIntensity) == 0x8C, "MonoFogVolume.BasicShapeIntensity offset mismatch");
static_assert(offsetof(MonoFogVolume, ShapeMin) == 0x90, "MonoFogVolume.ShapeMin offset mismatch");
static_assert(offsetof(MonoFogVolume, ShapeMax) == 0x94, "MonoFogVolume.ShapeMax offset mismatch");
static_assert(offsetof(MonoFogVolume, DetailTex) == 0x98, "MonoFogVolume.DetailTex offset mismatch");
static_assert(offsetof(MonoFogVolume, DetailTiling) == 0xA0, "MonoFogVolume.DetailTiling offset mismatch");
static_assert(offsetof(MonoFogVolume, DetailIntensity) == 0xB0, "MonoFogVolume.DetailIntensity offset mismatch");
static_assert(offsetof(MonoFogVolume, DetailExp) == 0xB4, "MonoFogVolume.DetailExp offset mismatch");
static_assert(offsetof(MonoFogVolume, WindDirection) == 0xB8, "MonoFogVolume.WindDirection offset mismatch");
static_assert(offsetof(MonoFogVolume, ShapeSpeed) == 0xC8, "MonoFogVolume.ShapeSpeed offset mismatch");
static_assert(offsetof(MonoFogVolume, DetailSpeed) == 0xCC, "MonoFogVolume.DetailSpeed offset mismatch");
static_assert(offsetof(MonoFogVolume, fogObject) == 0xD0, "MonoFogVolume.fogObject offset mismatch");
static_assert(offsetof(MonoFogVolume, EIGCKKONNIO) == 0xD8, "MonoFogVolume.EIGCKKONNIO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

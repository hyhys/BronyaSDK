#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FIELDAOVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0x17357780)
#define FIELDAOVOLUME_AJEEDOFEJAK_OFFSET UNITYSDK_OFFSET(0x17356720)
#define FIELDAOVOLUME_BOLPJEKFGDF_OFFSET UNITYSDK_OFFSET(0x17356830)
#define FIELDAOVOLUME_START_OFFSET UNITYSDK_OFFSET(0x17356920)
#define FIELDAOVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17356F10)
#define FIELDAOVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17357220)
#define FIELDAOVOLUME_UPDATEMATRIX_OFFSET UNITYSDK_OFFSET(0x17356FF0)
#define FIELDAOVOLUME_MOEOLBMEIFI_OFFSET UNITYSDK_OFFSET(0x17357300)
#define FIELDAOVOLUME_DNIGIBCEAJL_OFFSET UNITYSDK_OFFSET(0x173569A0)
#define FIELDAOVOLUME_INFKFGLAKLB_OFFSET UNITYSDK_OFFSET(0x17356E00)

namespace offsets {
struct FieldAOVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49384u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_volumeScale = 0x18u;
    static constexpr ::std::size_t kField_cubeSize = 0x24u;
    static constexpr ::std::size_t kField_cutFarPlane = 0x28u;
    static constexpr ::std::size_t kField_BoundsExpand = 0x2Cu;
    static constexpr ::std::size_t kField_AOColor = 0x38u;
    static constexpr ::std::size_t kField_AOStrength = 0x48u;
    static constexpr ::std::size_t kField_AOBias = 0x4Cu;
    static constexpr ::std::size_t kField_AlphaWidthEdge = 0x50u;
    static constexpr ::std::size_t kField_ShowOnlyAO = 0x54u;
    static constexpr ::std::size_t kField_UseVisualization = 0x55u;
    static constexpr ::std::size_t kField_arrowScale = 0x58u;
    static constexpr ::std::size_t kField_widthRemapped = 0x5Cu;
    static constexpr ::std::size_t kField_AODecal = 0x68u;
    static constexpr ::std::size_t kField_m_FieldStartPoint = 0x70u;
    static constexpr ::std::size_t kField_m_FieldScale = 0x7Cu;
    static constexpr ::std::size_t kField_volumeTex = 0x88u;
    static constexpr ::std::size_t kField_testCube = 0x90u;
    static constexpr ::std::size_t kField_matDecal = 0x98u;
    static constexpr ::std::size_t kField_BEFHHGEFFJP = 0xA0u;
    static constexpr ::std::size_t kField_GFLFKALANCC = 0xA8u;
    static constexpr ::std::uint32_t kStatic_HFPPOGPOBHA = 0x4D6E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17357780u;
    static constexpr ::std::uintptr_t kRva_AJEEDOFEJAK = 0x17356720u;
    static constexpr ::std::uintptr_t kRva_BOLPJEKFGDF = 0x17356830u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17356920u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17356F10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17357220u;
    static constexpr ::std::uintptr_t kRva_UpdateMatrix = 0x17356FF0u;
    static constexpr ::std::uintptr_t kRva_MOEOLBMEIFI = 0x17357300u;
    static constexpr ::std::uintptr_t kRva_DNIGIBCEAJL = 0x173569A0u;
    static constexpr ::std::uintptr_t kRva_INFKFGLAKLB = 0x17356E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldAOVolume_TypeDefinitionIndex = 49384u;
#pragma pack(push, 1)
class FieldAOVolume : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 volumeScale; // 0x18
    ::System::Int32 cubeSize; // 0x24
    ::System::Single cutFarPlane; // 0x28
    ::UnityEngine::Vector3 BoundsExpand; // 0x2C
    ::UnityEngine::Color AOColor; // 0x38
    ::System::Single AOStrength; // 0x48
    ::System::Single AOBias; // 0x4C
    ::System::Single AlphaWidthEdge; // 0x50
    ::System::Boolean ShowOnlyAO; // 0x54
    ::System::Boolean UseVisualization; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::Single arrowScale; // 0x58
    ::UnityEngine::Vector2 widthRemapped; // 0x5C
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::GameObject* AODecal; // 0x68
    ::UnityEngine::Vector3 m_FieldStartPoint; // 0x70
    ::UnityEngine::Vector3 m_FieldScale; // 0x7C
    ::UnityEngine::Texture3D* volumeTex; // 0x88
    ::UnityEngine::Cubemap* testCube; // 0x90
    ::UnityEngine::Material* matDecal; // 0x98
    ::UnityEngine::MaterialPropertyBlock* BEFHHGEFFJP; // 0xA0
    ::UnityEngine::Renderer* GFLFKALANCC; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_HFPPOGPOBHA() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(FieldAOVolume_TypeDefinitionIndex, 0x4D6E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17357780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIELDAOVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIELDAOVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJEEDOFEJAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJEEDOFEJAK { static constexpr ::std::uintptr_t rva = 0x17356720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJEEDOFEJAK"; using Fn = Fn_AJEEDOFEJAK; };
    ::System::Void AJEEDOFEJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIELDAOVOLUME_AJEEDOFEJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIELDAOVOLUME_AJEEDOFEJAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOLPJEKFGDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOLPJEKFGDF { static constexpr ::std::uintptr_t rva = 0x17356830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLPJEKFGDF"; using Fn = Fn_BOLPJEKFGDF; };
    ::System::Void BOLPJEKFGDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIELDAOVOLUME_BOLPJEKFGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIELDAOVOLUME_BOLPJEKFGDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17356920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIELDAOVOLUME_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIELDAOVOLUME_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17356F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIELDAOVOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIELDAOVOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17357220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIELDAOVOLUME_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIELDAOVOLUME_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMatrix { static constexpr ::std::uintptr_t rva = 0x17356FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMatrix"; using Fn = Fn_UpdateMatrix; };
    ::System::Void UpdateMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIELDAOVOLUME_UPDATEMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIELDAOVOLUME_UPDATEMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOEOLBMEIFI = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_MOEOLBMEIFI { static constexpr ::std::uintptr_t rva = 0x17357300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOEOLBMEIFI"; using Fn = Fn_MOEOLBMEIFI; };
    ::System::Boolean MOEOLBMEIFI(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIELDAOVOLUME_MOEOLBMEIFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIELDAOVOLUME_MOEOLBMEIFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNIGIBCEAJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNIGIBCEAJL { static constexpr ::std::uintptr_t rva = 0x173569A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNIGIBCEAJL"; using Fn = Fn_DNIGIBCEAJL; };
    ::System::Void DNIGIBCEAJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIELDAOVOLUME_DNIGIBCEAJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIELDAOVOLUME_DNIGIBCEAJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INFKFGLAKLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INFKFGLAKLB { static constexpr ::std::uintptr_t rva = 0x17356E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INFKFGLAKLB"; using Fn = Fn_INFKFGLAKLB; };
    ::System::Void INFKFGLAKLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIELDAOVOLUME_INFKFGLAKLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIELDAOVOLUME_INFKFGLAKLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldAOVolume) == 0xB0, "FieldAOVolume size mismatch");
static_assert(offsetof(FieldAOVolume, volumeScale) == 0x18, "FieldAOVolume.volumeScale offset mismatch");
static_assert(offsetof(FieldAOVolume, cubeSize) == 0x24, "FieldAOVolume.cubeSize offset mismatch");
static_assert(offsetof(FieldAOVolume, cutFarPlane) == 0x28, "FieldAOVolume.cutFarPlane offset mismatch");
static_assert(offsetof(FieldAOVolume, BoundsExpand) == 0x2C, "FieldAOVolume.BoundsExpand offset mismatch");
static_assert(offsetof(FieldAOVolume, AOColor) == 0x38, "FieldAOVolume.AOColor offset mismatch");
static_assert(offsetof(FieldAOVolume, AOStrength) == 0x48, "FieldAOVolume.AOStrength offset mismatch");
static_assert(offsetof(FieldAOVolume, AOBias) == 0x4C, "FieldAOVolume.AOBias offset mismatch");
static_assert(offsetof(FieldAOVolume, AlphaWidthEdge) == 0x50, "FieldAOVolume.AlphaWidthEdge offset mismatch");
static_assert(offsetof(FieldAOVolume, ShowOnlyAO) == 0x54, "FieldAOVolume.ShowOnlyAO offset mismatch");
static_assert(offsetof(FieldAOVolume, UseVisualization) == 0x55, "FieldAOVolume.UseVisualization offset mismatch");
static_assert(offsetof(FieldAOVolume, arrowScale) == 0x58, "FieldAOVolume.arrowScale offset mismatch");
static_assert(offsetof(FieldAOVolume, widthRemapped) == 0x5C, "FieldAOVolume.widthRemapped offset mismatch");
static_assert(offsetof(FieldAOVolume, AODecal) == 0x68, "FieldAOVolume.AODecal offset mismatch");
static_assert(offsetof(FieldAOVolume, m_FieldStartPoint) == 0x70, "FieldAOVolume.m_FieldStartPoint offset mismatch");
static_assert(offsetof(FieldAOVolume, m_FieldScale) == 0x7C, "FieldAOVolume.m_FieldScale offset mismatch");
static_assert(offsetof(FieldAOVolume, volumeTex) == 0x88, "FieldAOVolume.volumeTex offset mismatch");
static_assert(offsetof(FieldAOVolume, testCube) == 0x90, "FieldAOVolume.testCube offset mismatch");
static_assert(offsetof(FieldAOVolume, matDecal) == 0x98, "FieldAOVolume.matDecal offset mismatch");
static_assert(offsetof(FieldAOVolume, BEFHHGEFFJP) == 0xA0, "FieldAOVolume.BEFHHGEFFJP offset mismatch");
static_assert(offsetof(FieldAOVolume, GFLFKALANCC) == 0xA8, "FieldAOVolume.GFLFKALANCC offset mismatch");
UNITYSDK_DIAG_POP

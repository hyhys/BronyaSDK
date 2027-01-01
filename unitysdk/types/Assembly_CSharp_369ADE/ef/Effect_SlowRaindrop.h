#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_SLOWRAINDROP_CTOR_OFFSET UNITYSDK_OFFSET(0xE0C4A70)
#define RPG_CLIENT_EFFECT_SLOWRAINDROP_HBJKGDAMEPP_OFFSET UNITYSDK_OFFSET(0xE0C4240)
#define RPG_CLIENT_EFFECT_SLOWRAINDROP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE0C42B0)

namespace RPG::Client {
namespace offsets {
struct Effect_SlowRaindrop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73743u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DrawBounds = 0x18u;
    static constexpr ::std::size_t kField_RainAreaLength = 0x30u;
    static constexpr ::std::size_t kField_RainAreaWidth = 0x34u;
    static constexpr ::std::size_t kField_RainAreaHeight = 0x38u;
    static constexpr ::std::size_t kField_RainAmount = 0x3Cu;
    static constexpr ::std::size_t kField_RaindropMesh = 0x40u;
    static constexpr ::std::size_t kField_RainMaterial = 0x48u;
    static constexpr ::std::size_t kField_RainStartTime = 0x50u;
    static constexpr ::std::size_t kField_RainEndime = 0x54u;
    static constexpr ::std::size_t kField_RainSliceTime = 0x58u;
    static constexpr ::std::size_t kField_RainSlice = 0x5Cu;
    static constexpr ::std::size_t kField_RainTime = 0x60u;
    static constexpr ::std::size_t kField_RainSpeed = 0x64u;
    static constexpr ::std::size_t kField_RainAniTime = 0x68u;
    static constexpr ::std::size_t kField_EnableAttract = 0x6Cu;
    static constexpr ::std::size_t kField_AttractStart = 0x70u;
    static constexpr ::std::size_t kField_AttractEnd = 0x74u;
    static constexpr ::std::size_t kField_AttractOffsetMax = 0x78u;
    static constexpr ::std::size_t kField_AttractOffsetMin = 0x7Cu;
    static constexpr ::std::size_t kField_AttractTarget = 0x80u;
    static constexpr ::std::size_t kField_AttractPos = 0x88u;
    static constexpr ::std::size_t kField_Fresnel = 0x94u;
    static constexpr ::std::size_t kField_RainNoiseIntensity = 0xA4u;
    static constexpr ::std::size_t kField_RainNoiseMove = 0xA8u;
    static constexpr ::std::size_t kField_FresnelColor = 0xACu;
    static constexpr ::std::size_t kField_FresnelColor2 = 0xBCu;
    static constexpr ::std::size_t kField_MatCapColor = 0xCCu;
    static constexpr ::std::size_t kField_MatCapLerp = 0xDCu;
    static constexpr ::std::size_t kField_BBOMCPCHIJP = 0xE0u;
    static constexpr ::std::size_t kField_GFJJHNCNAOL = 0xE1u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0xE8u;
    static constexpr ::std::size_t kField_OBIJMKMHMOH = 0xF0u;
    static constexpr ::std::size_t kField_m_WorldMatrixArray = 0xF8u;
    static constexpr ::std::size_t kField_GJEDLNKCPLD = 0x100u;
    static constexpr ::std::size_t kField_m_DummyMatrix = 0x108u;
    static constexpr ::std::size_t kField_m_ScaleByTime = 0x110u;
    static constexpr ::std::size_t kField_MEPBLDIFPGP = 0x118u;
    static constexpr ::std::size_t kField_m_SliceOffsetMatrix = 0x120u;
    static constexpr ::std::size_t kField_GFCPJGEBLKK = 0x128u;
    static constexpr ::std::size_t kField_m_AniOffsetList = 0x130u;
    static constexpr ::std::size_t kField_m_AttraCenter = 0x138u;
    static constexpr ::std::size_t kField_CNPPOPEOLHC = 0x140u;
    static constexpr ::std::size_t kField_CPKEFMBLLNC = 0x180u;
    static constexpr ::std::size_t kField_CGOEEPFMOHD = 0x18Cu;
    static constexpr ::std::size_t kField_PBNNFDBHNIL = 0x19Cu;
    static constexpr ::std::size_t kField_DHCOJGNIKKD = 0x1ACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0C4A70u;
    static constexpr ::std::uintptr_t kRva_HBJKGDAMEPP = 0xE0C4240u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE0C42B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_SlowRaindrop_TypeDefinitionIndex = 73743u;
#pragma pack(push, 1)
class Effect_SlowRaindrop : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Bounds DrawBounds; // 0x18
    ::System::Single RainAreaLength; // 0x30
    ::System::Single RainAreaWidth; // 0x34
    ::System::Single RainAreaHeight; // 0x38
    ::System::Int32 RainAmount; // 0x3C
    ::UnityEngine::Mesh* RaindropMesh; // 0x40
    ::UnityEngine::Material* RainMaterial; // 0x48
    ::System::Single RainStartTime; // 0x50
    ::System::Single RainEndime; // 0x54
    ::System::Single RainSliceTime; // 0x58
    ::System::Boolean RainSlice; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single RainTime; // 0x60
    ::System::Single RainSpeed; // 0x64
    ::System::Single RainAniTime; // 0x68
    ::System::Boolean EnableAttract; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Single AttractStart; // 0x70
    ::System::Single AttractEnd; // 0x74
    ::System::Single AttractOffsetMax; // 0x78
    ::System::Single AttractOffsetMin; // 0x7C
    ::UnityEngine::Transform* AttractTarget; // 0x80
    ::UnityEngine::Vector3 AttractPos; // 0x88
    ::UnityEngine::Vector4 Fresnel; // 0x94
    ::System::Single RainNoiseIntensity; // 0xA4
    ::System::Single RainNoiseMove; // 0xA8
    ::UnityEngine::Color FresnelColor; // 0xAC
    ::UnityEngine::Color FresnelColor2; // 0xBC
    ::UnityEngine::Color MatCapColor; // 0xCC
    ::System::Single MatCapLerp; // 0xDC
    ::System::Boolean BBOMCPCHIJP; // 0xE0
    ::System::Boolean GFJJHNCNAOL; // 0xE1
    ::std::uint8_t _pad_0xE2[0x6];
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0xE8
    ::UnityEngine::MaterialPropertyBlock* OBIJMKMHMOH; // 0xF0
    ::Il2CppList<::UnityEngine::Matrix4x4>* m_WorldMatrixArray; // 0xF8
    ::Il2CppList<::UnityEngine::Matrix4x4>* GJEDLNKCPLD; // 0x100
    ::Il2CppList<::UnityEngine::Matrix4x4>* m_DummyMatrix; // 0x108
    ::Il2CppList<::UnityEngine::Vector4>* m_ScaleByTime; // 0x110
    ::Il2CppList<::UnityEngine::Vector4>* MEPBLDIFPGP; // 0x118
    ::Il2CppList<::UnityEngine::Matrix4x4>* m_SliceOffsetMatrix; // 0x120
    ::Il2CppList<::UnityEngine::Matrix4x4>* GFCPJGEBLKK; // 0x128
    ::Il2CppList<::System::Single>* m_AniOffsetList; // 0x130
    ::Il2CppList<::UnityEngine::Vector4>* m_AttraCenter; // 0x138
    ::UnityEngine::Matrix4x4 CNPPOPEOLHC; // 0x140
    ::UnityEngine::Vector3 CPKEFMBLLNC; // 0x180
    ::UnityEngine::Vector4 CGOEEPFMOHD; // 0x18C
    ::UnityEngine::Vector4 PBNNFDBHNIL; // 0x19C
    ::UnityEngine::Vector3 DHCOJGNIKKD; // 0x1AC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0C4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SLOWRAINDROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SLOWRAINDROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBJKGDAMEPP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HBJKGDAMEPP { static constexpr ::std::uintptr_t rva = 0xE0C4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBJKGDAMEPP"; using Fn = Fn_HBJKGDAMEPP; };
    ::System::Single HBJKGDAMEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SLOWRAINDROP_HBJKGDAMEPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SLOWRAINDROP_HBJKGDAMEPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE0C42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SLOWRAINDROP_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SLOWRAINDROP_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_SlowRaindrop) == 0x1B8, "Effect_SlowRaindrop size mismatch");
static_assert(offsetof(Effect_SlowRaindrop, DrawBounds) == 0x18, "Effect_SlowRaindrop.DrawBounds offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainAreaLength) == 0x30, "Effect_SlowRaindrop.RainAreaLength offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainAreaWidth) == 0x34, "Effect_SlowRaindrop.RainAreaWidth offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainAreaHeight) == 0x38, "Effect_SlowRaindrop.RainAreaHeight offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainAmount) == 0x3C, "Effect_SlowRaindrop.RainAmount offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RaindropMesh) == 0x40, "Effect_SlowRaindrop.RaindropMesh offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainMaterial) == 0x48, "Effect_SlowRaindrop.RainMaterial offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainStartTime) == 0x50, "Effect_SlowRaindrop.RainStartTime offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainEndime) == 0x54, "Effect_SlowRaindrop.RainEndime offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainSliceTime) == 0x58, "Effect_SlowRaindrop.RainSliceTime offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainSlice) == 0x5C, "Effect_SlowRaindrop.RainSlice offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainTime) == 0x60, "Effect_SlowRaindrop.RainTime offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainSpeed) == 0x64, "Effect_SlowRaindrop.RainSpeed offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainAniTime) == 0x68, "Effect_SlowRaindrop.RainAniTime offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, EnableAttract) == 0x6C, "Effect_SlowRaindrop.EnableAttract offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, AttractStart) == 0x70, "Effect_SlowRaindrop.AttractStart offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, AttractEnd) == 0x74, "Effect_SlowRaindrop.AttractEnd offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, AttractOffsetMax) == 0x78, "Effect_SlowRaindrop.AttractOffsetMax offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, AttractOffsetMin) == 0x7C, "Effect_SlowRaindrop.AttractOffsetMin offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, AttractTarget) == 0x80, "Effect_SlowRaindrop.AttractTarget offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, AttractPos) == 0x88, "Effect_SlowRaindrop.AttractPos offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, Fresnel) == 0x94, "Effect_SlowRaindrop.Fresnel offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainNoiseIntensity) == 0xA4, "Effect_SlowRaindrop.RainNoiseIntensity offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, RainNoiseMove) == 0xA8, "Effect_SlowRaindrop.RainNoiseMove offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, FresnelColor) == 0xAC, "Effect_SlowRaindrop.FresnelColor offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, FresnelColor2) == 0xBC, "Effect_SlowRaindrop.FresnelColor2 offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, MatCapColor) == 0xCC, "Effect_SlowRaindrop.MatCapColor offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, MatCapLerp) == 0xDC, "Effect_SlowRaindrop.MatCapLerp offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, BBOMCPCHIJP) == 0xE0, "Effect_SlowRaindrop.BBOMCPCHIJP offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, GFJJHNCNAOL) == 0xE1, "Effect_SlowRaindrop.GFJJHNCNAOL offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, BMCPFHADPKJ) == 0xE8, "Effect_SlowRaindrop.BMCPFHADPKJ offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, OBIJMKMHMOH) == 0xF0, "Effect_SlowRaindrop.OBIJMKMHMOH offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, m_WorldMatrixArray) == 0xF8, "Effect_SlowRaindrop.m_WorldMatrixArray offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, GJEDLNKCPLD) == 0x100, "Effect_SlowRaindrop.GJEDLNKCPLD offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, m_DummyMatrix) == 0x108, "Effect_SlowRaindrop.m_DummyMatrix offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, m_ScaleByTime) == 0x110, "Effect_SlowRaindrop.m_ScaleByTime offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, MEPBLDIFPGP) == 0x118, "Effect_SlowRaindrop.MEPBLDIFPGP offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, m_SliceOffsetMatrix) == 0x120, "Effect_SlowRaindrop.m_SliceOffsetMatrix offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, GFCPJGEBLKK) == 0x128, "Effect_SlowRaindrop.GFCPJGEBLKK offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, m_AniOffsetList) == 0x130, "Effect_SlowRaindrop.m_AniOffsetList offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, m_AttraCenter) == 0x138, "Effect_SlowRaindrop.m_AttraCenter offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, CNPPOPEOLHC) == 0x140, "Effect_SlowRaindrop.CNPPOPEOLHC offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, CPKEFMBLLNC) == 0x180, "Effect_SlowRaindrop.CPKEFMBLLNC offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, CGOEEPFMOHD) == 0x18C, "Effect_SlowRaindrop.CGOEEPFMOHD offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, PBNNFDBHNIL) == 0x19C, "Effect_SlowRaindrop.PBNNFDBHNIL offset mismatch");
static_assert(offsetof(Effect_SlowRaindrop, DHCOJGNIKKD) == 0x1AC, "Effect_SlowRaindrop.DHCOJGNIKKD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGLOBALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE89A380)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGLOBALDATA_AWAKE_OFFSET UNITYSDK_OFFSET(0xE89A140)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelGlobalData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80435u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateStartTime = 0x18u;
    static constexpr ::std::size_t kField_RotateDuration = 0x1Cu;
    static constexpr ::std::size_t kField_RotateCurve = 0x20u;
    static constexpr ::std::size_t kField_FailRotateStartTime = 0x28u;
    static constexpr ::std::size_t kField_FailRotateDuration = 0x2Cu;
    static constexpr ::std::size_t kField_FailRotateCurve = 0x30u;
    static constexpr ::std::size_t kField_UpgradingSignle2DDuration = 0x38u;
    static constexpr ::std::size_t kField_UpgradingSignle2DRotateTimes = 0x3Cu;
    static constexpr ::std::size_t kField_UpgradingSignle2DRotateSpeed = 0x40u;
    static constexpr ::std::size_t kField_UpgradingSignle2DShowEffectStartTime = 0x48u;
    static constexpr ::std::size_t kField_FastUpgradingSignle2DDuration = 0x4Cu;
    static constexpr ::std::size_t kField_FastUpgradingSignle2DRotateTimes = 0x50u;
    static constexpr ::std::size_t kField_FastUpgradingSignle2DShowEffectStartTime = 0x54u;
    static constexpr ::std::size_t kField_RevertAll2DFaceDuration = 0x58u;
    static constexpr ::std::size_t kField_RevertAll2DRotateCurve = 0x60u;
    static constexpr ::std::size_t kField_RevertAll2DShowEffectDuration = 0x68u;
    static constexpr ::std::size_t kField_EmissionColor = 0x6Cu;
    static constexpr ::std::size_t kField_MaxEmissionIntensity = 0x7Cu;
    static constexpr ::std::size_t kField_CustomMaxEmissionIntensityList = 0x80u;
    static constexpr ::std::size_t kField_CustomMaxEmissionIntensityDict = 0x88u;
    static constexpr ::std::size_t kField_EmissionIntensityDuration = 0x90u;
    static constexpr ::std::size_t kField_EmissionIntensityCurve = 0x98u;
    static constexpr ::std::size_t kField_AfterRewardDelayClose = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89A380u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE89A140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelGlobalData_TypeDefinitionIndex = 80435u;
#pragma pack(push, 1)
class FourRotateVoxelGlobalData : public ::UnityEngine::MonoBehaviour {
public:
    using FRVCustomMaxEmissionIntensityData = ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData;
    ::System::Single RotateStartTime; // 0x18
    ::System::Single RotateDuration; // 0x1C
    ::UnityEngine::AnimationCurve* RotateCurve; // 0x20
    ::System::Single FailRotateStartTime; // 0x28
    ::System::Single FailRotateDuration; // 0x2C
    ::UnityEngine::AnimationCurve* FailRotateCurve; // 0x30
    ::System::Single UpgradingSignle2DDuration; // 0x38
    ::System::Int32 UpgradingSignle2DRotateTimes; // 0x3C
    ::UnityEngine::AnimationCurve* UpgradingSignle2DRotateSpeed; // 0x40
    ::System::Single UpgradingSignle2DShowEffectStartTime; // 0x48
    ::System::Single FastUpgradingSignle2DDuration; // 0x4C
    ::System::Int32 FastUpgradingSignle2DRotateTimes; // 0x50
    ::System::Single FastUpgradingSignle2DShowEffectStartTime; // 0x54
    ::System::Single RevertAll2DFaceDuration; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::AnimationCurve* RevertAll2DRotateCurve; // 0x60
    ::System::Single RevertAll2DShowEffectDuration; // 0x68
    ::UnityEngine::Color EmissionColor; // 0x6C
    ::System::Single MaxEmissionIntensity; // 0x7C
    ::Il2CppList<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGlobalData__FRVCustomMaxEmissionIntensityData*>* CustomMaxEmissionIntensityList; // 0x80
    ::Il2CppDictionary<::RPG::GameCore::FourRotateVoxelAnimalType, ::System::Single>* CustomMaxEmissionIntensityDict; // 0x88
    ::System::Single EmissionIntensityDuration; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::UnityEngine::AnimationCurve* EmissionIntensityCurve; // 0x98
    ::System::Single AfterRewardDelayClose; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGLOBALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGLOBALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE89A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGLOBALDATA_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGLOBALDATA_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelGlobalData) == 0xA8, "FourRotateVoxelGlobalData size mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, RotateStartTime) == 0x18, "FourRotateVoxelGlobalData.RotateStartTime offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, RotateDuration) == 0x1C, "FourRotateVoxelGlobalData.RotateDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, RotateCurve) == 0x20, "FourRotateVoxelGlobalData.RotateCurve offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, FailRotateStartTime) == 0x28, "FourRotateVoxelGlobalData.FailRotateStartTime offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, FailRotateDuration) == 0x2C, "FourRotateVoxelGlobalData.FailRotateDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, FailRotateCurve) == 0x30, "FourRotateVoxelGlobalData.FailRotateCurve offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, UpgradingSignle2DDuration) == 0x38, "FourRotateVoxelGlobalData.UpgradingSignle2DDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, UpgradingSignle2DRotateTimes) == 0x3C, "FourRotateVoxelGlobalData.UpgradingSignle2DRotateTimes offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, UpgradingSignle2DRotateSpeed) == 0x40, "FourRotateVoxelGlobalData.UpgradingSignle2DRotateSpeed offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, UpgradingSignle2DShowEffectStartTime) == 0x48, "FourRotateVoxelGlobalData.UpgradingSignle2DShowEffectStartTime offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, FastUpgradingSignle2DDuration) == 0x4C, "FourRotateVoxelGlobalData.FastUpgradingSignle2DDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, FastUpgradingSignle2DRotateTimes) == 0x50, "FourRotateVoxelGlobalData.FastUpgradingSignle2DRotateTimes offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, FastUpgradingSignle2DShowEffectStartTime) == 0x54, "FourRotateVoxelGlobalData.FastUpgradingSignle2DShowEffectStartTime offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, RevertAll2DFaceDuration) == 0x58, "FourRotateVoxelGlobalData.RevertAll2DFaceDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, RevertAll2DRotateCurve) == 0x60, "FourRotateVoxelGlobalData.RevertAll2DRotateCurve offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, RevertAll2DShowEffectDuration) == 0x68, "FourRotateVoxelGlobalData.RevertAll2DShowEffectDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, EmissionColor) == 0x6C, "FourRotateVoxelGlobalData.EmissionColor offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, MaxEmissionIntensity) == 0x7C, "FourRotateVoxelGlobalData.MaxEmissionIntensity offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, CustomMaxEmissionIntensityList) == 0x80, "FourRotateVoxelGlobalData.CustomMaxEmissionIntensityList offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, CustomMaxEmissionIntensityDict) == 0x88, "FourRotateVoxelGlobalData.CustomMaxEmissionIntensityDict offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, EmissionIntensityDuration) == 0x90, "FourRotateVoxelGlobalData.EmissionIntensityDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, EmissionIntensityCurve) == 0x98, "FourRotateVoxelGlobalData.EmissionIntensityCurve offset mismatch");
static_assert(offsetof(FourRotateVoxelGlobalData, AfterRewardDelayClose) == 0xA0, "FourRotateVoxelGlobalData.AfterRewardDelayClose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenBuilderMiniGameController__RingGameSt.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HIPPLENBUILDERMINIGAMECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x178D43F0)
#define HIPPLENBUILDERMINIGAMECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x178D3270)
#define HIPPLENBUILDERMINIGAMECONTROLLER_ECGDEPCBAAD_OFFSET UNITYSDK_OFFSET(0x178D4360)

namespace offsets {
struct HipplenBuilderMiniGameController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49076u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BabyHipplen = 0x18u;
    static constexpr ::std::size_t kField_RingInitTrans = 0x20u;
    static constexpr ::std::size_t kField_RingChargeTrans = 0x28u;
    static constexpr ::std::size_t kField_CameraTrans = 0x30u;
    static constexpr ::std::size_t kField_RingPrefab = 0x38u;
    static constexpr ::std::size_t kField_isPredictionMode = 0x40u;
    static constexpr ::std::size_t kField_timeForceMult = 0x44u;
    static constexpr ::std::size_t kField_forwardSpd = 0x48u;
    static constexpr ::std::size_t kField_verticalSpd = 0x4Cu;
    static constexpr ::std::size_t kField_aimTime = 0x50u;
    static constexpr ::std::size_t kField_GPELKBGCJAH = 0x54u;
    static constexpr ::std::size_t kField_DMOFCOELJEI = 0x58u;
    static constexpr ::std::size_t kField_HBOGEDFMDGP = 0x60u;
    static constexpr ::std::size_t kField_GDPBBIHKDPE = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D43F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x178D3270u;
    static constexpr ::std::uintptr_t kRva_ECGDEPCBAAD = 0x178D4360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderMiniGameController_TypeDefinitionIndex = 49076u;
#pragma pack(push, 1)
class HipplenBuilderMiniGameController : public ::UnityEngine::MonoBehaviour {
public:
    using RingGameState = ::HipplenBuilderMiniGameController__RingGameState;
    using m_DestroyRingAfter2Seconds_d_u_16 = ::HipplenBuilderMiniGameController__m_DestroyRingAfter2Seconds_d_u_16;
    ::BabyHipplenController* BabyHipplen; // 0x18
    ::UnityEngine::Transform* RingInitTrans; // 0x20
    ::UnityEngine::Transform* RingChargeTrans; // 0x28
    ::UnityEngine::Transform* CameraTrans; // 0x30
    ::UnityEngine::GameObject* RingPrefab; // 0x38
    ::System::Boolean isPredictionMode; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single timeForceMult; // 0x44
    ::System::Single forwardSpd; // 0x48
    ::System::Single verticalSpd; // 0x4C
    ::System::Single aimTime; // 0x50
    ::HipplenBuilderMiniGameController__RingGameState GPELKBGCJAH; // 0x54
    ::UnityEngine::GameObject* DMOFCOELJEI; // 0x58
    ::System::Single HBOGEDFMDGP; // 0x60
    ::System::Single GDPBBIHKDPE; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERMINIGAMECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERMINIGAMECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x178D3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERMINIGAMECONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERMINIGAMECONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECGDEPCBAAD = ::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ECGDEPCBAAD { static constexpr ::std::uintptr_t rva = 0x178D4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGDEPCBAAD"; using Fn = Fn_ECGDEPCBAAD; };
    ::System::Collections::IEnumerator* ECGDEPCBAAD(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERMINIGAMECONTROLLER_ECGDEPCBAAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERMINIGAMECONTROLLER_ECGDEPCBAAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderMiniGameController) == 0x68, "HipplenBuilderMiniGameController size mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, BabyHipplen) == 0x18, "HipplenBuilderMiniGameController.BabyHipplen offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, RingInitTrans) == 0x20, "HipplenBuilderMiniGameController.RingInitTrans offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, RingChargeTrans) == 0x28, "HipplenBuilderMiniGameController.RingChargeTrans offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, CameraTrans) == 0x30, "HipplenBuilderMiniGameController.CameraTrans offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, RingPrefab) == 0x38, "HipplenBuilderMiniGameController.RingPrefab offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, isPredictionMode) == 0x40, "HipplenBuilderMiniGameController.isPredictionMode offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, timeForceMult) == 0x44, "HipplenBuilderMiniGameController.timeForceMult offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, forwardSpd) == 0x48, "HipplenBuilderMiniGameController.forwardSpd offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, verticalSpd) == 0x4C, "HipplenBuilderMiniGameController.verticalSpd offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, aimTime) == 0x50, "HipplenBuilderMiniGameController.aimTime offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, GPELKBGCJAH) == 0x54, "HipplenBuilderMiniGameController.GPELKBGCJAH offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, DMOFCOELJEI) == 0x58, "HipplenBuilderMiniGameController.DMOFCOELJEI offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, HBOGEDFMDGP) == 0x60, "HipplenBuilderMiniGameController.HBOGEDFMDGP offset mismatch");
static_assert(offsetof(HipplenBuilderMiniGameController, GDPBBIHKDPE) == 0x64, "HipplenBuilderMiniGameController.GDPBBIHKDPE offset mismatch");
UNITYSDK_DIAG_POP

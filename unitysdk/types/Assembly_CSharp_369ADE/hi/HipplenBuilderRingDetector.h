#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HIPPLENBUILDERRINGDETECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x178D6FB0)
#define HIPPLENBUILDERRINGDETECTOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x178D5EB0)
#define HIPPLENBUILDERRINGDETECTOR_GETCLOSESTPREDICTIONPOINT_OFFSET UNITYSDK_OFFSET(0x178D4310)
#define HIPPLENBUILDERRINGDETECTOR_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x178D6890)
#define HIPPLENBUILDERRINGDETECTOR_ONTRIGGERSTAY_OFFSET UNITYSDK_OFFSET(0x178D6D50)
#define HIPPLENBUILDERRINGDETECTOR_PREDICTFUTUREPOSITIONS_OFFSET UNITYSDK_OFFSET(0x178D6600)

namespace offsets {
struct HipplenBuilderRingDetector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49080u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_projectile = 0x18u;
    static constexpr ::std::size_t kField_predictionPoint = 0x20u;
    static constexpr ::std::size_t kField_gravity = 0x28u;
    static constexpr ::std::size_t kField_timeStep = 0x2Cu;
    static constexpr ::std::size_t kField_predictionSteps = 0x30u;
    static constexpr ::std::size_t kField_neckHelperForce = 0x34u;
    static constexpr ::std::size_t kField_COIKNAHIIEI = 0x38u;
    static constexpr ::std::size_t kField_ECMGPIOBPBM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D6FB0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x178D5EB0u;
    static constexpr ::std::uintptr_t kRva_GetClosestPredictionPoint = 0x178D4310u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0x178D6890u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStay = 0x178D6D50u;
    static constexpr ::std::uintptr_t kRva_PredictFuturePositions = 0x178D6600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderRingDetector_TypeDefinitionIndex = 49080u;
#pragma pack(push, 1)
class HipplenBuilderRingDetector : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Rigidbody* projectile; // 0x18
    ::UnityEngine::Transform* predictionPoint; // 0x20
    ::System::Single gravity; // 0x28
    ::System::Single timeStep; // 0x2C
    ::System::Int32 predictionSteps; // 0x30
    ::System::Single neckHelperForce; // 0x34
    ::UnityEngine::Transform* COIKNAHIIEI; // 0x38
    ::System::Boolean ECMGPIOBPBM; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERRINGDETECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERRINGDETECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x178D5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERRINGDETECTOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERRINGDETECTOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClosestPredictionPoint = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetClosestPredictionPoint { static constexpr ::std::uintptr_t rva = 0x178D4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClosestPredictionPoint"; using Fn = Fn_GetClosestPredictionPoint; };
    ::UnityEngine::Transform* GetClosestPredictionPoint(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERRINGDETECTOR_GETCLOSESTPREDICTIONPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERRINGDETECTOR_GETCLOSESTPREDICTIONPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0x178D6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERRINGDETECTOR_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERRINGDETECTOR_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerStay = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerStay { static constexpr ::std::uintptr_t rva = 0x178D6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStay"; using Fn = Fn_OnTriggerStay; };
    ::System::Void OnTriggerStay(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERRINGDETECTOR_ONTRIGGERSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERRINGDETECTOR_ONTRIGGERSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PredictFuturePositions = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_PredictFuturePositions { static constexpr ::std::uintptr_t rva = 0x178D6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PredictFuturePositions"; using Fn = Fn_PredictFuturePositions; };
    ::Il2CppList<::UnityEngine::Vector3>* PredictFuturePositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERRINGDETECTOR_PREDICTFUTUREPOSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERRINGDETECTOR_PREDICTFUTUREPOSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderRingDetector) == 0x48, "HipplenBuilderRingDetector size mismatch");
static_assert(offsetof(HipplenBuilderRingDetector, projectile) == 0x18, "HipplenBuilderRingDetector.projectile offset mismatch");
static_assert(offsetof(HipplenBuilderRingDetector, predictionPoint) == 0x20, "HipplenBuilderRingDetector.predictionPoint offset mismatch");
static_assert(offsetof(HipplenBuilderRingDetector, gravity) == 0x28, "HipplenBuilderRingDetector.gravity offset mismatch");
static_assert(offsetof(HipplenBuilderRingDetector, timeStep) == 0x2C, "HipplenBuilderRingDetector.timeStep offset mismatch");
static_assert(offsetof(HipplenBuilderRingDetector, predictionSteps) == 0x30, "HipplenBuilderRingDetector.predictionSteps offset mismatch");
static_assert(offsetof(HipplenBuilderRingDetector, neckHelperForce) == 0x34, "HipplenBuilderRingDetector.neckHelperForce offset mismatch");
static_assert(offsetof(HipplenBuilderRingDetector, COIKNAHIIEI) == 0x38, "HipplenBuilderRingDetector.COIKNAHIIEI offset mismatch");
static_assert(offsetof(HipplenBuilderRingDetector, ECMGPIOBPBM) == 0x40, "HipplenBuilderRingDetector.ECMGPIOBPBM offset mismatch");
UNITYSDK_DIAG_POP

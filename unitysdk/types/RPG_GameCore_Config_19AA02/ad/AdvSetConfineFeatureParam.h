#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVSETCONFINEFEATUREPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46A250)
#define RPG_GAMECORE_ADVSETCONFINEFEATUREPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46A220)
#define RPG_GAMECORE_ADVSETCONFINEFEATUREPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46A260)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetConfineFeatureParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22850u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloatHeight = 0x18u;
    static constexpr ::std::size_t kField_FloatRange = 0x20u;
    static constexpr ::std::size_t kField_FloatPeriod = 0x28u;
    static constexpr ::std::size_t kField_FloatTransitionTime = 0x30u;
    static constexpr ::std::size_t kField_DisableMonsterSelect = 0x38u;
    static constexpr ::std::size_t kField_DisableMonsterCable = 0x39u;
    static constexpr ::std::size_t kField_RotationAngleSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_RotationAngleSpeedDamp = 0x48u;
    static constexpr ::std::size_t kField_RotationTransitionOut = 0x50u;
    static constexpr ::std::size_t kField_ScaleCharacterModel = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46A250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46A220u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46A260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetConfineFeatureParam_TypeDefinitionIndex = 22850u;
#pragma pack(push, 1)
class AdvSetConfineFeatureParam : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* FloatHeight; // 0x18
    ::RPG::GameCore::DynamicFloat* FloatRange; // 0x20
    ::RPG::GameCore::DynamicFloat* FloatPeriod; // 0x28
    ::RPG::GameCore::DynamicFloat* FloatTransitionTime; // 0x30
    ::System::Boolean DisableMonsterSelect; // 0x38
    ::System::Boolean DisableMonsterCable; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::RPG::MVector3 RotationAngleSpeed; // 0x3C
    ::RPG::GameCore::DynamicFloat* RotationAngleSpeedDamp; // 0x48
    ::RPG::GameCore::DynamicFloat* RotationTransitionOut; // 0x50
    ::RPG::GameCore::DynamicFloat* ScaleCharacterModel; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETCONFINEFEATUREPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETCONFINEFEATUREPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetConfineFeatureParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetConfineFeatureParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETCONFINEFEATUREPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetConfineFeatureParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETCONFINEFEATUREPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetConfineFeatureParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetConfineFeatureParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETCONFINEFEATUREPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetConfineFeatureParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETCONFINEFEATUREPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetConfineFeatureParam) == 0x60, "AdvSetConfineFeatureParam size mismatch");
static_assert(offsetof(AdvSetConfineFeatureParam, FloatHeight) == 0x18, "AdvSetConfineFeatureParam.FloatHeight offset mismatch");
static_assert(offsetof(AdvSetConfineFeatureParam, FloatRange) == 0x20, "AdvSetConfineFeatureParam.FloatRange offset mismatch");
static_assert(offsetof(AdvSetConfineFeatureParam, FloatPeriod) == 0x28, "AdvSetConfineFeatureParam.FloatPeriod offset mismatch");
static_assert(offsetof(AdvSetConfineFeatureParam, FloatTransitionTime) == 0x30, "AdvSetConfineFeatureParam.FloatTransitionTime offset mismatch");
static_assert(offsetof(AdvSetConfineFeatureParam, DisableMonsterSelect) == 0x38, "AdvSetConfineFeatureParam.DisableMonsterSelect offset mismatch");
static_assert(offsetof(AdvSetConfineFeatureParam, DisableMonsterCable) == 0x39, "AdvSetConfineFeatureParam.DisableMonsterCable offset mismatch");
static_assert(offsetof(AdvSetConfineFeatureParam, RotationAngleSpeed) == 0x3C, "AdvSetConfineFeatureParam.RotationAngleSpeed offset mismatch");
static_assert(offsetof(AdvSetConfineFeatureParam, RotationAngleSpeedDamp) == 0x48, "AdvSetConfineFeatureParam.RotationAngleSpeedDamp offset mismatch");
static_assert(offsetof(AdvSetConfineFeatureParam, RotationTransitionOut) == 0x50, "AdvSetConfineFeatureParam.RotationTransitionOut offset mismatch");
static_assert(offsetof(AdvSetConfineFeatureParam, ScaleCharacterModel) == 0x58, "AdvSetConfineFeatureParam.ScaleCharacterModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

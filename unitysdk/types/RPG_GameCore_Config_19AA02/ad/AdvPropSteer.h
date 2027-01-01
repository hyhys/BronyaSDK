#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropSteerMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVPROPSTEER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F466600)
#define RPG_GAMECORE_ADVPROPSTEER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4665B0)
#define RPG_GAMECORE_ADVPROPSTEER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F466630)

namespace RPG::GameCore {
namespace offsets {
struct AdvPropSteer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23102u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SteerTarget = 0x20u;
    static constexpr ::std::size_t kField_SteerAngle = 0x28u;
    static constexpr ::std::size_t kField_Mode = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x38u;
    static constexpr ::std::size_t kField_Speed = 0x40u;
    static constexpr ::std::size_t kField_IsFollow = 0x48u;
    static constexpr ::std::size_t kField_Stop = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F466600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4665B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F466630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvPropSteer_TypeDefinitionIndex = 23102u;
#pragma pack(push, 1)
class AdvPropSteer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* SteerTarget; // 0x20
    ::RPG::GameCore::DynamicFloat* SteerAngle; // 0x28
    ::RPG::GameCore::PropSteerMode Mode; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* Duration; // 0x38
    ::RPG::GameCore::DynamicFloat* Speed; // 0x40
    ::System::Boolean IsFollow; // 0x48
    ::System::Boolean Stop; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F466600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPROPSTEER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPROPSTEER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPropSteer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4665B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPropSteer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPROPSTEER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPropSteer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPROPSTEER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPropSteer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F466630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPropSteer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPROPSTEER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPropSteer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPROPSTEER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvPropSteer) == 0x50, "AdvPropSteer size mismatch");
static_assert(offsetof(AdvPropSteer, TargetType) == 0x18, "AdvPropSteer.TargetType offset mismatch");
static_assert(offsetof(AdvPropSteer, SteerTarget) == 0x20, "AdvPropSteer.SteerTarget offset mismatch");
static_assert(offsetof(AdvPropSteer, SteerAngle) == 0x28, "AdvPropSteer.SteerAngle offset mismatch");
static_assert(offsetof(AdvPropSteer, Mode) == 0x30, "AdvPropSteer.Mode offset mismatch");
static_assert(offsetof(AdvPropSteer, Duration) == 0x38, "AdvPropSteer.Duration offset mismatch");
static_assert(offsetof(AdvPropSteer, Speed) == 0x40, "AdvPropSteer.Speed offset mismatch");
static_assert(offsetof(AdvPropSteer, IsFollow) == 0x48, "AdvPropSteer.IsFollow offset mismatch");
static_assert(offsetof(AdvPropSteer, Stop) == 0x49, "AdvPropSteer.Stop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

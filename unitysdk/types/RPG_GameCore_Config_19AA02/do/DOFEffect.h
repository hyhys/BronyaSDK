#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DOFEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6BEB50)
#define RPG_GAMECORE_DOFEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6BEAC0)
#define RPG_GAMECORE_DOFEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6BEBB0)

namespace RPG::GameCore {
namespace offsets {
struct DOFEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21243u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiendOnly = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_Active = 0x28u;
    static constexpr ::std::size_t kField_WithAnimation = 0x29u;
    static constexpr ::std::size_t kField_Duration = 0x2Cu;
    static constexpr ::std::size_t kField_FocusDistance = 0x30u;
    static constexpr ::std::size_t kField_BlurUnit = 0x34u;
    static constexpr ::std::size_t kField_Near = 0x38u;
    static constexpr ::std::size_t kField_Far = 0x3Cu;
    static constexpr ::std::size_t kField_IsPhysicsCoc = 0x40u;
    static constexpr ::std::size_t kField_FStop = 0x44u;
    static constexpr ::std::size_t kField_SensorWidth = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6BEB50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6BEAC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6BEBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFEffect_TypeDefinitionIndex = 21243u;
#pragma pack(push, 1)
class DOFEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean HiendOnly; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Boolean Active; // 0x28
    ::System::Boolean WithAnimation; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single Duration; // 0x2C
    ::System::Single FocusDistance; // 0x30
    ::System::Single BlurUnit; // 0x34
    ::System::Single Near; // 0x38
    ::System::Single Far; // 0x3C
    ::System::Boolean IsPhysicsCoc; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single FStop; // 0x44
    ::System::Single SensorWidth; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6BEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DOFEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DOFEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DOFEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6BEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DOFEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DOFEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DOFEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DOFEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DOFEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6BEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DOFEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DOFEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DOFEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DOFEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFEffect) == 0x50, "DOFEffect size mismatch");
static_assert(offsetof(DOFEffect, HiendOnly) == 0x18, "DOFEffect.HiendOnly offset mismatch");
static_assert(offsetof(DOFEffect, TargetType) == 0x20, "DOFEffect.TargetType offset mismatch");
static_assert(offsetof(DOFEffect, Active) == 0x28, "DOFEffect.Active offset mismatch");
static_assert(offsetof(DOFEffect, WithAnimation) == 0x29, "DOFEffect.WithAnimation offset mismatch");
static_assert(offsetof(DOFEffect, Duration) == 0x2C, "DOFEffect.Duration offset mismatch");
static_assert(offsetof(DOFEffect, FocusDistance) == 0x30, "DOFEffect.FocusDistance offset mismatch");
static_assert(offsetof(DOFEffect, BlurUnit) == 0x34, "DOFEffect.BlurUnit offset mismatch");
static_assert(offsetof(DOFEffect, Near) == 0x38, "DOFEffect.Near offset mismatch");
static_assert(offsetof(DOFEffect, Far) == 0x3C, "DOFEffect.Far offset mismatch");
static_assert(offsetof(DOFEffect, IsPhysicsCoc) == 0x40, "DOFEffect.IsPhysicsCoc offset mismatch");
static_assert(offsetof(DOFEffect, FStop) == 0x44, "DOFEffect.FStop offset mismatch");
static_assert(offsetof(DOFEffect, SensorWidth) == 0x48, "DOFEffect.SensorWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_QTECATCHGHOSTREWIND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4EC90)
#define RPG_GAMECORE_QTECATCHGHOSTREWIND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4EC60)
#define RPG_GAMECORE_QTECATCHGHOSTREWIND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA4ECA0)

namespace RPG::GameCore {
namespace offsets {
struct QteCatchGhostRewind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23098u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Monster = 0x18u;
    static constexpr ::std::size_t kField_TimeCrack = 0x20u;
    static constexpr ::std::size_t kField_ShadowBox = 0x28u;
    static constexpr ::std::size_t kField_GoodRadius = 0x30u;
    static constexpr ::std::size_t kField_StruggleDuration = 0x38u;
    static constexpr ::std::size_t kField_InteractRadius = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4EC90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4EC60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA4ECA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QteCatchGhostRewind_TypeDefinitionIndex = 23098u;
#pragma pack(push, 1)
class QteCatchGhostRewind : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Monster; // 0x18
    ::RPG::GameCore::TargetEvaluator* TimeCrack; // 0x20
    ::RPG::GameCore::TargetEvaluator* ShadowBox; // 0x28
    ::RPG::GameCore::DynamicFloat* GoodRadius; // 0x30
    ::RPG::GameCore::DynamicFloat* StruggleDuration; // 0x38
    ::RPG::GameCore::DynamicFloat* InteractRadius; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTREWIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTREWIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostRewind**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::QteCatchGhostRewind** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTREWIND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostRewind**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTREWIND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostRewind*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA4ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::QteCatchGhostRewind* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTREWIND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostRewind*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTREWIND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QteCatchGhostRewind) == 0x48, "QteCatchGhostRewind size mismatch");
static_assert(offsetof(QteCatchGhostRewind, Monster) == 0x18, "QteCatchGhostRewind.Monster offset mismatch");
static_assert(offsetof(QteCatchGhostRewind, TimeCrack) == 0x20, "QteCatchGhostRewind.TimeCrack offset mismatch");
static_assert(offsetof(QteCatchGhostRewind, ShadowBox) == 0x28, "QteCatchGhostRewind.ShadowBox offset mismatch");
static_assert(offsetof(QteCatchGhostRewind, GoodRadius) == 0x30, "QteCatchGhostRewind.GoodRadius offset mismatch");
static_assert(offsetof(QteCatchGhostRewind, StruggleDuration) == 0x38, "QteCatchGhostRewind.StruggleDuration offset mismatch");
static_assert(offsetof(QteCatchGhostRewind, InteractRadius) == 0x40, "QteCatchGhostRewind.InteractRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

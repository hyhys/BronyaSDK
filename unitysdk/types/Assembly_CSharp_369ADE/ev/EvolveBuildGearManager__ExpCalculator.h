#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFAFEA90)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_SETTOTALEXP_OFFSET UNITYSDK_OFFSET(0xFAFEBC0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_NOTIFYEXPCHANGE_OFFSET UNITYSDK_OFFSET(0xFB0A010)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_ADDEXP_OFFSET UNITYSDK_OFFSET(0xFB05F90)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_SETCUREXPINCURSTEP_OFFSET UNITYSDK_OFFSET(0xFB01660)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_SOLVEEXPINSTEP_OFFSET UNITYSDK_OFFSET(0xFB09D80)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_ONOVERSTEP_OFFSET UNITYSDK_OFFSET(0xFB0A0E0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GETCURSTEPEXPMAX_OFFSET UNITYSDK_OFFSET(0xFB0A460)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CURSTEP_OFFSET UNITYSDK_OFFSET(0xFB00B70)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CURTOTALEXP_OFFSET UNITYSDK_OFFSET(0xFAFFE80)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CUREXPINSTEP_OFFSET UNITYSDK_OFFSET(0xFB0A670)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CURMAXEXPOFSTEP_OFFSET UNITYSDK_OFFSET(0xFB00B20)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearManager__ExpCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58403u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NotifyParam = 0x10u;
    static constexpr ::std::size_t kField_m_ExpStepFormat = 0x18u;
    static constexpr ::std::size_t kField_m_GameMode = 0x20u;
    static constexpr ::std::size_t kField_m_CurExpInStep = 0x28u;
    static constexpr ::std::size_t kField_m_CurStep = 0x30u;
    static constexpr ::std::size_t kField_m_CurTotalExp = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAFEA90u;
    static constexpr ::std::uintptr_t kRva_SetTotalExp = 0xFAFEBC0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyExpChange = 0xFB0A010u;
    static constexpr ::std::uintptr_t kRva_AddExp = 0xFB05F90u;
    static constexpr ::std::uintptr_t kRva_SetCurExpInCurStep = 0xFB01660u;
    static constexpr ::std::uintptr_t kRva_m_SolveExpInStep = 0xFB09D80u;
    static constexpr ::std::uintptr_t kRva_m_OnOverStep = 0xFB0A0E0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurStepExpMax = 0xFB0A460u;
    static constexpr ::std::uintptr_t kRva_get_CurStep = 0xFB00B70u;
    static constexpr ::std::uintptr_t kRva_get_CurTotalExp = 0xFAFFE80u;
    static constexpr ::std::uintptr_t kRva_get_CurExpInStep = 0xFB0A670u;
    static constexpr ::std::uintptr_t kRva_get_CurMaxExpOfStep = 0xFB00B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearManager__ExpCalculator_TypeDefinitionIndex = 58403u;
#pragma pack(push, 1)
class EvolveBuildGearManager__ExpCalculator : public ::Il2CppObject {
public:
    ::GKFHOJFHFAB* m_NotifyParam; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ExpStepFormat; // 0x18
    ::RPG::GameCore::TurnBasedGameMode* m_GameMode; // 0x20
    ::RPG::GameCore::FixPoint m_CurExpInStep; // 0x28
    ::RPG::GameCore::FixPoint m_CurStep; // 0x30
    ::RPG::GameCore::FixPoint m_CurTotalExp; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAFEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::RPG::GameCore::EvolveBuildSeason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTotalExp = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetTotalExp { static constexpr ::std::uintptr_t rva = 0xFAFEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTotalExp"; using Fn = Fn_SetTotalExp; };
    ::System::Void SetTotalExp(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_SETTOTALEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_SETTOTALEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyExpChange = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_NotifyExpChange { static constexpr ::std::uintptr_t rva = 0xFB0A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyExpChange"; using Fn = Fn_m_NotifyExpChange; };
    ::System::Void m_NotifyExpChange(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_NOTIFYEXPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_NOTIFYEXPCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddExp = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AddExp { static constexpr ::std::uintptr_t rva = 0xFB05F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExp"; using Fn = Fn_AddExp; };
    ::System::Void AddExp(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_ADDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_ADDEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurExpInCurStep = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetCurExpInCurStep { static constexpr ::std::uintptr_t rva = 0xFB01660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurExpInCurStep"; using Fn = Fn_SetCurExpInCurStep; };
    ::System::Void SetCurExpInCurStep(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_SETCUREXPINCURSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_SETCUREXPINCURSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SolveExpInStep = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SolveExpInStep { static constexpr ::std::uintptr_t rva = 0xFB09D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SolveExpInStep"; using Fn = Fn_m_SolveExpInStep; };
    ::System::Void m_SolveExpInStep(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_SOLVEEXPINSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_SOLVEEXPINSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOverStep = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_OnOverStep { static constexpr ::std::uintptr_t rva = 0xFB0A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOverStep"; using Fn = Fn_m_OnOverStep; };
    ::System::Void m_OnOverStep(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_ONOVERSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_ONOVERSTEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCurStepExpMax = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_m_GetCurStepExpMax { static constexpr ::std::uintptr_t rva = 0xFB0A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurStepExpMax"; using Fn = Fn_m_GetCurStepExpMax; };
    ::RPG::GameCore::FixPoint m_GetCurStepExpMax(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GETCURSTEPEXPMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GETCURSTEPEXPMAX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurStep = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStep { static constexpr ::std::uintptr_t rva = 0xFB00B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStep"; using Fn = Fn_get_CurStep; };
    ::System::UInt32 get_CurStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CURSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CURSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurTotalExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurTotalExp { static constexpr ::std::uintptr_t rva = 0xFAFFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurTotalExp"; using Fn = Fn_get_CurTotalExp; };
    ::System::UInt32 get_CurTotalExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CURTOTALEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CURTOTALEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurExpInStep = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurExpInStep { static constexpr ::std::uintptr_t rva = 0xFB0A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurExpInStep"; using Fn = Fn_get_CurExpInStep; };
    ::RPG::GameCore::FixPoint get_CurExpInStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CUREXPINSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CUREXPINSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurMaxExpOfStep = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMaxExpOfStep { static constexpr ::std::uintptr_t rva = 0xFB00B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMaxExpOfStep"; using Fn = Fn_get_CurMaxExpOfStep; };
    ::RPG::GameCore::FixPoint get_CurMaxExpOfStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CURMAXEXPOFSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_EXPCALCULATOR_GET_CURMAXEXPOFSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearManager__ExpCalculator) == 0x40, "EvolveBuildGearManager__ExpCalculator size mismatch");
static_assert(offsetof(EvolveBuildGearManager__ExpCalculator, m_NotifyParam) == 0x10, "EvolveBuildGearManager__ExpCalculator.m_NotifyParam offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__ExpCalculator, m_ExpStepFormat) == 0x18, "EvolveBuildGearManager__ExpCalculator.m_ExpStepFormat offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__ExpCalculator, m_GameMode) == 0x20, "EvolveBuildGearManager__ExpCalculator.m_GameMode offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__ExpCalculator, m_CurExpInStep) == 0x28, "EvolveBuildGearManager__ExpCalculator.m_CurExpInStep offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__ExpCalculator, m_CurStep) == 0x30, "EvolveBuildGearManager__ExpCalculator.m_CurStep offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__ExpCalculator, m_CurTotalExp) == 0x38, "EvolveBuildGearManager__ExpCalculator.m_CurTotalExp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

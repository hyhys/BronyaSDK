#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RESETSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7BED0)
#define RPG_GAMECORE_RESETSTANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA7BE90)
#define RPG_GAMECORE_RESETSTANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA7BEE0)

namespace RPG::GameCore {
namespace offsets {
struct ResetStance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23698u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AliveStateMask = 0x20u;
    static constexpr ::std::size_t kField_ConstantValue = 0x28u;
    static constexpr ::std::size_t kField_AddValue = 0x30u;
    static constexpr ::std::size_t kField_ForbidWhenEmpty = 0x38u;
    static constexpr ::std::size_t kField_SkipLockTeamStance = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7BED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA7BE90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA7BEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResetStance_TypeDefinitionIndex = 23698u;
#pragma pack(push, 1)
class ResetStance : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AliveStateMask AliveStateMask; // 0x20
    ::std::uint8_t _pad_0x22[0x6];
    ::RPG::GameCore::DynamicFloat* ConstantValue; // 0x28
    ::RPG::GameCore::DynamicFloat* AddValue; // 0x30
    ::System::Boolean ForbidWhenEmpty; // 0x38
    ::System::Boolean SkipLockTeamStance; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESETSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESETSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetStance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA7BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResetStance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESETSTANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetStance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESETSTANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetStance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA7BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResetStance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESETSTANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetStance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESETSTANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResetStance) == 0x40, "ResetStance size mismatch");
static_assert(offsetof(ResetStance, TargetType) == 0x18, "ResetStance.TargetType offset mismatch");
static_assert(offsetof(ResetStance, AliveStateMask) == 0x20, "ResetStance.AliveStateMask offset mismatch");
static_assert(offsetof(ResetStance, ConstantValue) == 0x28, "ResetStance.ConstantValue offset mismatch");
static_assert(offsetof(ResetStance, AddValue) == 0x30, "ResetStance.AddValue offset mismatch");
static_assert(offsetof(ResetStance, ForbidWhenEmpty) == 0x38, "ResetStance.ForbidWhenEmpty offset mismatch");
static_assert(offsetof(ResetStance, SkipLockTeamStance) == 0x39, "ResetStance.SkipLockTeamStance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

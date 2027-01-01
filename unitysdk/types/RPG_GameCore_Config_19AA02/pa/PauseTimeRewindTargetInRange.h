#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindPauseReason.h"

#define RPG_GAMECORE_PAUSETIMEREWINDTARGETINRANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B7210)
#define RPG_GAMECORE_PAUSETIMEREWINDTARGETINRANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B71D0)
#define RPG_GAMECORE_PAUSETIMEREWINDTARGETINRANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B7220)

namespace RPG::GameCore {
namespace offsets {
struct PauseTimeRewindTargetInRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21644u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPause = 0x18u;
    static constexpr ::std::size_t kField_Range = 0x1Cu;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_IsSkill = 0x28u;
    static constexpr ::std::size_t kField_PauseReason = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B7210u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B71D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B7220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PauseTimeRewindTargetInRange_TypeDefinitionIndex = 21644u;
#pragma pack(push, 1)
class PauseTimeRewindTargetInRange : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsPause; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single Range; // 0x1C
    ::RPG::GameCore::DynamicFloat* Duration; // 0x20
    ::System::Boolean IsSkill; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::TimeRewindPauseReason PauseReason; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSETIMEREWINDTARGETINRANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSETIMEREWINDTARGETINRANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseTimeRewindTargetInRange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PauseTimeRewindTargetInRange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSETIMEREWINDTARGETINRANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseTimeRewindTargetInRange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSETIMEREWINDTARGETINRANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseTimeRewindTargetInRange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PauseTimeRewindTargetInRange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSETIMEREWINDTARGETINRANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseTimeRewindTargetInRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSETIMEREWINDTARGETINRANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PauseTimeRewindTargetInRange) == 0x30, "PauseTimeRewindTargetInRange size mismatch");
static_assert(offsetof(PauseTimeRewindTargetInRange, IsPause) == 0x18, "PauseTimeRewindTargetInRange.IsPause offset mismatch");
static_assert(offsetof(PauseTimeRewindTargetInRange, Range) == 0x1C, "PauseTimeRewindTargetInRange.Range offset mismatch");
static_assert(offsetof(PauseTimeRewindTargetInRange, Duration) == 0x20, "PauseTimeRewindTargetInRange.Duration offset mismatch");
static_assert(offsetof(PauseTimeRewindTargetInRange, IsSkill) == 0x28, "PauseTimeRewindTargetInRange.IsSkill offset mismatch");
static_assert(offsetof(PauseTimeRewindTargetInRange, PauseReason) == 0x2C, "PauseTimeRewindTargetInRange.PauseReason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

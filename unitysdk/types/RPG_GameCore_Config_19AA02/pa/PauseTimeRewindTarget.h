#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindPauseReason.h"

#define RPG_GAMECORE_PAUSETIMEREWINDTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B6F30)
#define RPG_GAMECORE_PAUSETIMEREWINDTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B6EF0)
#define RPG_GAMECORE_PAUSETIMEREWINDTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B6F40)

namespace RPG::GameCore {
namespace offsets {
struct PauseTimeRewindTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21643u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPause = 0x18u;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_IsSkill = 0x30u;
    static constexpr ::std::size_t kField_PauseReason = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B6F30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B6EF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B6F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PauseTimeRewindTarget_TypeDefinitionIndex = 21643u;
#pragma pack(push, 1)
class PauseTimeRewindTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsPause; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* Target; // 0x20
    ::RPG::GameCore::DynamicFloat* Duration; // 0x28
    ::System::Boolean IsSkill; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::TimeRewindPauseReason PauseReason; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSETIMEREWINDTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSETIMEREWINDTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseTimeRewindTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PauseTimeRewindTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSETIMEREWINDTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseTimeRewindTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSETIMEREWINDTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseTimeRewindTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PauseTimeRewindTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PAUSETIMEREWINDTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PauseTimeRewindTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PAUSETIMEREWINDTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PauseTimeRewindTarget) == 0x38, "PauseTimeRewindTarget size mismatch");
static_assert(offsetof(PauseTimeRewindTarget, IsPause) == 0x18, "PauseTimeRewindTarget.IsPause offset mismatch");
static_assert(offsetof(PauseTimeRewindTarget, Target) == 0x20, "PauseTimeRewindTarget.Target offset mismatch");
static_assert(offsetof(PauseTimeRewindTarget, Duration) == 0x28, "PauseTimeRewindTarget.Duration offset mismatch");
static_assert(offsetof(PauseTimeRewindTarget, IsSkill) == 0x30, "PauseTimeRewindTarget.IsSkill offset mismatch");
static_assert(offsetof(PauseTimeRewindTarget, PauseReason) == 0x34, "PauseTimeRewindTarget.PauseReason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

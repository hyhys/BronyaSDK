#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindEntityControlMode.h"

#define RPG_GAMECORE_SETTIMEREWINDENTITYCONTROLMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB811E0)
#define RPG_GAMECORE_SETTIMEREWINDENTITYCONTROLMODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB811B0)
#define RPG_GAMECORE_SETTIMEREWINDENTITYCONTROLMODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB811F0)

namespace RPG::GameCore {
namespace offsets {
struct SetTimeRewindEntityControlMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21660u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_ControlMode = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB811E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB811B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB811F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTimeRewindEntityControlMode_TypeDefinitionIndex = 21660u;
#pragma pack(push, 1)
class SetTimeRewindEntityControlMode : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::RPG::GameCore::TimeRewindEntityControlMode ControlMode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB811E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTIMEREWINDENTITYCONTROLMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTIMEREWINDENTITYCONTROLMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindEntityControlMode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB811B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTimeRewindEntityControlMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTIMEREWINDENTITYCONTROLMODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindEntityControlMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTIMEREWINDENTITYCONTROLMODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindEntityControlMode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB811F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTimeRewindEntityControlMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTIMEREWINDENTITYCONTROLMODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindEntityControlMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTIMEREWINDENTITYCONTROLMODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTimeRewindEntityControlMode) == 0x28, "SetTimeRewindEntityControlMode size mismatch");
static_assert(offsetof(SetTimeRewindEntityControlMode, Target) == 0x18, "SetTimeRewindEntityControlMode.Target offset mismatch");
static_assert(offsetof(SetTimeRewindEntityControlMode, ControlMode) == 0x20, "SetTimeRewindEntityControlMode.ControlMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

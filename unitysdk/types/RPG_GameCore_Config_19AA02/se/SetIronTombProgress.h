#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ir/IronTombProgressMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETIRONTOMBPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB70870)
#define RPG_GAMECORE_SETIRONTOMBPROGRESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB70830)
#define RPG_GAMECORE_SETIRONTOMBPROGRESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB70880)

namespace RPG::GameCore {
namespace offsets {
struct SetIronTombProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23872u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProgressMode = 0x18u;
    static constexpr ::std::size_t kField_Progress = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_NormalModeThresholdConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB70870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB70830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB70880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetIronTombProgress_TypeDefinitionIndex = 23872u;
#pragma pack(push, 1)
class SetIronTombProgress : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::IronTombProgressMode ProgressMode; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* Progress; // 0x20
    ::System::Single Duration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::IronTombNormalModeThresholdConfig* NormalModeThresholdConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB70870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETIRONTOMBPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETIRONTOMBPROGRESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetIronTombProgress**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB70830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetIronTombProgress** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETIRONTOMBPROGRESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetIronTombProgress**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETIRONTOMBPROGRESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetIronTombProgress*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB70880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetIronTombProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETIRONTOMBPROGRESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetIronTombProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETIRONTOMBPROGRESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetIronTombProgress) == 0x38, "SetIronTombProgress size mismatch");
static_assert(offsetof(SetIronTombProgress, ProgressMode) == 0x18, "SetIronTombProgress.ProgressMode offset mismatch");
static_assert(offsetof(SetIronTombProgress, Progress) == 0x20, "SetIronTombProgress.Progress offset mismatch");
static_assert(offsetof(SetIronTombProgress, Duration) == 0x28, "SetIronTombProgress.Duration offset mismatch");
static_assert(offsetof(SetIronTombProgress, NormalModeThresholdConfig) == 0x30, "SetIronTombProgress.NormalModeThresholdConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

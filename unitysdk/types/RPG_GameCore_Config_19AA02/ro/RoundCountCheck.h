#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROUNDCOUNTCHECK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB01EF0)
#define RPG_GAMECORE_ROUNDCOUNTCHECK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB01EC0)
#define RPG_GAMECORE_ROUNDCOUNTCHECK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB01F00)

namespace RPG::GameCore {
namespace offsets {
struct RoundCountCheck_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24034u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRoundCount = 0x18u;
    static constexpr ::std::size_t kField_TargetTurnCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB01EF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB01EC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB01F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoundCountCheck_TypeDefinitionIndex = 24034u;
#pragma pack(push, 1)
class RoundCountCheck : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 TargetRoundCount; // 0x18
    ::System::UInt32 TargetTurnCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB01EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROUNDCOUNTCHECK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROUNDCOUNTCHECK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RoundCountCheck**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB01EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RoundCountCheck** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROUNDCOUNTCHECK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RoundCountCheck**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROUNDCOUNTCHECK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RoundCountCheck*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB01F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RoundCountCheck* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROUNDCOUNTCHECK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RoundCountCheck*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROUNDCOUNTCHECK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoundCountCheck) == 0x20, "RoundCountCheck size mismatch");
static_assert(offsetof(RoundCountCheck, TargetRoundCount) == 0x18, "RoundCountCheck.TargetRoundCount offset mismatch");
static_assert(offsetof(RoundCountCheck, TargetTurnCount) == 0x1C, "RoundCountCheck.TargetTurnCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

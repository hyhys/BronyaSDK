#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMLADDERBAKEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F766890)
#define RPG_GAMECORE_FIVEDIMLADDERBAKEDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F766670)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLadderBakedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17436u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClimbSpeed = 0x10u;
    static constexpr ::std::size_t kField_LadderFlipInitSpeed = 0x14u;
    static constexpr ::std::size_t kField_LadderFlipTotalDuration = 0x18u;
    static constexpr ::std::size_t kField_JumpInitSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_JumpCutExemptSpeed = 0x20u;
    static constexpr ::std::size_t kField_JumpCutMinHeight = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F766890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F766670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLadderBakedConfig_TypeDefinitionIndex = 17436u;
#pragma pack(push, 1)
class FiveDimLadderBakedConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ClimbSpeed; // 0x10
    ::System::Single LadderFlipInitSpeed; // 0x14
    ::System::Single LadderFlipTotalDuration; // 0x18
    ::System::Single JumpInitSpeed; // 0x1C
    ::System::Single JumpCutExemptSpeed; // 0x20
    ::System::Single JumpCutMinHeight; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F766890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLADDERBAKEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLADDERBAKEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLadderBakedConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F766670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLadderBakedConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLADDERBAKEDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLadderBakedConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLADDERBAKEDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimLadderBakedConfig) == 0x28, "FiveDimLadderBakedConfig size mismatch");
static_assert(offsetof(FiveDimLadderBakedConfig, ClimbSpeed) == 0x10, "FiveDimLadderBakedConfig.ClimbSpeed offset mismatch");
static_assert(offsetof(FiveDimLadderBakedConfig, LadderFlipInitSpeed) == 0x14, "FiveDimLadderBakedConfig.LadderFlipInitSpeed offset mismatch");
static_assert(offsetof(FiveDimLadderBakedConfig, LadderFlipTotalDuration) == 0x18, "FiveDimLadderBakedConfig.LadderFlipTotalDuration offset mismatch");
static_assert(offsetof(FiveDimLadderBakedConfig, JumpInitSpeed) == 0x1C, "FiveDimLadderBakedConfig.JumpInitSpeed offset mismatch");
static_assert(offsetof(FiveDimLadderBakedConfig, JumpCutExemptSpeed) == 0x20, "FiveDimLadderBakedConfig.JumpCutExemptSpeed offset mismatch");
static_assert(offsetof(FiveDimLadderBakedConfig, JumpCutMinHeight) == 0x24, "FiveDimLadderBakedConfig.JumpCutMinHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PEIPEICHALLENGECONTROLLERINIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B8780)
#define RPG_GAMECORE_PEIPEICHALLENGECONTROLLERINIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B8750)
#define RPG_GAMECORE_PEIPEICHALLENGECONTROLLERINIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9B8790)

namespace RPG::GameCore {
namespace offsets {
struct PeiPeiChallengeControllerInit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22182u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CheckPoint01 = 0x18u;
    static constexpr ::std::size_t kField_CheckPoint02 = 0x20u;
    static constexpr ::std::size_t kField_CheckPoint03 = 0x28u;
    static constexpr ::std::size_t kField_CheckPoint04 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B8780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B8750u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9B8790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PeiPeiChallengeControllerInit_TypeDefinitionIndex = 22182u;
#pragma pack(push, 1)
class PeiPeiChallengeControllerInit : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PeiPeiChallengeCheckPoint* CheckPoint01; // 0x18
    ::RPG::GameCore::PeiPeiChallengeCheckPoint* CheckPoint02; // 0x20
    ::RPG::GameCore::PeiPeiChallengeCheckPoint* CheckPoint03; // 0x28
    ::RPG::GameCore::PeiPeiChallengeCheckPoint* CheckPoint04; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PEIPEICHALLENGECONTROLLERINIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PEIPEICHALLENGECONTROLLERINIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PeiPeiChallengeControllerInit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PeiPeiChallengeControllerInit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PEIPEICHALLENGECONTROLLERINIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PeiPeiChallengeControllerInit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PEIPEICHALLENGECONTROLLERINIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PeiPeiChallengeControllerInit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9B8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PeiPeiChallengeControllerInit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PEIPEICHALLENGECONTROLLERINIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PeiPeiChallengeControllerInit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PEIPEICHALLENGECONTROLLERINIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PeiPeiChallengeControllerInit) == 0x38, "PeiPeiChallengeControllerInit size mismatch");
static_assert(offsetof(PeiPeiChallengeControllerInit, CheckPoint01) == 0x18, "PeiPeiChallengeControllerInit.CheckPoint01 offset mismatch");
static_assert(offsetof(PeiPeiChallengeControllerInit, CheckPoint02) == 0x20, "PeiPeiChallengeControllerInit.CheckPoint02 offset mismatch");
static_assert(offsetof(PeiPeiChallengeControllerInit, CheckPoint03) == 0x28, "PeiPeiChallengeControllerInit.CheckPoint03 offset mismatch");
static_assert(offsetof(PeiPeiChallengeControllerInit, CheckPoint04) == 0x30, "PeiPeiChallengeControllerInit.CheckPoint04 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

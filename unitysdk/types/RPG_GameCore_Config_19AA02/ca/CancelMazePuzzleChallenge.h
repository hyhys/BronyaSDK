#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CANCELMAZEPUZZLECHALLENGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F617810)
#define RPG_GAMECORE_CANCELMAZEPUZZLECHALLENGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6177E0)
#define RPG_GAMECORE_CANCELMAZEPUZZLECHALLENGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F617820)

namespace RPG::GameCore {
namespace offsets {
struct CancelMazePuzzleChallenge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21357u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazePuzzleChallengeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F617810u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6177E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F617820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancelMazePuzzleChallenge_TypeDefinitionIndex = 21357u;
#pragma pack(push, 1)
class CancelMazePuzzleChallenge : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* MazePuzzleChallengeID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F617810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CANCELMAZEPUZZLECHALLENGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CANCELMAZEPUZZLECHALLENGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CancelMazePuzzleChallenge**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6177E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CancelMazePuzzleChallenge** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CANCELMAZEPUZZLECHALLENGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CancelMazePuzzleChallenge**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CANCELMAZEPUZZLECHALLENGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CancelMazePuzzleChallenge*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F617820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CancelMazePuzzleChallenge* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CANCELMAZEPUZZLECHALLENGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CancelMazePuzzleChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CANCELMAZEPUZZLECHALLENGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancelMazePuzzleChallenge) == 0x20, "CancelMazePuzzleChallenge size mismatch");
static_assert(offsetof(CancelMazePuzzleChallenge, MazePuzzleChallengeID) == 0x18, "CancelMazePuzzleChallenge.MazePuzzleChallengeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

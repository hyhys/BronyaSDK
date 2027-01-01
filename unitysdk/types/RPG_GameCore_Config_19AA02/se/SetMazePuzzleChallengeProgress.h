#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMAZEPUZZLECHALLENGEPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB72B20)
#define RPG_GAMECORE_SETMAZEPUZZLECHALLENGEPROGRESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB72AE0)
#define RPG_GAMECORE_SETMAZEPUZZLECHALLENGEPROGRESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB72B40)

namespace RPG::GameCore {
namespace offsets {
struct SetMazePuzzleChallengeProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23066u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazePuzzleChallengeID = 0x18u;
    static constexpr ::std::size_t kField_ProgressIndex = 0x1Cu;
    static constexpr ::std::size_t kField_ProgressAdd = 0x20u;
    static constexpr ::std::size_t kField_ProgressSet = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB72B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB72AE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB72B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMazePuzzleChallengeProgress_TypeDefinitionIndex = 23066u;
#pragma pack(push, 1)
class SetMazePuzzleChallengeProgress : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 MazePuzzleChallengeID; // 0x18
    ::System::Int32 ProgressIndex; // 0x1C
    ::System::Int32 ProgressAdd; // 0x20
    ::System::Int32 ProgressSet; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB72B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMAZEPUZZLECHALLENGEPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMAZEPUZZLECHALLENGEPROGRESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMazePuzzleChallengeProgress**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB72AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMazePuzzleChallengeProgress** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMAZEPUZZLECHALLENGEPROGRESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMazePuzzleChallengeProgress**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMAZEPUZZLECHALLENGEPROGRESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMazePuzzleChallengeProgress*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB72B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMazePuzzleChallengeProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMAZEPUZZLECHALLENGEPROGRESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMazePuzzleChallengeProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMAZEPUZZLECHALLENGEPROGRESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMazePuzzleChallengeProgress) == 0x28, "SetMazePuzzleChallengeProgress size mismatch");
static_assert(offsetof(SetMazePuzzleChallengeProgress, MazePuzzleChallengeID) == 0x18, "SetMazePuzzleChallengeProgress.MazePuzzleChallengeID offset mismatch");
static_assert(offsetof(SetMazePuzzleChallengeProgress, ProgressIndex) == 0x1C, "SetMazePuzzleChallengeProgress.ProgressIndex offset mismatch");
static_assert(offsetof(SetMazePuzzleChallengeProgress, ProgressAdd) == 0x20, "SetMazePuzzleChallengeProgress.ProgressAdd offset mismatch");
static_assert(offsetof(SetMazePuzzleChallengeProgress, ProgressSet) == 0x24, "SetMazePuzzleChallengeProgress.ProgressSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYMAZEPUZZLECHALLENGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95CE30)
#define RPG_GAMECORE_MODIFYMAZEPUZZLECHALLENGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95CE00)
#define RPG_GAMECORE_MODIFYMAZEPUZZLECHALLENGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95CE40)

namespace RPG::GameCore {
namespace offsets {
struct ModifyMazePuzzleChallenge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23065u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazePuzzleChallengeID = 0x18u;
    static constexpr ::std::size_t kField_RemainStep = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95CE30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95CE00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95CE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyMazePuzzleChallenge_TypeDefinitionIndex = 23065u;
#pragma pack(push, 1)
class ModifyMazePuzzleChallenge : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 MazePuzzleChallengeID; // 0x18
    ::System::Int32 RemainStep; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYMAZEPUZZLECHALLENGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYMAZEPUZZLECHALLENGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyMazePuzzleChallenge**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyMazePuzzleChallenge** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYMAZEPUZZLECHALLENGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyMazePuzzleChallenge**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYMAZEPUZZLECHALLENGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyMazePuzzleChallenge*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyMazePuzzleChallenge* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYMAZEPUZZLECHALLENGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyMazePuzzleChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYMAZEPUZZLECHALLENGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyMazePuzzleChallenge) == 0x20, "ModifyMazePuzzleChallenge size mismatch");
static_assert(offsetof(ModifyMazePuzzleChallenge, MazePuzzleChallengeID) == 0x18, "ModifyMazePuzzleChallenge.MazePuzzleChallengeID offset mismatch");
static_assert(offsetof(ModifyMazePuzzleChallenge, RemainStep) == 0x1C, "ModifyMazePuzzleChallenge.RemainStep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

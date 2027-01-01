#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GRAVITYBALLPUZZLESWITCHBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BD6C0)
#define RPG_GAMECORE_GRAVITYBALLPUZZLESWITCHBOARD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7BD630)
#define RPG_GAMECORE_GRAVITYBALLPUZZLESWITCHBOARD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7BD730)

namespace RPG::GameCore {
namespace offsets {
struct GravityBallPuzzleSwitchBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21360u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BD6C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7BD630u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7BD730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GravityBallPuzzleSwitchBoard_TypeDefinitionIndex = 21360u;
#pragma pack(push, 1)
class GravityBallPuzzleSwitchBoard : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* PuzzleID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAVITYBALLPUZZLESWITCHBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAVITYBALLPUZZLESWITCHBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GravityBallPuzzleSwitchBoard**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7BD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GravityBallPuzzleSwitchBoard** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAVITYBALLPUZZLESWITCHBOARD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GravityBallPuzzleSwitchBoard**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAVITYBALLPUZZLESWITCHBOARD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GravityBallPuzzleSwitchBoard*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7BD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GravityBallPuzzleSwitchBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAVITYBALLPUZZLESWITCHBOARD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GravityBallPuzzleSwitchBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAVITYBALLPUZZLESWITCHBOARD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GravityBallPuzzleSwitchBoard) == 0x20, "GravityBallPuzzleSwitchBoard size mismatch");
static_assert(offsetof(GravityBallPuzzleSwitchBoard, PuzzleID) == 0x18, "GravityBallPuzzleSwitchBoard.PuzzleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PUZZLEBOXMANINBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4E120)
#define RPG_GAMECORE_PUZZLEBOXMANINBOARD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4E0E0)
#define RPG_GAMECORE_PUZZLEBOXMANINBOARD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA4E130)

namespace RPG::GameCore {
namespace offsets {
struct PuzzleBoxmanInBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23067u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoopCheck = 0x18u;
    static constexpr ::std::size_t kField_OnPlayerEnter = 0x20u;
    static constexpr ::std::size_t kField_OnPlayerLeave = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4E120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4E0E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA4E130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PuzzleBoxmanInBoard_TypeDefinitionIndex = 23067u;
#pragma pack(push, 1)
class PuzzleBoxmanInBoard : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean LoopCheck; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPlayerEnter; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPlayerLeave; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUZZLEBOXMANINBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUZZLEBOXMANINBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PuzzleBoxmanInBoard**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PuzzleBoxmanInBoard** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUZZLEBOXMANINBOARD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PuzzleBoxmanInBoard**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUZZLEBOXMANINBOARD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PuzzleBoxmanInBoard*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA4E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PuzzleBoxmanInBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUZZLEBOXMANINBOARD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PuzzleBoxmanInBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUZZLEBOXMANINBOARD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PuzzleBoxmanInBoard) == 0x30, "PuzzleBoxmanInBoard size mismatch");
static_assert(offsetof(PuzzleBoxmanInBoard, LoopCheck) == 0x18, "PuzzleBoxmanInBoard.LoopCheck offset mismatch");
static_assert(offsetof(PuzzleBoxmanInBoard, OnPlayerEnter) == 0x20, "PuzzleBoxmanInBoard.OnPlayerEnter offset mismatch");
static_assert(offsetof(PuzzleBoxmanInBoard, OnPlayerLeave) == 0x28, "PuzzleBoxmanInBoard.OnPlayerLeave offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

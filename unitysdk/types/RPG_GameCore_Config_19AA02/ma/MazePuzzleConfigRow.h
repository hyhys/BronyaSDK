#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PuzzleFunc.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAZEPUZZLECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F92F930)
#define RPG_GAMECORE_MAZEPUZZLECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F92F2D0)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15091u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ShowFuncBtnHint = 0x18u;
    static constexpr ::std::size_t kField_PuzzleFuncType = 0x28u;
    static constexpr ::std::size_t kField_DefaultCDDuration = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F92F930u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F92F2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleConfigRow_TypeDefinitionIndex = 15091u;
#pragma pack(push, 1)
class MazePuzzleConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID ShowFuncBtnHint; // 0x18
    ::RPG::GameCore::PuzzleFunc PuzzleFuncType; // 0x28
    ::System::Single DefaultCDDuration; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F92F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F92F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleConfigRow) == 0x30, "MazePuzzleConfigRow size mismatch");
static_assert(offsetof(MazePuzzleConfigRow, IconPath) == 0x10, "MazePuzzleConfigRow.IconPath offset mismatch");
static_assert(offsetof(MazePuzzleConfigRow, ShowFuncBtnHint) == 0x18, "MazePuzzleConfigRow.ShowFuncBtnHint offset mismatch");
static_assert(offsetof(MazePuzzleConfigRow, PuzzleFuncType) == 0x28, "MazePuzzleConfigRow.PuzzleFuncType offset mismatch");
static_assert(offsetof(MazePuzzleConfigRow, DefaultCDDuration) == 0x2C, "MazePuzzleConfigRow.DefaultCDDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

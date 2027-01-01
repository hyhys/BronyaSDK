#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEPUZZLEGRAVITYBALLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F92FEE0)
#define RPG_GAMECORE_MAZEPUZZLEGRAVITYBALLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F92FD10)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleGravityBallRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14619u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DestructablePropList = 0x10u;
    static constexpr ::std::size_t kField_WallPrefab = 0x18u;
    static constexpr ::std::size_t kField_HiddenStoryCode = 0x20u;
    static constexpr ::std::size_t kField_PuzzleID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F92FEE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F92FD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleGravityBallRow_TypeDefinitionIndex = 14619u;
#pragma pack(push, 1)
class MazePuzzleGravityBallRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DestructablePropList; // 0x10
    ::System::String* WallPrefab; // 0x18
    ::System::String* HiddenStoryCode; // 0x20
    ::System::UInt32 PuzzleID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F92FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEGRAVITYBALLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEGRAVITYBALLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleGravityBallRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F92FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleGravityBallRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEGRAVITYBALLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleGravityBallRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEGRAVITYBALLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleGravityBallRow) == 0x30, "MazePuzzleGravityBallRow size mismatch");
static_assert(offsetof(MazePuzzleGravityBallRow, DestructablePropList) == 0x10, "MazePuzzleGravityBallRow.DestructablePropList offset mismatch");
static_assert(offsetof(MazePuzzleGravityBallRow, WallPrefab) == 0x18, "MazePuzzleGravityBallRow.WallPrefab offset mismatch");
static_assert(offsetof(MazePuzzleGravityBallRow, HiddenStoryCode) == 0x20, "MazePuzzleGravityBallRow.HiddenStoryCode offset mismatch");
static_assert(offsetof(MazePuzzleGravityBallRow, PuzzleID) == 0x28, "MazePuzzleGravityBallRow.PuzzleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

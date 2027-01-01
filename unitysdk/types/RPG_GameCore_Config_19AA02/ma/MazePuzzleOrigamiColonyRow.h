#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEPUZZLEORIGAMICOLONYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F932160)
#define RPG_GAMECORE_MAZEPUZZLEORIGAMICOLONYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F931F40)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleOrigamiColonyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14597u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialCost = 0x10u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x18u;
    static constexpr ::std::size_t kField_FloorID = 0x1Cu;
    static constexpr ::std::size_t kField_MirrorFloorID = 0x20u;
    static constexpr ::std::size_t kField_FinishQuestID = 0x24u;
    static constexpr ::std::size_t kField_OrigamiColonyID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F932160u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F931F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleOrigamiColonyRow_TypeDefinitionIndex = 14597u;
#pragma pack(push, 1)
class MazePuzzleOrigamiColonyRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* MaterialCost; // 0x10
    ::System::UInt32 TalkSentenceID; // 0x18
    ::System::UInt32 FloorID; // 0x1C
    ::System::UInt32 MirrorFloorID; // 0x20
    ::System::UInt32 FinishQuestID; // 0x24
    ::System::UInt32 OrigamiColonyID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F932160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEORIGAMICOLONYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEORIGAMICOLONYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleOrigamiColonyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F931F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleOrigamiColonyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEORIGAMICOLONYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleOrigamiColonyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEORIGAMICOLONYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleOrigamiColonyRow) == 0x30, "MazePuzzleOrigamiColonyRow size mismatch");
static_assert(offsetof(MazePuzzleOrigamiColonyRow, MaterialCost) == 0x10, "MazePuzzleOrigamiColonyRow.MaterialCost offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiColonyRow, TalkSentenceID) == 0x18, "MazePuzzleOrigamiColonyRow.TalkSentenceID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiColonyRow, FloorID) == 0x1C, "MazePuzzleOrigamiColonyRow.FloorID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiColonyRow, MirrorFloorID) == 0x20, "MazePuzzleOrigamiColonyRow.MirrorFloorID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiColonyRow, FinishQuestID) == 0x24, "MazePuzzleOrigamiColonyRow.FinishQuestID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiColonyRow, OrigamiColonyID) == 0x28, "MazePuzzleOrigamiColonyRow.OrigamiColonyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

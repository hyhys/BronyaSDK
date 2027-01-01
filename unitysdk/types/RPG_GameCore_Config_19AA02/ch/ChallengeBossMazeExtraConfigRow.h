#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHALLENGEBOSSMAZEEXTRACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F61CEE0)
#define RPG_GAMECORE_CHALLENGEBOSSMAZEEXTRACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F61CD60)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeBossMazeExtraConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13394u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterID2 = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_MonsterID3 = 0x18u;
    static constexpr ::std::size_t kField_MonsterID1 = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F61CEE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F61CD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossMazeExtraConfigRow_TypeDefinitionIndex = 13394u;
#pragma pack(push, 1)
class ChallengeBossMazeExtraConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 MonsterID2; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 MonsterID3; // 0x18
    ::System::UInt32 MonsterID1; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F61CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEBOSSMAZEEXTRACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEBOSSMAZEEXTRACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeBossMazeExtraConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F61CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeBossMazeExtraConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEBOSSMAZEEXTRACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeBossMazeExtraConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEBOSSMAZEEXTRACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossMazeExtraConfigRow) == 0x20, "ChallengeBossMazeExtraConfigRow size mismatch");
static_assert(offsetof(ChallengeBossMazeExtraConfigRow, MonsterID2) == 0x10, "ChallengeBossMazeExtraConfigRow.MonsterID2 offset mismatch");
static_assert(offsetof(ChallengeBossMazeExtraConfigRow, ID) == 0x14, "ChallengeBossMazeExtraConfigRow.ID offset mismatch");
static_assert(offsetof(ChallengeBossMazeExtraConfigRow, MonsterID3) == 0x18, "ChallengeBossMazeExtraConfigRow.MonsterID3 offset mismatch");
static_assert(offsetof(ChallengeBossMazeExtraConfigRow, MonsterID1) == 0x1C, "ChallengeBossMazeExtraConfigRow.MonsterID1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

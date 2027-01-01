#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMonsterDropType.h"

#define RPG_GAMECORE_ROGUEMONSTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAD5E20)
#define RPG_GAMECORE_ROGUEMONSTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAD4A00)

namespace RPG::GameCore {
namespace offsets {
struct RogueMonsterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NpcMonsterID = 0x10u;
    static constexpr ::std::size_t kField_MonsterDropType = 0x14u;
    static constexpr ::std::size_t kField_RogueMonsterID = 0x18u;
    static constexpr ::std::size_t kField_EventID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAD5E20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAD4A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMonsterRow_TypeDefinitionIndex = 15209u;
#pragma pack(push, 1)
class RogueMonsterRow : public ::Il2CppObject {
public:
    ::System::UInt32 NpcMonsterID; // 0x10
    ::RPG::GameCore::RogueMonsterDropType MonsterDropType; // 0x14
    ::System::UInt32 RogueMonsterID; // 0x18
    ::System::UInt32 EventID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAD5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMONSTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMONSTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMonsterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAD4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMonsterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMONSTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMonsterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMONSTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMonsterRow) == 0x20, "RogueMonsterRow size mismatch");
static_assert(offsetof(RogueMonsterRow, NpcMonsterID) == 0x10, "RogueMonsterRow.NpcMonsterID offset mismatch");
static_assert(offsetof(RogueMonsterRow, MonsterDropType) == 0x14, "RogueMonsterRow.MonsterDropType offset mismatch");
static_assert(offsetof(RogueMonsterRow, RogueMonsterID) == 0x18, "RogueMonsterRow.RogueMonsterID offset mismatch");
static_assert(offsetof(RogueMonsterRow, EventID) == 0x1C, "RogueMonsterRow.EventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingCarType.h"

#define RPG_GAMECORE_B51RACINGCARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EE750)
#define RPG_GAMECORE_B51RACINGCARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EE400)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingCarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11270u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillIDList = 0x10u;
    static constexpr ::std::size_t kField_InitHexColor = 0x18u;
    static constexpr ::std::size_t kField_PartIDList = 0x20u;
    static constexpr ::std::size_t kField_StatValueMap = 0x28u;
    static constexpr ::std::size_t kField_CarNumber = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_TeamID = 0x38u;
    static constexpr ::std::size_t kField_Type = 0x3Cu;
    static constexpr ::std::size_t kField_AIRole = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EE750u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EE400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarRow_TypeDefinitionIndex = 11270u;
#pragma pack(push, 1)
class B51RacingCarRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SkillIDList; // 0x10
    ::System::String* InitHexColor; // 0x18
    ::Il2CppArray<::System::UInt32>* PartIDList; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* StatValueMap; // 0x28
    ::System::UInt32 CarNumber; // 0x30
    ::System::UInt32 ID; // 0x34
    ::System::UInt32 TeamID; // 0x38
    ::RPG::GameCore::B51RacingCarType Type; // 0x3C
    ::System::UInt32 AIRole; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGCARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGCARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingCarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingCarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGCARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingCarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGCARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarRow) == 0x48, "B51RacingCarRow size mismatch");
static_assert(offsetof(B51RacingCarRow, SkillIDList) == 0x10, "B51RacingCarRow.SkillIDList offset mismatch");
static_assert(offsetof(B51RacingCarRow, InitHexColor) == 0x18, "B51RacingCarRow.InitHexColor offset mismatch");
static_assert(offsetof(B51RacingCarRow, PartIDList) == 0x20, "B51RacingCarRow.PartIDList offset mismatch");
static_assert(offsetof(B51RacingCarRow, StatValueMap) == 0x28, "B51RacingCarRow.StatValueMap offset mismatch");
static_assert(offsetof(B51RacingCarRow, CarNumber) == 0x30, "B51RacingCarRow.CarNumber offset mismatch");
static_assert(offsetof(B51RacingCarRow, ID) == 0x34, "B51RacingCarRow.ID offset mismatch");
static_assert(offsetof(B51RacingCarRow, TeamID) == 0x38, "B51RacingCarRow.TeamID offset mismatch");
static_assert(offsetof(B51RacingCarRow, Type) == 0x3C, "B51RacingCarRow.Type offset mismatch");
static_assert(offsetof(B51RacingCarRow, AIRole) == 0x40, "B51RacingCarRow.AIRole offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

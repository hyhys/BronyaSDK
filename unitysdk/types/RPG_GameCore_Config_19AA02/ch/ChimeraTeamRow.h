#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHIMERATEAMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66EE80)
#define RPG_GAMECORE_CHIMERATEAMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66EC10)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTeamRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13465u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamConfigJson = 0x10u;
    static constexpr ::std::size_t kField_TeamIcon = 0x18u;
    static constexpr ::std::size_t kField_RoundTalkMap = 0x20u;
    static constexpr ::std::size_t kField_TeamAvatarIcon = 0x28u;
    static constexpr ::std::size_t kField_TeamName = 0x30u;
    static constexpr ::std::size_t kField_TeamID = 0x38u;
    static constexpr ::std::size_t kField_Sort = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66EE80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66EC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamRow_TypeDefinitionIndex = 13465u;
#pragma pack(push, 1)
class ChimeraTeamRow : public ::Il2CppObject {
public:
    ::System::String* TeamConfigJson; // 0x10
    ::System::String* TeamIcon; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* RoundTalkMap; // 0x20
    ::System::String* TeamAvatarIcon; // 0x28
    ::System::String* TeamName; // 0x30
    ::System::UInt32 TeamID; // 0x38
    ::System::UInt32 Sort; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATEAMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATEAMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTeamRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraTeamRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATEAMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTeamRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATEAMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamRow) == 0x40, "ChimeraTeamRow size mismatch");
static_assert(offsetof(ChimeraTeamRow, TeamConfigJson) == 0x10, "ChimeraTeamRow.TeamConfigJson offset mismatch");
static_assert(offsetof(ChimeraTeamRow, TeamIcon) == 0x18, "ChimeraTeamRow.TeamIcon offset mismatch");
static_assert(offsetof(ChimeraTeamRow, RoundTalkMap) == 0x20, "ChimeraTeamRow.RoundTalkMap offset mismatch");
static_assert(offsetof(ChimeraTeamRow, TeamAvatarIcon) == 0x28, "ChimeraTeamRow.TeamAvatarIcon offset mismatch");
static_assert(offsetof(ChimeraTeamRow, TeamName) == 0x30, "ChimeraTeamRow.TeamName offset mismatch");
static_assert(offsetof(ChimeraTeamRow, TeamID) == 0x38, "ChimeraTeamRow.TeamID offset mismatch");
static_assert(offsetof(ChimeraTeamRow, Sort) == 0x3C, "ChimeraTeamRow.Sort offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

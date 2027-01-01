#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueGambleGroupLevelType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueGambleMachineType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNGAMBLEGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF4D90)
#define RPG_GAMECORE_ROGUETOURNGAMBLEGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF4B30)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournGambleGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15565u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GambleGroupIcon = 0x10u;
    static constexpr ::std::size_t kField_GambleGroupType = 0x18u;
    static constexpr ::std::size_t kField_GroupName = 0x20u;
    static constexpr ::std::size_t kField_GambleGroupLevel = 0x30u;
    static constexpr ::std::size_t kField_GambleGroupID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF4D90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF4B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournGambleGroupRow_TypeDefinitionIndex = 15565u;
#pragma pack(push, 1)
class RogueTournGambleGroupRow : public ::Il2CppObject {
public:
    ::System::String* GambleGroupIcon; // 0x10
    ::RPG::GameCore::RogueGambleMachineType GambleGroupType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID GroupName; // 0x20
    ::RPG::GameCore::RogueGambleGroupLevelType GambleGroupLevel; // 0x30
    ::System::UInt32 GambleGroupID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNGAMBLEGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNGAMBLEGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournGambleGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournGambleGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNGAMBLEGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournGambleGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNGAMBLEGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournGambleGroupRow) == 0x38, "RogueTournGambleGroupRow size mismatch");
static_assert(offsetof(RogueTournGambleGroupRow, GambleGroupIcon) == 0x10, "RogueTournGambleGroupRow.GambleGroupIcon offset mismatch");
static_assert(offsetof(RogueTournGambleGroupRow, GambleGroupType) == 0x18, "RogueTournGambleGroupRow.GambleGroupType offset mismatch");
static_assert(offsetof(RogueTournGambleGroupRow, GroupName) == 0x20, "RogueTournGambleGroupRow.GroupName offset mismatch");
static_assert(offsetof(RogueTournGambleGroupRow, GambleGroupLevel) == 0x30, "RogueTournGambleGroupRow.GambleGroupLevel offset mismatch");
static_assert(offsetof(RogueTournGambleGroupRow, GambleGroupID) == 0x34, "RogueTournGambleGroupRow.GambleGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

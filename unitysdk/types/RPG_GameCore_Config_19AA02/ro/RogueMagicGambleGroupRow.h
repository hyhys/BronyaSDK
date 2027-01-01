#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueGambleGroupLevelType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueGambleMachineType.h"

#define RPG_GAMECORE_ROGUEMAGICGAMBLEGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC5040)
#define RPG_GAMECORE_ROGUEMAGICGAMBLEGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC4E70)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicGambleGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15412u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GambleGroupIcon = 0x10u;
    static constexpr ::std::size_t kField_GambleGroupLevel = 0x18u;
    static constexpr ::std::size_t kField_GambleGroupID = 0x1Cu;
    static constexpr ::std::size_t kField_GambleGroupType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC5040u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC4E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicGambleGroupRow_TypeDefinitionIndex = 15412u;
#pragma pack(push, 1)
class RogueMagicGambleGroupRow : public ::Il2CppObject {
public:
    ::System::String* GambleGroupIcon; // 0x10
    ::RPG::GameCore::RogueGambleGroupLevelType GambleGroupLevel; // 0x18
    ::System::UInt32 GambleGroupID; // 0x1C
    ::RPG::GameCore::RogueGambleMachineType GambleGroupType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICGAMBLEGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICGAMBLEGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicGambleGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicGambleGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICGAMBLEGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicGambleGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICGAMBLEGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicGambleGroupRow) == 0x28, "RogueMagicGambleGroupRow size mismatch");
static_assert(offsetof(RogueMagicGambleGroupRow, GambleGroupIcon) == 0x10, "RogueMagicGambleGroupRow.GambleGroupIcon offset mismatch");
static_assert(offsetof(RogueMagicGambleGroupRow, GambleGroupLevel) == 0x18, "RogueMagicGambleGroupRow.GambleGroupLevel offset mismatch");
static_assert(offsetof(RogueMagicGambleGroupRow, GambleGroupID) == 0x1C, "RogueMagicGambleGroupRow.GambleGroupID offset mismatch");
static_assert(offsetof(RogueMagicGambleGroupRow, GambleGroupType) == 0x20, "RogueMagicGambleGroupRow.GambleGroupType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

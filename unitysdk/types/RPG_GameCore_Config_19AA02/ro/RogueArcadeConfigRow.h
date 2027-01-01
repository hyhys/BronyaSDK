#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueAdventureGameplayType.h"

#define RPG_GAMECORE_ROGUEARCADECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA99170)
#define RPG_GAMECORE_ROGUEARCADECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA98FC0)

namespace RPG::GameCore {
namespace offsets {
struct RogueArcadeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15198u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamGroupID = 0x10u;
    static constexpr ::std::size_t kField_ArcadeID = 0x14u;
    static constexpr ::std::size_t kField_AdventureType = 0x18u;
    static constexpr ::std::size_t kField_ArcadeRoomID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA99170u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA98FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueArcadeConfigRow_TypeDefinitionIndex = 15198u;
#pragma pack(push, 1)
class RogueArcadeConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ParamGroupID; // 0x10
    ::System::UInt32 ArcadeID; // 0x14
    ::RPG::GameCore::RogueAdventureGameplayType AdventureType; // 0x18
    ::System::UInt32 ArcadeRoomID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA99170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEARCADECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEARCADECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueArcadeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA98FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueArcadeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEARCADECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueArcadeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEARCADECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueArcadeConfigRow) == 0x20, "RogueArcadeConfigRow size mismatch");
static_assert(offsetof(RogueArcadeConfigRow, ParamGroupID) == 0x10, "RogueArcadeConfigRow.ParamGroupID offset mismatch");
static_assert(offsetof(RogueArcadeConfigRow, ArcadeID) == 0x14, "RogueArcadeConfigRow.ArcadeID offset mismatch");
static_assert(offsetof(RogueArcadeConfigRow, AdventureType) == 0x18, "RogueArcadeConfigRow.AdventureType offset mismatch");
static_assert(offsetof(RogueArcadeConfigRow, ArcadeRoomID) == 0x1C, "RogueArcadeConfigRow.ArcadeRoomID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

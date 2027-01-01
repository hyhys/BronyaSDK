#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueBuffCategory.h"

#define RPG_GAMECORE_ROGUETOURNBUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAEBDC0)
#define RPG_GAMECORE_ROGUETOURNBUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAEB4A0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournBuffRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15537u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x10u;
    static constexpr ::std::size_t kField_RogueBuffTag = 0x18u;
    static constexpr ::std::size_t kField_RogueBuffCategory = 0x1Cu;
    static constexpr ::std::size_t kField_IsInHandbook = 0x20u;
    static constexpr ::std::size_t kField_RogueBuffType = 0x24u;
    static constexpr ::std::size_t kField_UnlockDisplay = 0x28u;
    static constexpr ::std::size_t kField_AeonID = 0x2Cu;
    static constexpr ::std::size_t kField_MazeBuffID = 0x30u;
    static constexpr ::std::size_t kField_MazeBuffLevel = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAEBDC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAEB4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuffRow_TypeDefinitionIndex = 15537u;
#pragma pack(push, 1)
class RogueTournBuffRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x10
    ::System::UInt32 RogueBuffTag; // 0x18
    ::RPG::GameCore::RogueBuffCategory RogueBuffCategory; // 0x1C
    ::System::Boolean IsInHandbook; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 RogueBuffType; // 0x24
    ::System::UInt32 UnlockDisplay; // 0x28
    ::System::UInt32 AeonID; // 0x2C
    ::System::UInt32 MazeBuffID; // 0x30
    ::System::UInt32 MazeBuffLevel; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAEBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUFFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUFFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournBuffRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAEB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournBuffRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUFFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournBuffRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUFFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuffRow) == 0x38, "RogueTournBuffRow size mismatch");
static_assert(offsetof(RogueTournBuffRow, ExtraEffectIDList) == 0x10, "RogueTournBuffRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(RogueTournBuffRow, RogueBuffTag) == 0x18, "RogueTournBuffRow.RogueBuffTag offset mismatch");
static_assert(offsetof(RogueTournBuffRow, RogueBuffCategory) == 0x1C, "RogueTournBuffRow.RogueBuffCategory offset mismatch");
static_assert(offsetof(RogueTournBuffRow, IsInHandbook) == 0x20, "RogueTournBuffRow.IsInHandbook offset mismatch");
static_assert(offsetof(RogueTournBuffRow, RogueBuffType) == 0x24, "RogueTournBuffRow.RogueBuffType offset mismatch");
static_assert(offsetof(RogueTournBuffRow, UnlockDisplay) == 0x28, "RogueTournBuffRow.UnlockDisplay offset mismatch");
static_assert(offsetof(RogueTournBuffRow, AeonID) == 0x2C, "RogueTournBuffRow.AeonID offset mismatch");
static_assert(offsetof(RogueTournBuffRow, MazeBuffID) == 0x30, "RogueTournBuffRow.MazeBuffID offset mismatch");
static_assert(offsetof(RogueTournBuffRow, MazeBuffLevel) == 0x34, "RogueTournBuffRow.MazeBuffLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

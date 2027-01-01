#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AETHERDIVIDEOVERFLOWCHUNKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F491260)
#define RPG_GAMECORE_AETHERDIVIDEOVERFLOWCHUNKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F491040)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideOverflowChunkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11228u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazeBuffID = 0x10u;
    static constexpr ::std::size_t kField_EventID = 0x14u;
    static constexpr ::std::size_t kField_BattleAreaID = 0x18u;
    static constexpr ::std::size_t kField_SpiritID = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F491260u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F491040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideOverflowChunkRow_TypeDefinitionIndex = 11228u;
#pragma pack(push, 1)
class AetherDivideOverflowChunkRow : public ::Il2CppObject {
public:
    ::System::UInt32 MazeBuffID; // 0x10
    ::System::UInt32 EventID; // 0x14
    ::System::UInt32 BattleAreaID; // 0x18
    ::System::UInt32 SpiritID; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 GroupID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F491260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEOVERFLOWCHUNKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEOVERFLOWCHUNKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideOverflowChunkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F491040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideOverflowChunkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEOVERFLOWCHUNKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideOverflowChunkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEOVERFLOWCHUNKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideOverflowChunkRow) == 0x28, "AetherDivideOverflowChunkRow size mismatch");
static_assert(offsetof(AetherDivideOverflowChunkRow, MazeBuffID) == 0x10, "AetherDivideOverflowChunkRow.MazeBuffID offset mismatch");
static_assert(offsetof(AetherDivideOverflowChunkRow, EventID) == 0x14, "AetherDivideOverflowChunkRow.EventID offset mismatch");
static_assert(offsetof(AetherDivideOverflowChunkRow, BattleAreaID) == 0x18, "AetherDivideOverflowChunkRow.BattleAreaID offset mismatch");
static_assert(offsetof(AetherDivideOverflowChunkRow, SpiritID) == 0x1C, "AetherDivideOverflowChunkRow.SpiritID offset mismatch");
static_assert(offsetof(AetherDivideOverflowChunkRow, ID) == 0x20, "AetherDivideOverflowChunkRow.ID offset mismatch");
static_assert(offsetof(AetherDivideOverflowChunkRow, GroupID) == 0x24, "AetherDivideOverflowChunkRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

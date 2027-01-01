#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_NPCMONSTERTRACKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9966E0)
#define RPG_GAMECORE_NPCMONSTERTRACKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F996520)

namespace RPG::GameCore {
namespace offsets {
struct NPCMonsterTrackConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14809u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPCMonsterMarkList = 0x10u;
    static constexpr ::std::size_t kField_SortID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_MapEntranceID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9966E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F996520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCMonsterTrackConfigRow_TypeDefinitionIndex = 14809u;
#pragma pack(push, 1)
class NPCMonsterTrackConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* NPCMonsterMarkList; // 0x10
    ::System::UInt32 SortID; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 MapEntranceID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9966E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCMONSTERTRACKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCMONSTERTRACKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCMonsterTrackConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F996520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::NPCMonsterTrackConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCMONSTERTRACKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCMonsterTrackConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCMONSTERTRACKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCMonsterTrackConfigRow) == 0x28, "NPCMonsterTrackConfigRow size mismatch");
static_assert(offsetof(NPCMonsterTrackConfigRow, NPCMonsterMarkList) == 0x10, "NPCMonsterTrackConfigRow.NPCMonsterMarkList offset mismatch");
static_assert(offsetof(NPCMonsterTrackConfigRow, SortID) == 0x18, "NPCMonsterTrackConfigRow.SortID offset mismatch");
static_assert(offsetof(NPCMonsterTrackConfigRow, ID) == 0x1C, "NPCMonsterTrackConfigRow.ID offset mismatch");
static_assert(offsetof(NPCMonsterTrackConfigRow, MapEntranceID) == 0x20, "NPCMonsterTrackConfigRow.MapEntranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

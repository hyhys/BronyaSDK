#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterRank.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_NPCMONSTERDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F996270)
#define RPG_GAMECORE_NPCMONSTERDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F995A30)

namespace RPG::GameCore {
namespace offsets {
struct NPCMonsterDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14807u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonPath = 0x10u;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x18u;
    static constexpr ::std::size_t kField_DefaultAIPath = 0x20u;
    static constexpr ::std::size_t kField_IsMazeLink = 0x28u;
    static constexpr ::std::size_t kField_Rank = 0x2Cu;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_PrototypeID = 0x34u;
    static constexpr ::std::size_t kField_NPCName = 0x38u;
    static constexpr ::std::size_t kField_MiniMapIconType = 0x48u;
    static constexpr ::std::size_t kField_MappingInfoID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F996270u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F995A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCMonsterDataRow_TypeDefinitionIndex = 14807u;
#pragma pack(push, 1)
class NPCMonsterDataRow : public ::Il2CppObject {
public:
    ::System::String* JsonPath; // 0x10
    ::System::String* ConfigEntityPath; // 0x18
    ::System::String* DefaultAIPath; // 0x20
    ::System::Boolean IsMazeLink; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::MonsterRank Rank; // 0x2C
    ::System::UInt32 ID; // 0x30
    ::System::UInt32 PrototypeID; // 0x34
    ::RPG::Client::TextID NPCName; // 0x38
    ::System::UInt32 MiniMapIconType; // 0x48
    ::System::UInt32 MappingInfoID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F996270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCMONSTERDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCMONSTERDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCMonsterDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F995A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::NPCMonsterDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCMONSTERDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCMonsterDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCMONSTERDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCMonsterDataRow) == 0x50, "NPCMonsterDataRow size mismatch");
static_assert(offsetof(NPCMonsterDataRow, JsonPath) == 0x10, "NPCMonsterDataRow.JsonPath offset mismatch");
static_assert(offsetof(NPCMonsterDataRow, ConfigEntityPath) == 0x18, "NPCMonsterDataRow.ConfigEntityPath offset mismatch");
static_assert(offsetof(NPCMonsterDataRow, DefaultAIPath) == 0x20, "NPCMonsterDataRow.DefaultAIPath offset mismatch");
static_assert(offsetof(NPCMonsterDataRow, IsMazeLink) == 0x28, "NPCMonsterDataRow.IsMazeLink offset mismatch");
static_assert(offsetof(NPCMonsterDataRow, Rank) == 0x2C, "NPCMonsterDataRow.Rank offset mismatch");
static_assert(offsetof(NPCMonsterDataRow, ID) == 0x30, "NPCMonsterDataRow.ID offset mismatch");
static_assert(offsetof(NPCMonsterDataRow, PrototypeID) == 0x34, "NPCMonsterDataRow.PrototypeID offset mismatch");
static_assert(offsetof(NPCMonsterDataRow, NPCName) == 0x38, "NPCMonsterDataRow.NPCName offset mismatch");
static_assert(offsetof(NPCMonsterDataRow, MiniMapIconType) == 0x48, "NPCMonsterDataRow.MiniMapIconType offset mismatch");
static_assert(offsetof(NPCMonsterDataRow, MappingInfoID) == 0x4C, "NPCMonsterDataRow.MappingInfoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

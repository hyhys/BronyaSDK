#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEMONSTERGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAD5E10)
#define RPG_GAMECORE_ROGUEMONSTERGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAD5840)

namespace RPG::GameCore {
namespace offsets {
struct RogueMonsterGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15206u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueMonsterListAndWeight = 0x10u;
    static constexpr ::std::size_t kField_EliteGroup = 0x18u;
    static constexpr ::std::size_t kField_RogueMonsterGroupID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAD5E10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAD5840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMonsterGroupRow_TypeDefinitionIndex = 15206u;
#pragma pack(push, 1)
class RogueMonsterGroupRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* RogueMonsterListAndWeight; // 0x10
    ::System::UInt32 EliteGroup; // 0x18
    ::System::UInt32 RogueMonsterGroupID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAD5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMONSTERGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMONSTERGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMonsterGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAD5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMonsterGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMONSTERGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMonsterGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMONSTERGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMonsterGroupRow) == 0x20, "RogueMonsterGroupRow size mismatch");
static_assert(offsetof(RogueMonsterGroupRow, RogueMonsterListAndWeight) == 0x10, "RogueMonsterGroupRow.RogueMonsterListAndWeight offset mismatch");
static_assert(offsetof(RogueMonsterGroupRow, EliteGroup) == 0x18, "RogueMonsterGroupRow.EliteGroup offset mismatch");
static_assert(offsetof(RogueMonsterGroupRow, RogueMonsterGroupID) == 0x1C, "RogueMonsterGroupRow.RogueMonsterGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

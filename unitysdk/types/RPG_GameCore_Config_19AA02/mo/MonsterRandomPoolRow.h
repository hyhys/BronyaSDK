#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MONSTERRANDOMPOOLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97B620)
#define RPG_GAMECORE_MONSTERRANDOMPOOLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F97B480)

namespace RPG::GameCore {
namespace offsets {
struct MonsterRandomPoolRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14718u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ElitePool = 0x10u;
    static constexpr ::std::size_t kField_MinionPool = 0x18u;
    static constexpr ::std::size_t kField_RandomPoolID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97B620u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F97B480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterRandomPoolRow_TypeDefinitionIndex = 14718u;
#pragma pack(push, 1)
class MonsterRandomPoolRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ElitePool; // 0x10
    ::Il2CppArray<::System::UInt32>* MinionPool; // 0x18
    ::System::UInt32 RandomPoolID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERRANDOMPOOLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERRANDOMPOOLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterRandomPoolRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F97B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterRandomPoolRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERRANDOMPOOLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterRandomPoolRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERRANDOMPOOLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterRandomPoolRow) == 0x28, "MonsterRandomPoolRow size mismatch");
static_assert(offsetof(MonsterRandomPoolRow, ElitePool) == 0x10, "MonsterRandomPoolRow.ElitePool offset mismatch");
static_assert(offsetof(MonsterRandomPoolRow, MinionPool) == 0x18, "MonsterRandomPoolRow.MinionPool offset mismatch");
static_assert(offsetof(MonsterRandomPoolRow, RandomPoolID) == 0x20, "MonsterRandomPoolRow.RandomPoolID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

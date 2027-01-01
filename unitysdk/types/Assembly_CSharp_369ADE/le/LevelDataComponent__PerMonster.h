#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LevelDataComponent__PerMonster__State.h"

#define RPG_GAMECORE_LEVELDATACOMPONENT_PERMONSTER_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAFE70)

namespace RPG::GameCore {
namespace offsets {
struct LevelDataComponent__PerMonster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59955u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SummonState = 0x10u;
    static constexpr ::std::size_t kField_MonsterID = 0x14u;
    static constexpr ::std::size_t kField_MonsterRuntimeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAFE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDataComponent__PerMonster_TypeDefinitionIndex = 59955u;
#pragma pack(push, 1)
class LevelDataComponent__PerMonster : public ::Il2CppObject {
public:
    using State = ::RPG::GameCore::LevelDataComponent__PerMonster__State;
    ::RPG::GameCore::LevelDataComponent__PerMonster__State SummonState; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 MonsterID; // 0x14
    ::System::UInt32 MonsterRuntimeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_PERMONSTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_PERMONSTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDataComponent__PerMonster) == 0x20, "LevelDataComponent__PerMonster size mismatch");
static_assert(offsetof(LevelDataComponent__PerMonster, SummonState) == 0x10, "LevelDataComponent__PerMonster.SummonState offset mismatch");
static_assert(offsetof(LevelDataComponent__PerMonster, MonsterID) == 0x14, "LevelDataComponent__PerMonster.MonsterID offset mismatch");
static_assert(offsetof(LevelDataComponent__PerMonster, MonsterRuntimeID) == 0x18, "LevelDataComponent__PerMonster.MonsterRuntimeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

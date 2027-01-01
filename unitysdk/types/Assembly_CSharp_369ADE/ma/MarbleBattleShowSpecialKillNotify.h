#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarbleBattleSpecialKillType.h"

#define RPG_CLIENT_MARBLEBATTLESHOWSPECIALKILLNOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xE985BF0)

namespace RPG::Client {
namespace offsets {
struct MarbleBattleShowSpecialKillNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68951u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsEnemy = 0x10u;
    static constexpr ::std::size_t kField_SpecialKillType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE985BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBattleShowSpecialKillNotify_TypeDefinitionIndex = 68951u;
#pragma pack(push, 1)
class MarbleBattleShowSpecialKillNotify : public ::Il2CppObject {
public:
    ::System::Boolean IsEnemy; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::MarbleBattleSpecialKillType SpecialKillType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE985BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLESHOWSPECIALKILLNOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLESHOWSPECIALKILLNOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBattleShowSpecialKillNotify) == 0x18, "MarbleBattleShowSpecialKillNotify size mismatch");
static_assert(offsetof(MarbleBattleShowSpecialKillNotify, IsEnemy) == 0x10, "MarbleBattleShowSpecialKillNotify.IsEnemy offset mismatch");
static_assert(offsetof(MarbleBattleShowSpecialKillNotify, SpecialKillType) == 0x14, "MarbleBattleShowSpecialKillNotify.SpecialKillType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

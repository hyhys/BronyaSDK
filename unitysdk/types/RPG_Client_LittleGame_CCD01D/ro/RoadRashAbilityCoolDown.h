#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYCOOLDOWN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA272D0)

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct RoadRashAbilityCoolDown_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44523u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UsableCount = 0x10u;
    static constexpr ::std::size_t kField_MaxUsableCount = 0x14u;
    static constexpr ::std::size_t kField_CoolTime = 0x18u;
    static constexpr ::std::size_t kField_Cooldown = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA272D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashAbilityCoolDown_TypeDefinitionIndex = 44523u;
#pragma pack(push, 1)
class RoadRashAbilityCoolDown : public ::Il2CppObject {
public:
    ::System::UInt32 UsableCount; // 0x10
    ::System::UInt32 MaxUsableCount; // 0x14
    ::System::Single CoolTime; // 0x18
    ::System::Single Cooldown; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA272D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYCOOLDOWN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_ROADRASH_ROADRASHABILITYCOOLDOWN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashAbilityCoolDown) == 0x20, "RoadRashAbilityCoolDown size mismatch");
static_assert(offsetof(RoadRashAbilityCoolDown, UsableCount) == 0x10, "RoadRashAbilityCoolDown.UsableCount offset mismatch");
static_assert(offsetof(RoadRashAbilityCoolDown, MaxUsableCount) == 0x14, "RoadRashAbilityCoolDown.MaxUsableCount offset mismatch");
static_assert(offsetof(RoadRashAbilityCoolDown, CoolTime) == 0x18, "RoadRashAbilityCoolDown.CoolTime offset mismatch");
static_assert(offsetof(RoadRashAbilityCoolDown, Cooldown) == 0x1C, "RoadRashAbilityCoolDown.Cooldown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::RoadRash

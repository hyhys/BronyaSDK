#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERENCHANTCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB6730)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SoldierEnchantChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79821u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Soldier = 0x10u;
    static constexpr ::std::size_t kField_Enchant = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB6730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoldierEnchantChangeData_TypeDefinitionIndex = 79821u;
#pragma pack(push, 1)
class SoldierEnchantChangeData : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattle::Soldier* Soldier; // 0x10
    ::RPG::Client::ChenLingBattle::Enchant* Enchant; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, ::RPG::Client::ChenLingBattle::Enchant*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::Soldier* a1, ::RPG::Client::ChenLingBattle::Enchant* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERENCHANTCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, ::RPG::Client::ChenLingBattle::Enchant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERENCHANTCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoldierEnchantChangeData) == 0x20, "SoldierEnchantChangeData size mismatch");
static_assert(offsetof(SoldierEnchantChangeData, Soldier) == 0x10, "SoldierEnchantChangeData.Soldier offset mismatch");
static_assert(offsetof(SoldierEnchantChangeData, Enchant) == 0x18, "SoldierEnchantChangeData.Enchant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle

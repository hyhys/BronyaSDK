#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SilverWolf999UltraSkillUIState.h"

#define RPG_CLIENT_BATTLESILVERWOLF999ULTRASKILLUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA66E10)

namespace RPG::Client {
namespace offsets {
struct BattleSilverWolf999UltraSkillUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74661u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x10u;
    static constexpr ::std::size_t kField_Ratio = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA66E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleSilverWolf999UltraSkillUIData_TypeDefinitionIndex = 74661u;
#pragma pack(push, 1)
class BattleSilverWolf999UltraSkillUIData : public ::Il2CppObject {
public:
    ::RPG::GameCore::SilverWolf999UltraSkillUIState State; // 0x10
    ::System::Single Ratio; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA66E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESILVERWOLF999ULTRASKILLUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESILVERWOLF999ULTRASKILLUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleSilverWolf999UltraSkillUIData) == 0x18, "BattleSilverWolf999UltraSkillUIData size mismatch");
static_assert(offsetof(BattleSilverWolf999UltraSkillUIData, State) == 0x10, "BattleSilverWolf999UltraSkillUIData.State offset mismatch");
static_assert(offsetof(BattleSilverWolf999UltraSkillUIData, Ratio) == 0x14, "BattleSilverWolf999UltraSkillUIData.Ratio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

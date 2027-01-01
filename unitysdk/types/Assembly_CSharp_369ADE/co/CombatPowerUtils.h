#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMBATPOWERUTILS_GETMONSTERCOMBATPOWERRATIO_OFFSET UNITYSDK_OFFSET(0xDE3C600)

namespace RPG::Client {
namespace offsets {
struct CombatPowerUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65078u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMonsterCombatPowerRatio = 0xDE3C600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CombatPowerUtils_TypeDefinitionIndex = 65078u;
#pragma pack(push, 1)
class CombatPowerUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMonsterCombatPowerRatio = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterCombatPowerRatio { static constexpr ::std::uintptr_t rva = 0xDE3C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterCombatPowerRatio"; using Fn = Fn_GetMonsterCombatPowerRatio; };
    static ::System::Single GetMonsterCombatPowerRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMBATPOWERUTILS_GETMONSTERCOMBATPOWERRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMBATPOWERUTILS_GETMONSTERCOMBATPOWERRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CombatPowerUtils) == 0x10, "CombatPowerUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

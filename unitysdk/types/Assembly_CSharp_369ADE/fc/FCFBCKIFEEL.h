#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jj/JJAABNBJMEH.h"

#define FCFBCKIFEEL_CAJCCHOMCLC_OFFSET UNITYSDK_OFFSET(0x170EF3B0)

namespace offsets {
struct FCFBCKIFEEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56655u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CAJCCHOMCLC = 0x170EF3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFBCKIFEEL_TypeDefinitionIndex = 56655u;
#pragma pack(push, 1)
class FCFBCKIFEEL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CAJCCHOMCLC = ::System::Boolean (*)(::RPG::GameCore::ComplexSkillAISourcePropertyFormation*, ::JJAABNBJMEH, ::ENEIHJJPNPI*, const ::MethodInfo*);
    struct Hook_CAJCCHOMCLC { static constexpr ::std::uintptr_t rva = 0x170EF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJCCHOMCLC"; using Fn = Fn_CAJCCHOMCLC; };
    static ::System::Boolean CAJCCHOMCLC(::RPG::GameCore::ComplexSkillAISourcePropertyFormation* a1, ::JJAABNBJMEH a2, ::ENEIHJJPNPI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFBCKIFEEL_CAJCCHOMCLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ComplexSkillAISourcePropertyFormation*, ::JJAABNBJMEH, ::ENEIHJJPNPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFBCKIFEEL_CAJCCHOMCLC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFBCKIFEEL) == 0x10, "FCFBCKIFEEL size mismatch");
UNITYSDK_DIAG_POP

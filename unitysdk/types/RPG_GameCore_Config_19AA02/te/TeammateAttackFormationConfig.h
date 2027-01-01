#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TEAMMATEATTACKFORMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD7CD0)
#define RPG_GAMECORE_TEAMMATEATTACKFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD7B30)

namespace RPG::GameCore {
namespace offsets {
struct TeammateAttackFormationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17897u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FormationIndexA = 0x10u;
    static constexpr ::std::size_t kField_FormationIndexB = 0x14u;
    static constexpr ::std::size_t kField_FormationName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD7CD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD7B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeammateAttackFormationConfig_TypeDefinitionIndex = 17897u;
#pragma pack(push, 1)
class TeammateAttackFormationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 FormationIndexA; // 0x10
    ::System::Int32 FormationIndexB; // 0x14
    ::System::String* FormationName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMMATEATTACKFORMATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMMATEATTACKFORMATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeammateAttackFormationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeammateAttackFormationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMMATEATTACKFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeammateAttackFormationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMMATEATTACKFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeammateAttackFormationConfig) == 0x20, "TeammateAttackFormationConfig size mismatch");
static_assert(offsetof(TeammateAttackFormationConfig, FormationIndexA) == 0x10, "TeammateAttackFormationConfig.FormationIndexA offset mismatch");
static_assert(offsetof(TeammateAttackFormationConfig, FormationIndexB) == 0x14, "TeammateAttackFormationConfig.FormationIndexB offset mismatch");
static_assert(offsetof(TeammateAttackFormationConfig, FormationName) == 0x18, "TeammateAttackFormationConfig.FormationName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

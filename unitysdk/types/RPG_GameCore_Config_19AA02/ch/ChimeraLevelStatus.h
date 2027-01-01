#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHIMERALEVELSTATUS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66C550)
#define RPG_GAMECORE_CHIMERALEVELSTATUS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F658CC0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraLevelStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Attack = 0x10u;
    static constexpr ::std::size_t kField_HP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66C550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F658CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraLevelStatus_TypeDefinitionIndex = 16376u;
#pragma pack(push, 1)
class ChimeraLevelStatus : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint Attack; // 0x10
    ::RPG::GameCore::FixPoint HP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERALEVELSTATUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERALEVELSTATUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraLevelStatus**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F658CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraLevelStatus** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERALEVELSTATUS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraLevelStatus**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERALEVELSTATUS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraLevelStatus) == 0x20, "ChimeraLevelStatus size mismatch");
static_assert(offsetof(ChimeraLevelStatus, Attack) == 0x10, "ChimeraLevelStatus.Attack offset mismatch");
static_assert(offsetof(ChimeraLevelStatus, HP) == 0x18, "ChimeraLevelStatus.HP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FaceDirectionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_TEAMLOOKAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD4AF0)
#define RPG_GAMECORE_TEAMLOOKAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD4AC0)
#define RPG_GAMECORE_TEAMLOOKAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCD4B00)

namespace RPG::GameCore {
namespace offsets {
struct TeamLookAt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23509u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x1Cu;
    static constexpr ::std::size_t kField_AngleOffset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD4AF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD4AC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCD4B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamLookAt_TypeDefinitionIndex = 23509u;
#pragma pack(push, 1)
class TeamLookAt : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType TeamType; // 0x18
    ::RPG::GameCore::FaceDirectionType TargetType; // 0x1C
    ::System::Single AngleOffset; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMLOOKAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMLOOKAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLookAt**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamLookAt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMLOOKAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLookAt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMLOOKAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLookAt*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCD4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamLookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMLOOKAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMLOOKAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamLookAt) == 0x28, "TeamLookAt size mismatch");
static_assert(offsetof(TeamLookAt, TeamType) == 0x18, "TeamLookAt.TeamType offset mismatch");
static_assert(offsetof(TeamLookAt, TargetType) == 0x1C, "TeamLookAt.TargetType offset mismatch");
static_assert(offsetof(TeamLookAt, AngleOffset) == 0x20, "TeamLookAt.AngleOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

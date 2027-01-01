#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define RPG_GAMECORE_TEAMBLOCKMODIFIERCONSTKEYS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD2D90)
#define RPG_GAMECORE_TEAMBLOCKMODIFIERCONSTKEYS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD2C10)

namespace RPG::GameCore {
namespace offsets {
struct TeamBlockModifierConstKeys_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17888u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeyBlockValue = 0x10u;
    static constexpr ::std::size_t kField_KeyBlockPercent = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD2D90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD2C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamBlockModifierConstKeys_TypeDefinitionIndex = 17888u;
#pragma pack(push, 1)
class TeamBlockModifierConstKeys : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::StringHash KeyBlockValue; // 0x10
    ::RPG::GameCore::StringHash KeyBlockPercent; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMBLOCKMODIFIERCONSTKEYS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMBLOCKMODIFIERCONSTKEYS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamBlockModifierConstKeys**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamBlockModifierConstKeys** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMBLOCKMODIFIERCONSTKEYS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamBlockModifierConstKeys**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMBLOCKMODIFIERCONSTKEYS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamBlockModifierConstKeys) == 0x18, "TeamBlockModifierConstKeys size mismatch");
static_assert(offsetof(TeamBlockModifierConstKeys, KeyBlockValue) == 0x10, "TeamBlockModifierConstKeys.KeyBlockValue offset mismatch");
static_assert(offsetof(TeamBlockModifierConstKeys, KeyBlockPercent) == 0x14, "TeamBlockModifierConstKeys.KeyBlockPercent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

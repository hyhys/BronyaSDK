#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MISSIONACTIONICON_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9478D0)
#define RPG_GAMECORE_MISSIONACTIONICON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F947710)

namespace RPG::GameCore {
namespace offsets {
struct MissionActionIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19772u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_MiniIconPath = 0x18u;
    static constexpr ::std::size_t kField_BtnText = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9478D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F947710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionActionIcon_TypeDefinitionIndex = 19772u;
#pragma pack(push, 1)
class MissionActionIcon : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* MiniIconPath; // 0x18
    ::RPG::Client::TextID BtnText; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9478D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONACTIONICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONACTIONICON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionActionIcon**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F947710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionActionIcon** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONACTIONICON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionActionIcon**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONACTIONICON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionActionIcon) == 0x30, "MissionActionIcon size mismatch");
static_assert(offsetof(MissionActionIcon, IconPath) == 0x10, "MissionActionIcon.IconPath offset mismatch");
static_assert(offsetof(MissionActionIcon, MiniIconPath) == 0x18, "MissionActionIcon.MiniIconPath offset mismatch");
static_assert(offsetof(MissionActionIcon, BtnText) == 0x20, "MissionActionIcon.BtnText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

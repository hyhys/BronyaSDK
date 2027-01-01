#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHARACTERPHASEUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F636460)
#define RPG_GAMECORE_CHARACTERPHASEUICONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F636250)

namespace RPG::GameCore {
namespace offsets {
struct CharacterPhaseUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17104u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterHUDOffset = 0x10u;
    static constexpr ::std::size_t kField_BuffPanelOffset = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F636460u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F636250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterPhaseUIConfig_TypeDefinitionIndex = 17104u;
#pragma pack(push, 1)
class CharacterPhaseUIConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 CharacterHUDOffset; // 0x10
    ::RPG::MVector3 BuffPanelOffset; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F636460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPHASEUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPHASEUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPhaseUIConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F636250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterPhaseUIConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERPHASEUICONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterPhaseUIConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERPHASEUICONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterPhaseUIConfig) == 0x28, "CharacterPhaseUIConfig size mismatch");
static_assert(offsetof(CharacterPhaseUIConfig, CharacterHUDOffset) == 0x10, "CharacterPhaseUIConfig.CharacterHUDOffset offset mismatch");
static_assert(offsetof(CharacterPhaseUIConfig, BuffPanelOffset) == 0x1C, "CharacterPhaseUIConfig.BuffPanelOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

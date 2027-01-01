#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETUPFREESTYLESUPPORT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB86700)
#define RPG_GAMECORE_SETUPFREESTYLESUPPORT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB866A0)
#define RPG_GAMECORE_SETUPFREESTYLESUPPORT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB86740)

namespace RPG::GameCore {
namespace offsets {
struct SetupFreeStyleSupport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22944u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x28u;
    static constexpr ::std::size_t kField_FreeStyleCharacterConfigPath = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB86700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB866A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB86740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetupFreeStyleSupport_TypeDefinitionIndex = 22944u;
#pragma pack(push, 1)
class SetupFreeStyleSupport : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::String* FreeStyleCharacterID; // 0x28
    ::System::String* FreeStyleCharacterConfigPath; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB86700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPFREESTYLESUPPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPFREESTYLESUPPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupFreeStyleSupport**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB866A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupFreeStyleSupport** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPFREESTYLESUPPORT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupFreeStyleSupport**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPFREESTYLESUPPORT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupFreeStyleSupport*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB86740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupFreeStyleSupport* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPFREESTYLESUPPORT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupFreeStyleSupport*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPFREESTYLESUPPORT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetupFreeStyleSupport) == 0x38, "SetupFreeStyleSupport size mismatch");
static_assert(offsetof(SetupFreeStyleSupport, CharacterUniqueName) == 0x18, "SetupFreeStyleSupport.CharacterUniqueName offset mismatch");
static_assert(offsetof(SetupFreeStyleSupport, TargetType) == 0x20, "SetupFreeStyleSupport.TargetType offset mismatch");
static_assert(offsetof(SetupFreeStyleSupport, FreeStyleCharacterID) == 0x28, "SetupFreeStyleSupport.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(SetupFreeStyleSupport, FreeStyleCharacterConfigPath) == 0x30, "SetupFreeStyleSupport.FreeStyleCharacterConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

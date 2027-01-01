#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXNAMEDPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D1FE0)
#define RPG_GAMECORE_LITTLEGAMESANDBOXNAMEDPROFILE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D1ED0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxNamedProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19716u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Profile = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D1FE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D1ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxNamedProfile_TypeDefinitionIndex = 19716u;
#pragma pack(push, 1)
class LittleGameSandboxNamedProfile : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::LittleGameSandboxProfile* Profile; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXNAMEDPROFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXNAMEDPROFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxNamedProfile**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxNamedProfile** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXNAMEDPROFILE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxNamedProfile**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXNAMEDPROFILE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxNamedProfile) == 0x20, "LittleGameSandboxNamedProfile size mismatch");
static_assert(offsetof(LittleGameSandboxNamedProfile, Name) == 0x10, "LittleGameSandboxNamedProfile.Name offset mismatch");
static_assert(offsetof(LittleGameSandboxNamedProfile, Profile) == 0x18, "LittleGameSandboxNamedProfile.Profile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

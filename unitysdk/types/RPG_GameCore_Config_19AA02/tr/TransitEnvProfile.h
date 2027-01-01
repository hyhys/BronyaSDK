#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRANSITENVPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF5A90)
#define RPG_GAMECORE_TRANSITENVPROFILE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCF58C0)
#define RPG_GAMECORE_TRANSITENVPROFILE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCF5AA0)

namespace RPG::GameCore {
namespace offsets {
struct TransitEnvProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21737u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF5A90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCF58C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCF5AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransitEnvProfile_TypeDefinitionIndex = 21737u;
#pragma pack(push, 1)
class TransitEnvProfile : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* Path; // 0x18
    ::System::Single Duration; // 0x20
    ::RPG::GameCore::EnviromentControlPriority Priority; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSITENVPROFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSITENVPROFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TransitEnvProfile**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCF58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TransitEnvProfile** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSITENVPROFILE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TransitEnvProfile**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSITENVPROFILE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TransitEnvProfile*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCF5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TransitEnvProfile* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSITENVPROFILE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TransitEnvProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSITENVPROFILE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransitEnvProfile) == 0x28, "TransitEnvProfile size mismatch");
static_assert(offsetof(TransitEnvProfile, Path) == 0x18, "TransitEnvProfile.Path offset mismatch");
static_assert(offsetof(TransitEnvProfile, Duration) == 0x20, "TransitEnvProfile.Duration offset mismatch");
static_assert(offsetof(TransitEnvProfile, Priority) == 0x24, "TransitEnvProfile.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PROGRESSBARTYPECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA33C50)
#define RPG_GAMECORE_PROGRESSBARTYPECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA33B80)

namespace RPG::GameCore {
namespace offsets {
struct ProgressBarTypeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23805u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProgressColor = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA33C50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA33B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProgressBarTypeConfig_TypeDefinitionIndex = 23805u;
#pragma pack(push, 1)
class ProgressBarTypeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ProgressColor; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA33C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROGRESSBARTYPECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROGRESSBARTYPECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ProgressBarTypeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA33B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ProgressBarTypeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROGRESSBARTYPECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ProgressBarTypeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROGRESSBARTYPECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProgressBarTypeConfig) == 0x18, "ProgressBarTypeConfig size mismatch");
static_assert(offsetof(ProgressBarTypeConfig, ProgressColor) == 0x10, "ProgressBarTypeConfig.ProgressColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

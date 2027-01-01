#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/nu/NumBarSubType.h"

#define RPG_GAMECORE_NUMBARTYPECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A1790)
#define RPG_GAMECORE_NUMBARTYPECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A1620)

namespace RPG::GameCore {
namespace offsets {
struct NumBarTypeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23806u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ShowIcon = 0x18u;
    static constexpr ::std::size_t kField_SubType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A1790u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A1620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NumBarTypeConfig_TypeDefinitionIndex = 23806u;
#pragma pack(push, 1)
class NumBarTypeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::GameCore::BoolEx ShowIcon; // 0x18
    ::RPG::GameCore::NumBarSubType SubType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NUMBARTYPECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NUMBARTYPECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NumBarTypeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NumBarTypeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NUMBARTYPECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NumBarTypeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NUMBARTYPECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NumBarTypeConfig) == 0x20, "NumBarTypeConfig size mismatch");
static_assert(offsetof(NumBarTypeConfig, IconPath) == 0x10, "NumBarTypeConfig.IconPath offset mismatch");
static_assert(offsetof(NumBarTypeConfig, ShowIcon) == 0x18, "NumBarTypeConfig.ShowIcon offset mismatch");
static_assert(offsetof(NumBarTypeConfig, SubType) == 0x1C, "NumBarTypeConfig.SubType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

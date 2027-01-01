#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DEPARTEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CD090)
#define RPG_GAMECORE_DEPARTEDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6CCF30)

namespace RPG::GameCore {
namespace offsets {
struct DepartedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24708u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HideEntity = 0x10u;
    static constexpr ::std::size_t kField_MuteEntityAction = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CD090u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6CCF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DepartedConfig_TypeDefinitionIndex = 24708u;
#pragma pack(push, 1)
class DepartedConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean HideEntity; // 0x10
    ::System::Boolean MuteEntityAction; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPARTEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPARTEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DepartedConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6CCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DepartedConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPARTEDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DepartedConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPARTEDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DepartedConfig) == 0x18, "DepartedConfig size mismatch");
static_assert(offsetof(DepartedConfig, HideEntity) == 0x10, "DepartedConfig.HideEntity offset mismatch");
static_assert(offsetof(DepartedConfig, MuteEntityAction) == 0x11, "DepartedConfig.MuteEntityAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

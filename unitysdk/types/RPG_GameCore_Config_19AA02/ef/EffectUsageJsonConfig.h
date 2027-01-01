#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_EFFECTUSAGEJSONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F704020)
#define RPG_GAMECORE_EFFECTUSAGEJSONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F703F30)

namespace RPG::GameCore {
namespace offsets {
struct EffectUsageJsonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17094u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APMMonoEffectUsageList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F704020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F703F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectUsageJsonConfig_TypeDefinitionIndex = 17094u;
#pragma pack(push, 1)
class EffectUsageJsonConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* APMMonoEffectUsageList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F704020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTUSAGEJSONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTUSAGEJSONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectUsageJsonConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F703F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EffectUsageJsonConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTUSAGEJSONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectUsageJsonConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTUSAGEJSONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectUsageJsonConfig) == 0x18, "EffectUsageJsonConfig size mismatch");
static_assert(offsetof(EffectUsageJsonConfig, APMMonoEffectUsageList) == 0x10, "EffectUsageJsonConfig.APMMonoEffectUsageList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

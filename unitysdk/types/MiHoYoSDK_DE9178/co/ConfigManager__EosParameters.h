#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_EOSPARAMETERS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03F10)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager__EosParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8265u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eos_parameters = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager__EosParameters_TypeDefinitionIndex = 8265u;
#pragma pack(push, 1)
class ConfigManager__EosParameters : public ::Il2CppObject {
public:
    ::Il2CppList<::MiHoYo::SDK::EOSParametersModel*>* eos_parameters; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_EOSPARAMETERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_EOSPARAMETERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager__EosParameters) == 0x18, "ConfigManager__EosParameters size mismatch");
static_assert(offsetof(ConfigManager__EosParameters, eos_parameters) == 0x10, "ConfigManager__EosParameters.eos_parameters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

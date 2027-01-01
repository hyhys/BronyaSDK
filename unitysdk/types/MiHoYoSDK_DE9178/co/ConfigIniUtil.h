#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGINIUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBF66E0)
#define MIHOYO_SDK_CONFIGINIUTIL_LOADCONFIGINI_OFFSET UNITYSDK_OFFSET(0x1DBF5E70)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigIniUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8028u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBF66E0u;
    static constexpr ::std::uintptr_t kRva_LoadConfigIni = 0x1DBF5E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigIniUtil_TypeDefinitionIndex = 8028u;
#pragma pack(push, 1)
class ConfigIniUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBF66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGINIUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGINIUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadConfigIni = ::MiHoYo::SDK::ConfigIniModel* (*)(const ::MethodInfo*);
    struct Hook_LoadConfigIni { static constexpr ::std::uintptr_t rva = 0x1DBF5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadConfigIni"; using Fn = Fn_LoadConfigIni; };
    static ::MiHoYo::SDK::ConfigIniModel* LoadConfigIni(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGINIUTIL_LOADCONFIGINI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ConfigIniModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGINIUTIL_LOADCONFIGINI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigIniUtil) == 0x10, "ConfigIniUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

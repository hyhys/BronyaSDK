#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_ENVIRONMENTBLOCKSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xE158DC0)
#define RPG_CLIENT_ENVIRONMENTBLOCKSETTINGS_AMCMAGPGPPA_OFFSET UNITYSDK_OFFSET(0xE158D50)

namespace RPG::Client {
namespace offsets {
struct EnvironmentBlockSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72946u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProbeSettingsList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE158DC0u;
    static constexpr ::std::uintptr_t kRva_AMCMAGPGPPA = 0xE158D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentBlockSettings_TypeDefinitionIndex = 72946u;
#pragma pack(push, 1)
class EnvironmentBlockSettings : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::EnvironmentProbeSettings>* ProbeSettingsList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE158DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTBLOCKSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTBLOCKSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMCMAGPGPPA = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AMCMAGPGPPA { static constexpr ::std::uintptr_t rva = 0xE158D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMCMAGPGPPA"; using Fn = Fn_AMCMAGPGPPA; };
    static ::System::String* AMCMAGPGPPA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTBLOCKSETTINGS_AMCMAGPGPPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTBLOCKSETTINGS_AMCMAGPGPPA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentBlockSettings) == 0x20, "EnvironmentBlockSettings size mismatch");
static_assert(offsetof(EnvironmentBlockSettings, ProbeSettingsList) == 0x18, "EnvironmentBlockSettings.ProbeSettingsList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

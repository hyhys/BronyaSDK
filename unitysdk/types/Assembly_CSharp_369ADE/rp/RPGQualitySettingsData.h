#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_RPGQUALITYSETTINGSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF245E00)

namespace RPG::Client {
namespace offsets {
struct RPGQualitySettingsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71092u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PC = 0x18u;
    static constexpr ::std::size_t kField_iOS = 0x20u;
    static constexpr ::std::size_t kField_Android = 0x28u;
    static constexpr ::std::size_t kField_PS4Base = 0x30u;
    static constexpr ::std::size_t kField_PS4Pro = 0x38u;
    static constexpr ::std::size_t kField_PS5 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF245E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGQualitySettingsData_TypeDefinitionIndex = 71092u;
#pragma pack(push, 1)
class RPGQualitySettingsData : public ::UnityEngine::ScriptableObject {
public:
    ::RPG::Client::RPGQualitySettingsPreset* PC; // 0x18
    ::RPG::Client::RPGQualitySettingsPreset* iOS; // 0x20
    ::RPG::Client::RPGQualitySettingsPreset* Android; // 0x28
    ::RPG::Client::RPGQualitySettingsConsole* PS4Base; // 0x30
    ::RPG::Client::RPGQualitySettingsConsole* PS4Pro; // 0x38
    ::RPG::Client::RPGQualitySettingsConsole* PS5; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF245E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGQUALITYSETTINGSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGQUALITYSETTINGSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGQualitySettingsData) == 0x48, "RPGQualitySettingsData size mismatch");
static_assert(offsetof(RPGQualitySettingsData, PC) == 0x18, "RPGQualitySettingsData.PC offset mismatch");
static_assert(offsetof(RPGQualitySettingsData, iOS) == 0x20, "RPGQualitySettingsData.iOS offset mismatch");
static_assert(offsetof(RPGQualitySettingsData, Android) == 0x28, "RPGQualitySettingsData.Android offset mismatch");
static_assert(offsetof(RPGQualitySettingsData, PS4Base) == 0x30, "RPGQualitySettingsData.PS4Base offset mismatch");
static_assert(offsetof(RPGQualitySettingsData, PS4Pro) == 0x38, "RPGQualitySettingsData.PS4Pro offset mismatch");
static_assert(offsetof(RPGQualitySettingsData, PS5) == 0x40, "RPGQualitySettingsData.PS5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

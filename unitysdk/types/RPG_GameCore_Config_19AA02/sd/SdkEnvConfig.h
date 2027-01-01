#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SDKENVCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB455B0)
#define RPG_GAMECORE_SDKENVCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB453A0)

namespace RPG::GameCore {
namespace offsets {
struct SdkEnvConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19845u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PROD_CN_ServerList = 0x10u;
    static constexpr ::std::size_t kField_TEST_CN_ServerList = 0x18u;
    static constexpr ::std::size_t kField_PROD_OVERSEA_ServerList = 0x20u;
    static constexpr ::std::size_t kField_TEST_OVERSEA_ServerList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB455B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB453A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SdkEnvConfig_TypeDefinitionIndex = 19845u;
#pragma pack(push, 1)
class SdkEnvConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* PROD_CN_ServerList; // 0x10
    ::Il2CppArray<::System::String*>* TEST_CN_ServerList; // 0x18
    ::Il2CppArray<::System::String*>* PROD_OVERSEA_ServerList; // 0x20
    ::Il2CppArray<::System::String*>* TEST_OVERSEA_ServerList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB455B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SDKENVCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SDKENVCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SdkEnvConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB453A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SdkEnvConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SDKENVCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SdkEnvConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SDKENVCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SdkEnvConfig) == 0x30, "SdkEnvConfig size mismatch");
static_assert(offsetof(SdkEnvConfig, PROD_CN_ServerList) == 0x10, "SdkEnvConfig.PROD_CN_ServerList offset mismatch");
static_assert(offsetof(SdkEnvConfig, TEST_CN_ServerList) == 0x18, "SdkEnvConfig.TEST_CN_ServerList offset mismatch");
static_assert(offsetof(SdkEnvConfig, PROD_OVERSEA_ServerList) == 0x20, "SdkEnvConfig.PROD_OVERSEA_ServerList offset mismatch");
static_assert(offsetof(SdkEnvConfig, TEST_OVERSEA_ServerList) == 0x28, "SdkEnvConfig.TEST_OVERSEA_ServerList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Configuration_C8C426/ConfigurationSection.h"

#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTSECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x211CC090)
#define SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTSECTION_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x211CC0D0)

namespace System::Net::Configuration {
namespace offsets {
struct ConnectionManagementSection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3077u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211CC090u;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0x211CC0D0u;
    static constexpr int kSlot_get_Properties = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConnectionManagementSection_TypeDefinitionIndex = 3077u;
#pragma pack(push, 1)
class ConnectionManagementSection : public ::System::Configuration::ConfigurationSection {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211CC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTSECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTSECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Properties = ::System::Configuration::ConfigurationPropertyCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0x211CC0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::System::Configuration::ConfigurationPropertyCollection* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTSECTION_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Configuration::ConfigurationPropertyCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CONFIGURATION_CONNECTIONMANAGEMENTSECTION_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Configuration::ConfigurationPropertyCollection* CallVirtual_get_Properties() {
        return ::unitysdk::invoke_virtual<::System::Configuration::ConfigurationPropertyCollection*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConnectionManagementSection) == 0x10, "ConnectionManagementSection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Configuration

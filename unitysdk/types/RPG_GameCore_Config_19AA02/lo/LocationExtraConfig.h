#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LOCATIONEXTRACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DCAC0)
#define RPG_GAMECORE_LOCATIONEXTRACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DC920)

namespace RPG::GameCore {
namespace offsets {
struct LocationExtraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23545u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalZOffsetFixed = 0x10u;
    static constexpr ::std::size_t kField_CentralXOffset = 0x14u;
    static constexpr ::std::size_t kField_YOffset = 0x18u;
    static constexpr ::std::size_t kField_YawOffset = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DCAC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DC920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocationExtraConfig_TypeDefinitionIndex = 23545u;
#pragma pack(push, 1)
class LocationExtraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single LocalZOffsetFixed; // 0x10
    ::System::Single CentralXOffset; // 0x14
    ::System::Single YOffset; // 0x18
    ::System::Single YawOffset; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCATIONEXTRACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCATIONEXTRACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LocationExtraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LocationExtraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCATIONEXTRACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LocationExtraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCATIONEXTRACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocationExtraConfig) == 0x20, "LocationExtraConfig size mismatch");
static_assert(offsetof(LocationExtraConfig, LocalZOffsetFixed) == 0x10, "LocationExtraConfig.LocalZOffsetFixed offset mismatch");
static_assert(offsetof(LocationExtraConfig, CentralXOffset) == 0x14, "LocationExtraConfig.CentralXOffset offset mismatch");
static_assert(offsetof(LocationExtraConfig, YOffset) == 0x18, "LocationExtraConfig.YOffset offset mismatch");
static_assert(offsetof(LocationExtraConfig, YawOffset) == 0x1C, "LocationExtraConfig.YawOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHROAMINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D5CD0)
#define RPG_GAMECORE_PHOTOGRAPHROAMINGCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9D5B30)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphRoamingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19864u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoamingStyle = 0x10u;
    static constexpr ::std::size_t kField_InitFovRatio = 0x14u;
    static constexpr ::std::size_t kField_MaxFov = 0x18u;
    static constexpr ::std::size_t kField_MinFov = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D5CD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9D5B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphRoamingConfig_TypeDefinitionIndex = 19864u;
#pragma pack(push, 1)
class PhotoGraphRoamingConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 RoamingStyle; // 0x10
    ::System::Single InitFovRatio; // 0x14
    ::System::Single MaxFov; // 0x18
    ::System::Single MinFov; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHROAMINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHROAMINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphRoamingConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9D5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphRoamingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHROAMINGCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphRoamingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHROAMINGCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphRoamingConfig) == 0x20, "PhotoGraphRoamingConfig size mismatch");
static_assert(offsetof(PhotoGraphRoamingConfig, RoamingStyle) == 0x10, "PhotoGraphRoamingConfig.RoamingStyle offset mismatch");
static_assert(offsetof(PhotoGraphRoamingConfig, InitFovRatio) == 0x14, "PhotoGraphRoamingConfig.InitFovRatio offset mismatch");
static_assert(offsetof(PhotoGraphRoamingConfig, MaxFov) == 0x18, "PhotoGraphRoamingConfig.MaxFov offset mismatch");
static_assert(offsetof(PhotoGraphRoamingConfig, MinFov) == 0x1C, "PhotoGraphRoamingConfig.MinFov offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

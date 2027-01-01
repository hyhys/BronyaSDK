#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHSTEALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D6FD0)
#define RPG_GAMECORE_PHOTOGRAPHSTEALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D6420)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphStealConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19865u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x10u;
    static constexpr ::std::size_t kField_MaxDistance = 0x14u;
    static constexpr ::std::size_t kField_MinSizeScale = 0x18u;
    static constexpr ::std::size_t kField_MaxSizeScale = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D6FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D6420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphStealConfig_TypeDefinitionIndex = 19865u;
#pragma pack(push, 1)
class PhotoGraphStealConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Duration; // 0x10
    ::System::Single MaxDistance; // 0x14
    ::System::Single MinSizeScale; // 0x18
    ::System::Single MaxSizeScale; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSTEALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSTEALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphStealConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphStealConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSTEALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphStealConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSTEALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphStealConfig) == 0x20, "PhotoGraphStealConfig size mismatch");
static_assert(offsetof(PhotoGraphStealConfig, Duration) == 0x10, "PhotoGraphStealConfig.Duration offset mismatch");
static_assert(offsetof(PhotoGraphStealConfig, MaxDistance) == 0x14, "PhotoGraphStealConfig.MaxDistance offset mismatch");
static_assert(offsetof(PhotoGraphStealConfig, MinSizeScale) == 0x18, "PhotoGraphStealConfig.MinSizeScale offset mismatch");
static_assert(offsetof(PhotoGraphStealConfig, MaxSizeScale) == 0x1C, "PhotoGraphStealConfig.MaxSizeScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

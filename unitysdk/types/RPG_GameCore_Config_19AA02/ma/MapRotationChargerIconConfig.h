#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAPROTATIONCHARGERICONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F3FC0)
#define RPG_GAMECORE_MAPROTATIONCHARGERICONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8F3E60)

namespace RPG::GameCore {
namespace offsets {
struct MapRotationChargerIconConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17818u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChargerPropID = 0x10u;
    static constexpr ::std::size_t kField_IsFull = 0x14u;
    static constexpr ::std::size_t kField_MinimapIconID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F3FC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8F3E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationChargerIconConfig_TypeDefinitionIndex = 17818u;
#pragma pack(push, 1)
class MapRotationChargerIconConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ChargerPropID; // 0x10
    ::System::Boolean IsFull; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 MinimapIconID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONCHARGERICONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONCHARGERICONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationChargerIconConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8F3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationChargerIconConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONCHARGERICONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationChargerIconConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONCHARGERICONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationChargerIconConfig) == 0x20, "MapRotationChargerIconConfig size mismatch");
static_assert(offsetof(MapRotationChargerIconConfig, ChargerPropID) == 0x10, "MapRotationChargerIconConfig.ChargerPropID offset mismatch");
static_assert(offsetof(MapRotationChargerIconConfig, IsFull) == 0x14, "MapRotationChargerIconConfig.IsFull offset mismatch");
static_assert(offsetof(MapRotationChargerIconConfig, MinimapIconID) == 0x18, "MapRotationChargerIconConfig.MinimapIconID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAP3DICONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EE7D0)
#define RPG_GAMECORE_MAP3DICONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8EE640)

namespace RPG::GameCore {
namespace offsets {
struct Map3DIconConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17822u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VolumeIconConfig = 0x10u;
    static constexpr ::std::size_t kField_ChargerIconConfig = 0x18u;
    static constexpr ::std::size_t kField_IgnorePoseProps = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EE7D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8EE640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Map3DIconConfig_TypeDefinitionIndex = 17822u;
#pragma pack(push, 1)
class Map3DIconConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::MapRotationVolumeIconConfig*>* VolumeIconConfig; // 0x10
    ::Il2CppArray<::RPG::GameCore::MapRotationChargerIconConfig*>* ChargerIconConfig; // 0x18
    ::Il2CppArray<::System::UInt32>* IgnorePoseProps; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAP3DICONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAP3DICONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Map3DIconConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8EE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Map3DIconConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAP3DICONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Map3DIconConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAP3DICONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Map3DIconConfig) == 0x28, "Map3DIconConfig size mismatch");
static_assert(offsetof(Map3DIconConfig, VolumeIconConfig) == 0x10, "Map3DIconConfig.VolumeIconConfig offset mismatch");
static_assert(offsetof(Map3DIconConfig, ChargerIconConfig) == 0x18, "Map3DIconConfig.ChargerIconConfig offset mismatch");
static_assert(offsetof(Map3DIconConfig, IgnorePoseProps) == 0x20, "Map3DIconConfig.IgnorePoseProps offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

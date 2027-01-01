#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ENTITYCOLLIDERCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7182A0)
#define RPG_GAMECORE_ENTITYCOLLIDERCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F718120)

namespace RPG::GameCore {
namespace offsets {
struct EntityColliderCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17028u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeyName = 0x10u;
    static constexpr ::std::size_t kField_ConfigByHeight = 0x18u;
    static constexpr ::std::size_t kField_OverrideByNameList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7182A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F718120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityColliderCameraConfig_TypeDefinitionIndex = 17028u;
#pragma pack(push, 1)
class EntityColliderCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* KeyName; // 0x10
    ::Il2CppArray<::RPG::GameCore::EntityColliderHeightCameraConfig*>* ConfigByHeight; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskListTemplate*>* OverrideByNameList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7182A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYCOLLIDERCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYCOLLIDERCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityColliderCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F718120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityColliderCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYCOLLIDERCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityColliderCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYCOLLIDERCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityColliderCameraConfig) == 0x28, "EntityColliderCameraConfig size mismatch");
static_assert(offsetof(EntityColliderCameraConfig, KeyName) == 0x10, "EntityColliderCameraConfig.KeyName offset mismatch");
static_assert(offsetof(EntityColliderCameraConfig, ConfigByHeight) == 0x18, "EntityColliderCameraConfig.ConfigByHeight offset mismatch");
static_assert(offsetof(EntityColliderCameraConfig, OverrideByNameList) == 0x20, "EntityColliderCameraConfig.OverrideByNameList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

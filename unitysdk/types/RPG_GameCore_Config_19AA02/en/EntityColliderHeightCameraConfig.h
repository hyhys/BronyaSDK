#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ENTITYCOLLIDERHEIGHTCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F718570)
#define RPG_GAMECORE_ENTITYCOLLIDERHEIGHTCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F718410)

namespace RPG::GameCore {
namespace offsets {
struct EntityColliderHeightCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17029u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinHeight = 0x10u;
    static constexpr ::std::size_t kField_MaxHeight = 0x14u;
    static constexpr ::std::size_t kField_OnStart = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F718570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F718410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityColliderHeightCameraConfig_TypeDefinitionIndex = 17029u;
#pragma pack(push, 1)
class EntityColliderHeightCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single MinHeight; // 0x10
    ::System::Single MaxHeight; // 0x14
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStart; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F718570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYCOLLIDERHEIGHTCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYCOLLIDERHEIGHTCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityColliderHeightCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F718410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityColliderHeightCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYCOLLIDERHEIGHTCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityColliderHeightCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYCOLLIDERHEIGHTCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityColliderHeightCameraConfig) == 0x20, "EntityColliderHeightCameraConfig size mismatch");
static_assert(offsetof(EntityColliderHeightCameraConfig, MinHeight) == 0x10, "EntityColliderHeightCameraConfig.MinHeight offset mismatch");
static_assert(offsetof(EntityColliderHeightCameraConfig, MaxHeight) == 0x14, "EntityColliderHeightCameraConfig.MaxHeight offset mismatch");
static_assert(offsetof(EntityColliderHeightCameraConfig, OnStart) == 0x18, "EntityColliderHeightCameraConfig.OnStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

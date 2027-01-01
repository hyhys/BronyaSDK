#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupLocalTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GROUPENTITYDESTROYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8380B0)
#define RPG_GAMECORE_GROUPENTITYDESTROYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F837F10)

namespace RPG::GameCore {
namespace offsets {
struct GroupEntityDestroyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22217u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstanceID = 0x10u;
    static constexpr ::std::size_t kField_IsDestroyAllEntityType = 0x14u;
    static constexpr ::std::size_t kField_SpawnEntityType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8380B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F837F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupEntityDestroyConfig_TypeDefinitionIndex = 22217u;
#pragma pack(push, 1)
class GroupEntityDestroyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 InstanceID; // 0x10
    ::System::Boolean IsDestroyAllEntityType; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::GroupLocalTargetType SpawnEntityType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8380B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPENTITYDESTROYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPENTITYDESTROYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupEntityDestroyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F837F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GroupEntityDestroyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPENTITYDESTROYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupEntityDestroyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPENTITYDESTROYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupEntityDestroyConfig) == 0x20, "GroupEntityDestroyConfig size mismatch");
static_assert(offsetof(GroupEntityDestroyConfig, InstanceID) == 0x10, "GroupEntityDestroyConfig.InstanceID offset mismatch");
static_assert(offsetof(GroupEntityDestroyConfig, IsDestroyAllEntityType) == 0x14, "GroupEntityDestroyConfig.IsDestroyAllEntityType offset mismatch");
static_assert(offsetof(GroupEntityDestroyConfig, SpawnEntityType) == 0x18, "GroupEntityDestroyConfig.SpawnEntityType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

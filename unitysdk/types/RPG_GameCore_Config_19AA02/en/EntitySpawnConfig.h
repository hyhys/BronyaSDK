#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ENTITYSPAWNCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F71B290)
#define RPG_GAMECORE_ENTITYSPAWNCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F719DA0)

namespace RPG::GameCore {
namespace offsets {
struct EntitySpawnConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20031u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NeedBlackIn = 0x10u;
    static constexpr ::std::size_t kField_BlackInDistance = 0x14u;
    static constexpr ::std::size_t kField_NeedFadeIn = 0x18u;
    static constexpr ::std::size_t kField_NeedFadeOut = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F71B290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F719DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntitySpawnConfig_TypeDefinitionIndex = 20031u;
#pragma pack(push, 1)
class EntitySpawnConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean NeedBlackIn; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single BlackInDistance; // 0x14
    ::System::Boolean NeedFadeIn; // 0x18
    ::System::Boolean NeedFadeOut; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F71B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYSPAWNCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYSPAWNCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntitySpawnConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F719DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntitySpawnConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYSPAWNCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntitySpawnConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYSPAWNCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntitySpawnConfig) == 0x20, "EntitySpawnConfig size mismatch");
static_assert(offsetof(EntitySpawnConfig, NeedBlackIn) == 0x10, "EntitySpawnConfig.NeedBlackIn offset mismatch");
static_assert(offsetof(EntitySpawnConfig, BlackInDistance) == 0x14, "EntitySpawnConfig.BlackInDistance offset mismatch");
static_assert(offsetof(EntitySpawnConfig, NeedFadeIn) == 0x18, "EntitySpawnConfig.NeedFadeIn offset mismatch");
static_assert(offsetof(EntitySpawnConfig, NeedFadeOut) == 0x19, "EntitySpawnConfig.NeedFadeOut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

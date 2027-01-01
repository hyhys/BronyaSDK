#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ENTITYRUNTIMEREPLACEARTPREFABCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F71B100)
#define RPG_GAMECORE_ENTITYRUNTIMEREPLACEARTPREFABCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F71B020)

namespace RPG::GameCore {
namespace offsets {
struct EntityRuntimeReplaceArtPrefabConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19918u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F71B100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F71B020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityRuntimeReplaceArtPrefabConfig_TypeDefinitionIndex = 19918u;
#pragma pack(push, 1)
class EntityRuntimeReplaceArtPrefabConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::EntityRuntimeReplaceArtPrefab*>* Config; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F71B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYRUNTIMEREPLACEARTPREFABCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYRUNTIMEREPLACEARTPREFABCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityRuntimeReplaceArtPrefabConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F71B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityRuntimeReplaceArtPrefabConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYRUNTIMEREPLACEARTPREFABCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityRuntimeReplaceArtPrefabConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYRUNTIMEREPLACEARTPREFABCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityRuntimeReplaceArtPrefabConfig) == 0x18, "EntityRuntimeReplaceArtPrefabConfig size mismatch");
static_assert(offsetof(EntityRuntimeReplaceArtPrefabConfig, Config) == 0x10, "EntityRuntimeReplaceArtPrefabConfig.Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

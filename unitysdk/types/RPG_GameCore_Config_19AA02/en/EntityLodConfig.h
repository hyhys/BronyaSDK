#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ENTITYLODCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F718CC0)
#define RPG_GAMECORE_ENTITYLODCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F718B70)

namespace RPG::GameCore {
namespace offsets {
struct EntityLodConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20028u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_SubObjAsset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F718CC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F718B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityLodConfig_TypeDefinitionIndex = 20028u;
#pragma pack(push, 1)
class EntityLodConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* SubObjAsset; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F718CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F718B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityLodConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityLodConfig) == 0x20, "EntityLodConfig size mismatch");
static_assert(offsetof(EntityLodConfig, PrefabPath) == 0x10, "EntityLodConfig.PrefabPath offset mismatch");
static_assert(offsetof(EntityLodConfig, SubObjAsset) == 0x18, "EntityLodConfig.SubObjAsset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

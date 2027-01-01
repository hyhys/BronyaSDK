#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ENTITYLODMODELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F71A2C0)
#define RPG_GAMECORE_ENTITYLODMODELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F719FB0)
#define RPG_GAMECORE_ENTITYLODMODELCONFIG_FAKJGCAPKLM_OFFSET UNITYSDK_OFFSET(0x1F71A2F0)

namespace RPG::GameCore {
namespace offsets {
struct EntityLodModelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20030u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuntimeName = 0x10u;
    static constexpr ::std::size_t kField_LocalPosition = 0x18u;
    static constexpr ::std::size_t kField_LocalScale = 0x24u;
    static constexpr ::std::size_t kField_LocalRotation = 0x30u;
    static constexpr ::std::size_t kField_LodPath = 0x40u;
    static constexpr ::std::size_t kField_MeshLodPath = 0x48u;
    static constexpr ::std::size_t kField_MeshLodRedirect = 0x50u;
    static constexpr ::std::size_t kField_ArtNodeLodQuality = 0x58u;
    static constexpr ::std::size_t kField_m_RuntimeNameCache = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F71A2C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F719FB0u;
    static constexpr ::std::uintptr_t kRva_FAKJGCAPKLM = 0x1F71A2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityLodModelConfig_TypeDefinitionIndex = 20030u;
#pragma pack(push, 1)
class EntityLodModelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* RuntimeName; // 0x10
    ::RPG::MVector3 LocalPosition; // 0x18
    ::RPG::MVector3 LocalScale; // 0x24
    ::RPG::MVector3 LocalRotation; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::System::String*>* LodPath; // 0x40
    ::Il2CppDictionary<::System::String*, ::System::String*>* MeshLodPath; // 0x48
    ::Il2CppArray<::System::Int32>* MeshLodRedirect; // 0x50
    ::System::String* ArtNodeLodQuality; // 0x58
    ::System::String* m_RuntimeNameCache; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F71A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODMODELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODMODELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodModelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F719FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityLodModelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODMODELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityLodModelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODMODELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FAKJGCAPKLM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FAKJGCAPKLM { static constexpr ::std::uintptr_t rva = 0x1F71A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAKJGCAPKLM"; using Fn = Fn_FAKJGCAPKLM; };
    ::System::String* FAKJGCAPKLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYLODMODELCONFIG_FAKJGCAPKLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYLODMODELCONFIG_FAKJGCAPKLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityLodModelConfig) == 0x68, "EntityLodModelConfig size mismatch");
static_assert(offsetof(EntityLodModelConfig, RuntimeName) == 0x10, "EntityLodModelConfig.RuntimeName offset mismatch");
static_assert(offsetof(EntityLodModelConfig, LocalPosition) == 0x18, "EntityLodModelConfig.LocalPosition offset mismatch");
static_assert(offsetof(EntityLodModelConfig, LocalScale) == 0x24, "EntityLodModelConfig.LocalScale offset mismatch");
static_assert(offsetof(EntityLodModelConfig, LocalRotation) == 0x30, "EntityLodModelConfig.LocalRotation offset mismatch");
static_assert(offsetof(EntityLodModelConfig, LodPath) == 0x40, "EntityLodModelConfig.LodPath offset mismatch");
static_assert(offsetof(EntityLodModelConfig, MeshLodPath) == 0x48, "EntityLodModelConfig.MeshLodPath offset mismatch");
static_assert(offsetof(EntityLodModelConfig, MeshLodRedirect) == 0x50, "EntityLodModelConfig.MeshLodRedirect offset mismatch");
static_assert(offsetof(EntityLodModelConfig, ArtNodeLodQuality) == 0x58, "EntityLodModelConfig.ArtNodeLodQuality offset mismatch");
static_assert(offsetof(EntityLodModelConfig, m_RuntimeNameCache) == 0x60, "EntityLodModelConfig.m_RuntimeNameCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/un/UniverseData__SubNavMapCreateState.h"

#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC50E0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xEDC5120)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xEDC5130)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_SET_PARENT_OFFSET UNITYSDK_OFFSET(0xEDC5140)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_STATE_OFFSET UNITYSDK_OFFSET(0xEDC5150)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_SET_STATE_OFFSET UNITYSDK_OFFSET(0xEDC5160)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xEDC5170)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xEDC5180)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xEDC5190)

namespace RPG::Client::NavMap {
namespace offsets {
struct UniverseData__SameFloorSubNavMapBuildNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78030u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Instance_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Parent_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Children_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC50E0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xEDC5120u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0xEDC5130u;
    static constexpr ::std::uintptr_t kRva_set_Parent = 0xEDC5140u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xEDC5150u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xEDC5160u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xEDC5170u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xEDC5180u;
    static constexpr ::std::uintptr_t kRva_get_Children = 0xEDC5190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniverseData__SameFloorSubNavMapBuildNode_TypeDefinitionIndex = 78030u;
#pragma pack(push, 1)
class UniverseData__SameFloorSubNavMapBuildNode : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::ISubNavMap* m_Instance_k_u_BackingField; // 0x10
    ::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode* m_Parent_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>* m_Children_k_u_BackingField; // 0x20
    ::RPG::GameCore::LevelFloorBakedSubmapInfo* m_Config_k_u_BackingField; // 0x28
    ::RPG::Client::NavMap::UniverseData__SubNavMapCreateState m_State_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelFloorBakedSubmapInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelFloorBakedSubmapInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelFloorBakedSubmapInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::LevelFloorBakedSubmapInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xEDC5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::LevelFloorBakedSubmapInfo* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelFloorBakedSubmapInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parent = ::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0xEDC5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Parent = ::System::Void (*)(void*, ::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode*, const ::MethodInfo*);
    struct Hook_set_Parent { static constexpr ::std::uintptr_t rva = 0xEDC5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Parent"; using Fn = Fn_set_Parent; };
    ::System::Void set_Parent(::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::NavMap::UniverseData__SubNavMapCreateState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xEDC5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::NavMap::UniverseData__SubNavMapCreateState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::UniverseData__SubNavMapCreateState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::NavMap::UniverseData__SubNavMapCreateState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xEDC5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::NavMap::UniverseData__SubNavMapCreateState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::UniverseData__SubNavMapCreateState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::NavMap::ISubNavMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xEDC5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    ::RPG::Client::NavMap::ISubNavMap* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ISubNavMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_INSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(void*, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xEDC5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    ::System::Void set_Instance(::RPG::Client::NavMap::ISubNavMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_SET_INSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Children = ::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Children { static constexpr ::std::uintptr_t rva = 0xEDC5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Children"; using Fn = Fn_get_Children; };
    ::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>* get_Children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SAMEFLOORSUBNAVMAPBUILDNODE_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniverseData__SameFloorSubNavMapBuildNode) == 0x38, "UniverseData__SameFloorSubNavMapBuildNode size mismatch");
static_assert(offsetof(UniverseData__SameFloorSubNavMapBuildNode, m_Instance_k_u_BackingField) == 0x10, "UniverseData__SameFloorSubNavMapBuildNode.m_Instance_k_u_BackingField offset mismatch");
static_assert(offsetof(UniverseData__SameFloorSubNavMapBuildNode, m_Parent_k_u_BackingField) == 0x18, "UniverseData__SameFloorSubNavMapBuildNode.m_Parent_k_u_BackingField offset mismatch");
static_assert(offsetof(UniverseData__SameFloorSubNavMapBuildNode, m_Children_k_u_BackingField) == 0x20, "UniverseData__SameFloorSubNavMapBuildNode.m_Children_k_u_BackingField offset mismatch");
static_assert(offsetof(UniverseData__SameFloorSubNavMapBuildNode, m_Config_k_u_BackingField) == 0x28, "UniverseData__SameFloorSubNavMapBuildNode.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(UniverseData__SameFloorSubNavMapBuildNode, m_State_k_u_BackingField) == 0x30, "UniverseData__SameFloorSubNavMapBuildNode.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap

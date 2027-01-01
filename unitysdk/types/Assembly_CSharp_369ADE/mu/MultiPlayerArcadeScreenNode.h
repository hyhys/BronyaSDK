#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xF140C80)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF140600)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF140640)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF140880)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_SWITCHNODES_OFFSET UNITYSDK_OFFSET(0xF140690)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_SWITCHTODEFAULTNODES_OFFSET UNITYSDK_OFFSET(0xF140AA0)
#define RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_SWITCHTOSCENETVNODES_OFFSET UNITYSDK_OFFSET(0xF1408C0)

namespace RPG::Client::Prop {
namespace offsets {
struct MultiPlayerArcadeScreenNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82826u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultNodes = 0x18u;
    static constexpr ::std::size_t kField_sceneTVNodes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF140C80u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF140600u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF140640u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF140880u;
    static constexpr ::std::uintptr_t kRva_m_SwitchNodes = 0xF140690u;
    static constexpr ::std::uintptr_t kRva_m_SwitchToDefaultNodes = 0xF140AA0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchToSceneTVNodes = 0xF1408C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPlayerArcadeScreenNode_TypeDefinitionIndex = 82826u;
#pragma pack(push, 1)
class MultiPlayerArcadeScreenNode : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::Prop::MultiPlayerArcadeScreenNode__u_u_c;
    ::Il2CppList<::UnityEngine::Transform*>* defaultNodes; // 0x18
    ::Il2CppList<::UnityEngine::Transform*>* sceneTVNodes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF140C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF140600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF140640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF140880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchNodes { static constexpr ::std::uintptr_t rva = 0xF140690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchNodes"; using Fn = Fn_m_SwitchNodes; };
    ::System::Void m_SwitchNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_SWITCHNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_SWITCHNODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchToDefaultNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchToDefaultNodes { static constexpr ::std::uintptr_t rva = 0xF140AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToDefaultNodes"; using Fn = Fn_m_SwitchToDefaultNodes; };
    ::System::Void m_SwitchToDefaultNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_SWITCHTODEFAULTNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_SWITCHTODEFAULTNODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchToSceneTVNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchToSceneTVNodes { static constexpr ::std::uintptr_t rva = 0xF1408C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchToSceneTVNodes"; using Fn = Fn_m_SwitchToSceneTVNodes; };
    ::System::Void m_SwitchToSceneTVNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_SWITCHTOSCENETVNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MULTIPLAYERARCADESCREENNODE_SWITCHTOSCENETVNODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPlayerArcadeScreenNode) == 0x28, "MultiPlayerArcadeScreenNode size mismatch");
static_assert(offsetof(MultiPlayerArcadeScreenNode, defaultNodes) == 0x18, "MultiPlayerArcadeScreenNode.defaultNodes offset mismatch");
static_assert(offsetof(MultiPlayerArcadeScreenNode, sceneTVNodes) == 0x20, "MultiPlayerArcadeScreenNode.sceneTVNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF20A8F0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xF20A3E0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF20A500)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_ROTATE_OFFSET UNITYSDK_OFFSET(0xF2052E0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_REMOVEROTATE_OFFSET UNITYSDK_OFFSET(0xF207B20)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xF20A620)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_ONROTATEREMOVE_OFFSET UNITYSDK_OFFSET(0xF20A7F0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_HIAOGJPGNMJ_OFFSET UNITYSDK_OFFSET(0xF20A860)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassPuzzleRotateProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83616u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateRoot = 0x18u;
    static constexpr ::std::size_t kField_KKCNMLOOPHE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF20A8F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF20A3E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF20A500u;
    static constexpr ::std::uintptr_t kRva_Rotate = 0xF2052E0u;
    static constexpr ::std::uintptr_t kRva_RemoveRotate = 0xF207B20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF20A620u;
    static constexpr ::std::uintptr_t kRva_m_OnRotateRemove = 0xF20A7F0u;
    static constexpr ::std::uintptr_t kRva_HIAOGJPGNMJ = 0xF20A860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassPuzzleRotateProxy_TypeDefinitionIndex = 83616u;
#pragma pack(push, 1)
class WormCompassPuzzleRotateProxy : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* RotateRoot; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* KKCNMLOOPHE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF20A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF20A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF20A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Rotate = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Rotate { static constexpr ::std::uintptr_t rva = 0xF2052E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate; };
    ::System::Void Rotate(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_ROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_ROTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveRotate = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveRotate { static constexpr ::std::uintptr_t rva = 0xF207B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRotate"; using Fn = Fn_RemoveRotate; };
    ::System::Void RemoveRotate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_REMOVEROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_REMOVEROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF20A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRotateRemove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRotateRemove { static constexpr ::std::uintptr_t rva = 0xF20A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRotateRemove"; using Fn = Fn_m_OnRotateRemove; };
    ::System::Void m_OnRotateRemove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_ONROTATEREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_ONROTATEREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIAOGJPGNMJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HIAOGJPGNMJ { static constexpr ::std::uintptr_t rva = 0xF20A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIAOGJPGNMJ"; using Fn = Fn_HIAOGJPGNMJ; };
    ::System::Void HIAOGJPGNMJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_HIAOGJPGNMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEROTATEPROXY_HIAOGJPGNMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassPuzzleRotateProxy) == 0x28, "WormCompassPuzzleRotateProxy size mismatch");
static_assert(offsetof(WormCompassPuzzleRotateProxy, RotateRoot) == 0x18, "WormCompassPuzzleRotateProxy.RotateRoot offset mismatch");
static_assert(offsetof(WormCompassPuzzleRotateProxy, KKCNMLOOPHE) == 0x20, "WormCompassPuzzleRotateProxy.KKCNMLOOPHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop

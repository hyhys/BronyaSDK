#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOTVSCREENLOD_CTOR_OFFSET UNITYSDK_OFFSET(0xEC70370)
#define RPG_CLIENT_MONOTVSCREENLOD_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC701A0)
#define RPG_CLIENT_MONOTVSCREENLOD_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC70220)
#define RPG_CLIENT_MONOTVSCREENLOD_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC70280)
#define RPG_CLIENT_MONOTVSCREENLOD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC702D0)
#define RPG_CLIENT_MONOTVSCREENLOD_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEC70360)

namespace RPG::Client {
namespace offsets {
struct MonoTVScreenLod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73939u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeyPerProp = 0x18u;
    static constexpr ::std::size_t kField_videoPlayerLod0 = 0x20u;
    static constexpr ::std::size_t kField_framePlayerLod1 = 0x28u;
    static constexpr ::std::size_t kField_m_Behavior = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC70370u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC701A0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC70220u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC70280u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC702D0u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEC70360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTVScreenLod_TypeDefinitionIndex = 73939u;
#pragma pack(push, 1)
class MonoTVScreenLod : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* KeyPerProp; // 0x18
    ::UnityEngine::GameObject* videoPlayerLod0; // 0x20
    ::Il2CppArray<::UnityEngine::GameObject*>* framePlayerLod1; // 0x28
    ::NGPNLKHIIMN* m_Behavior; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC70370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENLOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENLOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC701A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENLOD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENLOD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC70220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENLOD_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENLOD_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC70280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENLOD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENLOD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC702D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENLOD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENLOD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::NGPNLKHIIMN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEC70360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::NGPNLKHIIMN* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENLOD_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGPNLKHIIMN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENLOD_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTVScreenLod) == 0x38, "MonoTVScreenLod size mismatch");
static_assert(offsetof(MonoTVScreenLod, KeyPerProp) == 0x18, "MonoTVScreenLod.KeyPerProp offset mismatch");
static_assert(offsetof(MonoTVScreenLod, videoPlayerLod0) == 0x20, "MonoTVScreenLod.videoPlayerLod0 offset mismatch");
static_assert(offsetof(MonoTVScreenLod, framePlayerLod1) == 0x28, "MonoTVScreenLod.framePlayerLod1 offset mismatch");
static_assert(offsetof(MonoTVScreenLod, m_Behavior) == 0x30, "MonoTVScreenLod.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

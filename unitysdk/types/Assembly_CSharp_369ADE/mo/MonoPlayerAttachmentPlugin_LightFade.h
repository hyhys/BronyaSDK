#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5EDB0)
#define RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xEC5ECB0)
#define RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_GET_ISTICKABLE_OFFSET UNITYSDK_OFFSET(0xEC5E8E0)
#define RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_ONALLOC_OFFSET UNITYSDK_OFFSET(0xEC5E590)
#define RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xEC5E740)
#define RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_ONTICK_OFFSET UNITYSDK_OFFSET(0xEC5E8F0)
#define RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC5ED40)
#define RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_CMJNCKOBBAA_OFFSET UNITYSDK_OFFSET(0xEC5ECC0)

namespace RPG::Client {
namespace offsets {
struct MonoPlayerAttachmentPlugin_LightFade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62584u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Light = 0x18u;
    static constexpr ::std::size_t kField_FadeInTime = 0x20u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x24u;
    static constexpr ::std::size_t kField_BEOKAJGHBII = 0x28u;
    static constexpr ::std::size_t kField_IFHGALODPJJ = 0x2Cu;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5EDB0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xEC5ECB0u;
    static constexpr int kSlot_get_Priority = 4;
    static constexpr ::std::uintptr_t kRva_get_IsTickable = 0xEC5E8E0u;
    static constexpr int kSlot_get_IsTickable = 5;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xEC5E590u;
    static constexpr int kSlot_OnAlloc = 6;
    static constexpr ::std::uintptr_t kRva_OnRelease = 0xEC5E740u;
    static constexpr int kSlot_OnRelease = 7;
    static constexpr ::std::uintptr_t kRva_OnTick = 0xEC5E8F0u;
    static constexpr int kSlot_OnTick = 8;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC5ED40u;
    static constexpr ::std::uintptr_t kRva_CMJNCKOBBAA = 0xEC5ECC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPlayerAttachmentPlugin_LightFade_TypeDefinitionIndex = 62584u;
#pragma pack(push, 1)
class MonoPlayerAttachmentPlugin_LightFade : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_FadeOut_d_u_8 = ::RPG::Client::MonoPlayerAttachmentPlugin_LightFade__u_u_FadeOut_d_u_8;
    ::UnityEngine::Light* Light; // 0x18
    ::System::Single FadeInTime; // 0x20
    ::System::Single FadeOutTime; // 0x24
    ::System::Single BEOKAJGHBII; // 0x28
    ::System::Single IFHGALODPJJ; // 0x2C
    ::RPG::Client::MonoPlayerAttachmentController* CPIIOIPAAKK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xEC5ECB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsTickable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTickable { static constexpr ::std::uintptr_t rva = 0xEC5E8E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsTickable"; using Fn = Fn_get_IsTickable; };
    ::System::Boolean get_IsTickable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_GET_ISTICKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_GET_ISTICKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTickable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, ::RPG::Client::MonoPlayerAttachmentController*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xEC5E590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(::RPG::Client::MonoPlayerAttachmentController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoPlayerAttachmentController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_ONALLOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc(::RPG::Client::MonoPlayerAttachmentController* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRelease { static constexpr ::std::uintptr_t rva = 0xEC5E740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnRelease"; using Fn = Fn_OnRelease; };
    ::System::Void OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTick { static constexpr ::std::uintptr_t rva = 0xEC5E8F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnTick"; using Fn = Fn_OnTick; };
    ::System::Void OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC5ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMJNCKOBBAA = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CMJNCKOBBAA { static constexpr ::std::uintptr_t rva = 0xEC5ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMJNCKOBBAA"; using Fn = Fn_CMJNCKOBBAA; };
    ::System::Collections::IEnumerator* CMJNCKOBBAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_CMJNCKOBBAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPLAYERATTACHMENTPLUGIN_LIGHTFADE_CMJNCKOBBAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPlayerAttachmentPlugin_LightFade) == 0x38, "MonoPlayerAttachmentPlugin_LightFade size mismatch");
static_assert(offsetof(MonoPlayerAttachmentPlugin_LightFade, Light) == 0x18, "MonoPlayerAttachmentPlugin_LightFade.Light offset mismatch");
static_assert(offsetof(MonoPlayerAttachmentPlugin_LightFade, FadeInTime) == 0x20, "MonoPlayerAttachmentPlugin_LightFade.FadeInTime offset mismatch");
static_assert(offsetof(MonoPlayerAttachmentPlugin_LightFade, FadeOutTime) == 0x24, "MonoPlayerAttachmentPlugin_LightFade.FadeOutTime offset mismatch");
static_assert(offsetof(MonoPlayerAttachmentPlugin_LightFade, BEOKAJGHBII) == 0x28, "MonoPlayerAttachmentPlugin_LightFade.BEOKAJGHBII offset mismatch");
static_assert(offsetof(MonoPlayerAttachmentPlugin_LightFade, IFHGALODPJJ) == 0x2C, "MonoPlayerAttachmentPlugin_LightFade.IFHGALODPJJ offset mismatch");
static_assert(offsetof(MonoPlayerAttachmentPlugin_LightFade, CPIIOIPAAKK) == 0x30, "MonoPlayerAttachmentPlugin_LightFade.CPIIOIPAAKK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

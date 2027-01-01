#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD1260)
#define RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDFD0750)
#define RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFD0BB0)
#define RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_CHANGEUIRENDERQUEUE_OFFSET UNITYSDK_OFFSET(0xDFD07B0)
#define RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_REVERTUIRENDERQUEUE_OFFSET UNITYSDK_OFFSET(0xDFD0C00)
#define RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_PKBPPCPPIKD_OFFSET UNITYSDK_OFFSET(0xDFD0F80)

namespace RPG::Client {
namespace offsets {
struct DisableUIPostProcessBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76066u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKCDLOOEGPF = 0x18u;
    static constexpr ::std::size_t kField_KIMCMPCIGDK = 0x20u;
    static constexpr ::std::size_t kField_BAAKGHHFBNL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD1260u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDFD0750u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDFD0BB0u;
    static constexpr ::std::uintptr_t kRva_ChangeUIRenderQueue = 0xDFD07B0u;
    static constexpr ::std::uintptr_t kRva_RevertUIRenderQueue = 0xDFD0C00u;
    static constexpr ::std::uintptr_t kRva_PKBPPCPPIKD = 0xDFD0F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DisableUIPostProcessBehaviour_TypeDefinitionIndex = 76066u;
#pragma pack(push, 1)
class DisableUIPostProcessBehaviour : public ::UnityEngine::MonoBehaviour {
public:
    using FNKPGGMPEGD = ::RPG::Client::DisableUIPostProcessBehaviour__FNKPGGMPEGD;
    ::Il2CppDictionary<::UnityEngine::UI::Graphic*, ::RPG::Client::DisableUIPostProcessBehaviour__FNKPGGMPEGD*>* CKCDLOOEGPF; // 0x18
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::DisableUIPostProcessBehaviour__FNKPGGMPEGD*>* KIMCMPCIGDK; // 0x20
    ::System::Boolean BAAKGHHFBNL; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDFD0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDFD0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeUIRenderQueue = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ChangeUIRenderQueue { static constexpr ::std::uintptr_t rva = 0xDFD07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeUIRenderQueue"; using Fn = Fn_ChangeUIRenderQueue; };
    ::System::Void ChangeUIRenderQueue(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_CHANGEUIRENDERQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_CHANGEUIRENDERQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RevertUIRenderQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RevertUIRenderQueue { static constexpr ::std::uintptr_t rva = 0xDFD0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertUIRenderQueue"; using Fn = Fn_RevertUIRenderQueue; };
    ::System::Void RevertUIRenderQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_REVERTUIRENDERQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_REVERTUIRENDERQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKBPPCPPIKD = ::RPG::Client::DisableUIPostProcessBehaviour__FNKPGGMPEGD* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_PKBPPCPPIKD { static constexpr ::std::uintptr_t rva = 0xDFD0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKBPPCPPIKD"; using Fn = Fn_PKBPPCPPIKD; };
    ::RPG::Client::DisableUIPostProcessBehaviour__FNKPGGMPEGD* PKBPPCPPIKD(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_PKBPPCPPIKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DisableUIPostProcessBehaviour__FNKPGGMPEGD* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISABLEUIPOSTPROCESSBEHAVIOUR_PKBPPCPPIKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DisableUIPostProcessBehaviour) == 0x30, "DisableUIPostProcessBehaviour size mismatch");
static_assert(offsetof(DisableUIPostProcessBehaviour, CKCDLOOEGPF) == 0x18, "DisableUIPostProcessBehaviour.CKCDLOOEGPF offset mismatch");
static_assert(offsetof(DisableUIPostProcessBehaviour, KIMCMPCIGDK) == 0x20, "DisableUIPostProcessBehaviour.KIMCMPCIGDK offset mismatch");
static_assert(offsetof(DisableUIPostProcessBehaviour, BAAKGHHFBNL) == 0x28, "DisableUIPostProcessBehaviour.BAAKGHHFBNL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

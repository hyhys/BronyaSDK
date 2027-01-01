#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUI3DMODELSHADOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEC7C500)
#define RPG_CLIENT_MONOUI3DMODELSHADOW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC7C0D0)
#define RPG_CLIENT_MONOUI3DMODELSHADOW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC7C1C0)
#define RPG_CLIENT_MONOUI3DMODELSHADOW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC7C250)
#define RPG_CLIENT_MONOUI3DMODELSHADOW_SETSHADOWCASTINGENABLED_OFFSET UNITYSDK_OFFSET(0xEC7C160)
#define RPG_CLIENT_MONOUI3DMODELSHADOW_REFRESHSHADOW_OFFSET UNITYSDK_OFFSET(0xEC7C2E0)

namespace RPG::Client {
namespace offsets {
struct MonoUI3DModelShadow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76326u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsShadowCastingEnabled = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC7C500u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC7C0D0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC7C1C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC7C250u;
    static constexpr ::std::uintptr_t kRva_SetShadowCastingEnabled = 0xEC7C160u;
    static constexpr ::std::uintptr_t kRva_m_RefreshShadow = 0xEC7C2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUI3DModelShadow_TypeDefinitionIndex = 76326u;
#pragma pack(push, 1)
class MonoUI3DModelShadow : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_IsShadowCastingEnabled; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC7C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DMODELSHADOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DMODELSHADOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC7C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DMODELSHADOW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DMODELSHADOW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC7C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DMODELSHADOW_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DMODELSHADOW_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC7C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DMODELSHADOW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DMODELSHADOW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShadowCastingEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShadowCastingEnabled { static constexpr ::std::uintptr_t rva = 0xEC7C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowCastingEnabled"; using Fn = Fn_SetShadowCastingEnabled; };
    ::System::Void SetShadowCastingEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DMODELSHADOW_SETSHADOWCASTINGENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DMODELSHADOW_SETSHADOWCASTINGENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshShadow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshShadow { static constexpr ::std::uintptr_t rva = 0xEC7C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshShadow"; using Fn = Fn_m_RefreshShadow; };
    ::System::Void m_RefreshShadow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DMODELSHADOW_REFRESHSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DMODELSHADOW_REFRESHSHADOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUI3DModelShadow) == 0x20, "MonoUI3DModelShadow size mismatch");
static_assert(offsetof(MonoUI3DModelShadow, m_IsShadowCastingEnabled) == 0x18, "MonoUI3DModelShadow.m_IsShadowCastingEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

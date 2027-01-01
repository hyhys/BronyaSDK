#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVEDETECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xD55F0C0)
#define RPG_CLIENT_ACTIVEDETECTION_REMOVEALLLISTENERS_OFFSET UNITYSDK_OFFSET(0xD55EE70)
#define RPG_CLIENT_ACTIVEDETECTION_ADDACTIVELISTENER_OFFSET UNITYSDK_OFFSET(0xD55EF60)
#define RPG_CLIENT_ACTIVEDETECTION_ADDDEACTIVELISTENER_OFFSET UNITYSDK_OFFSET(0xD55EFC0)
#define RPG_CLIENT_ACTIVEDETECTION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD55F020)
#define RPG_CLIENT_ACTIVEDETECTION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD55F070)

namespace RPG::Client {
namespace offsets {
struct ActiveDetection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76127u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnActive = 0x18u;
    static constexpr ::std::size_t kField_m_OnDeactive = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55F0C0u;
    static constexpr ::std::uintptr_t kRva_RemoveAllListeners = 0xD55EE70u;
    static constexpr ::std::uintptr_t kRva_AddActiveListener = 0xD55EF60u;
    static constexpr ::std::uintptr_t kRva_AddDeactiveListener = 0xD55EFC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD55F020u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD55F070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveDetection_TypeDefinitionIndex = 76127u;
#pragma pack(push, 1)
class ActiveDetection : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Events::UnityEvent* m_OnActive; // 0x18
    ::UnityEngine::Events::UnityEvent* m_OnDeactive; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEDETECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEDETECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAllListeners = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllListeners { static constexpr ::std::uintptr_t rva = 0xD55EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllListeners"; using Fn = Fn_RemoveAllListeners; };
    ::System::Void RemoveAllListeners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEDETECTION_REMOVEALLLISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEDETECTION_REMOVEALLLISTENERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddActiveListener = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddActiveListener { static constexpr ::std::uintptr_t rva = 0xD55EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddActiveListener"; using Fn = Fn_AddActiveListener; };
    ::System::Void AddActiveListener(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEDETECTION_ADDACTIVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEDETECTION_ADDACTIVELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDeactiveListener = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddDeactiveListener { static constexpr ::std::uintptr_t rva = 0xD55EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDeactiveListener"; using Fn = Fn_AddDeactiveListener; };
    ::System::Void AddDeactiveListener(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEDETECTION_ADDDEACTIVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEDETECTION_ADDDEACTIVELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD55F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEDETECTION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEDETECTION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD55F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEDETECTION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEDETECTION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveDetection) == 0x28, "ActiveDetection size mismatch");
static_assert(offsetof(ActiveDetection, m_OnActive) == 0x18, "ActiveDetection.m_OnActive offset mismatch");
static_assert(offsetof(ActiveDetection, m_OnDeactive) == 0x20, "ActiveDetection.m_OnDeactive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0xECC7D60)
#define RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_GET_OFFSET UNITYSDK_OFFSET(0xECC76E0)
#define RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_INITEFFECTMOTION_OFFSET UNITYSDK_OFFSET(0xECC77F0)
#define RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xECC7B80)
#define RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xECC7C80)
#define RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_CREATEEFFECTMOTION_OFFSET UNITYSDK_OFFSET(0xECC7950)
#define RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_ENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xECC7CD0)

namespace RPG::Client::Motions {
namespace offsets {
struct MonoEffectMotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76850u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onMotionEnd = 0x18u;
    static constexpr ::std::size_t kField_m_IsInit = 0x20u;
    static constexpr ::std::size_t kField_m_Motion = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC7D60u;
    static constexpr ::std::uintptr_t kRva_Get = 0xECC76E0u;
    static constexpr ::std::uintptr_t kRva_InitEffectMotion = 0xECC77F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xECC7B80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xECC7C80u;
    static constexpr ::std::uintptr_t kRva_m_CreateEffectMotion = 0xECC7950u;
    static constexpr ::std::uintptr_t kRva_m_EndCallback = 0xECC7CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectMotion_TypeDefinitionIndex = 76850u;
#pragma pack(push, 1)
class MonoEffectMotion : public ::UnityEngine::MonoBehaviour {
public:
    using VoidDelegate = ::RPG::Client::Motions::MonoEffectMotion__VoidDelegate;
    ::RPG::Client::Motions::MonoEffectMotion__VoidDelegate* onMotionEnd; // 0x18
    ::System::Boolean m_IsInit; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::LEEEMFAEDLN* m_Motion; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::Motions::MonoEffectMotion* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xECC76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::Motions::MonoEffectMotion* Get(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Motions::MonoEffectMotion* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitEffectMotion = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InitEffectMotion { static constexpr ::std::uintptr_t rva = 0xECC77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEffectMotion"; using Fn = Fn_InitEffectMotion; };
    ::System::Void InitEffectMotion(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_INITEFFECTMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_INITEFFECTMOTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xECC7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xECC7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateEffectMotion = ::LEEEMFAEDLN* (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CreateEffectMotion { static constexpr ::std::uintptr_t rva = 0xECC7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEffectMotion"; using Fn = Fn_m_CreateEffectMotion; };
    ::LEEEMFAEDLN* m_CreateEffectMotion(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_CREATEEFFECTMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_CREATEEFFECTMOTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_EndCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndCallback { static constexpr ::std::uintptr_t rva = 0xECC7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndCallback"; using Fn = Fn_m_EndCallback; };
    ::System::Void m_EndCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_ENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOEFFECTMOTION_ENDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectMotion) == 0x30, "MonoEffectMotion size mismatch");
static_assert(offsetof(MonoEffectMotion, onMotionEnd) == 0x18, "MonoEffectMotion.onMotionEnd offset mismatch");
static_assert(offsetof(MonoEffectMotion, m_IsInit) == 0x20, "MonoEffectMotion.m_IsInit offset mismatch");
static_assert(offsetof(MonoEffectMotion, m_Motion) == 0x28, "MonoEffectMotion.m_Motion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Motions

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5F410)
#define RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEC5F060)
#define RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_MEJILMGLMOC_OFFSET UNITYSDK_OFFSET(0xEC5F330)
#define RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC5F2B0)

namespace RPG::Client {
namespace offsets {
struct MonoPrefabLightFadeInOutBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74118u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetLights = 0x38u;
    static constexpr ::std::size_t kField_m_TargetLightsIntensity = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5F410u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEC5F060u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_MEJILMGLMOC = 0xEC5F330u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xEC5F2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPrefabLightFadeInOutBehavior_TypeDefinitionIndex = 74118u;
#pragma pack(push, 1)
class MonoPrefabLightFadeInOutBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::Il2CppArray<::UnityEngine::Light*>* m_TargetLights; // 0x38
    ::Il2CppArray<::System::Single>* m_TargetLightsIntensity; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEC5F060u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_MEJILMGLMOC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MEJILMGLMOC { static constexpr ::std::uintptr_t rva = 0xEC5F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJILMGLMOC"; using Fn = Fn_MEJILMGLMOC; };
    ::System::Void MEJILMGLMOC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_MEJILMGLMOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_MEJILMGLMOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::MonoPrefabLightFadeInOutMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xEC5F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::MonoPrefabLightFadeInOutMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoPrefabLightFadeInOutMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABLIGHTFADEINOUTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPrefabLightFadeInOutBehavior) == 0x48, "MonoPrefabLightFadeInOutBehavior size mismatch");
static_assert(offsetof(MonoPrefabLightFadeInOutBehavior, m_TargetLights) == 0x38, "MonoPrefabLightFadeInOutBehavior.m_TargetLights offset mismatch");
static_assert(offsetof(MonoPrefabLightFadeInOutBehavior, m_TargetLightsIntensity) == 0x40, "MonoPrefabLightFadeInOutBehavior.m_TargetLightsIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

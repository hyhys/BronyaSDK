#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEE64240)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_JMMMDANKFLP_OFFSET UNITYSDK_OFFSET(0xEE639F0)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_GHDILMPKAEA_OFFSET UNITYSDK_OFFSET(0xEE63E70)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEE63EB0)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xEE63F40)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xEE64180)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xEE641E0)
#define RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xEE63DF0)

namespace RPG::Client {
namespace offsets {
struct OptimizeVolumeBaseBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74026u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainCamera = 0x38u;
    static constexpr ::std::size_t kField_m_FadeDuration = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE64240u;
    static constexpr ::std::uintptr_t kRva_JMMMDANKFLP = 0xEE639F0u;
    static constexpr ::std::uintptr_t kRva_GHDILMPKAEA = 0xEE63E70u;
    static constexpr int kSlot_GHDILMPKAEA = 32;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEE63EB0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEE63F40u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xEE64180u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xEE641E0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xEE63DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptimizeVolumeBaseBehavior_TypeDefinitionIndex = 74026u;
#pragma pack(push, 1)
class OptimizeVolumeBaseBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Camera* m_MainCamera; // 0x38
    ::System::Single m_FadeDuration; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE64240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMMMDANKFLP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JMMMDANKFLP { static constexpr ::std::uintptr_t rva = 0xEE639F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMMDANKFLP"; using Fn = Fn_JMMMDANKFLP; };
    ::System::Boolean JMMMDANKFLP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_JMMMDANKFLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_JMMMDANKFLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDILMPKAEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHDILMPKAEA { static constexpr ::std::uintptr_t rva = 0xEE63E70u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GHDILMPKAEA"; using Fn = Fn_GHDILMPKAEA; };
    ::System::Void GHDILMPKAEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_GHDILMPKAEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_GHDILMPKAEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GHDILMPKAEA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEE63EB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEE63F40u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xEE64180u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xEE641E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::OptimzieVolumeBaseMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xEE63DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::OptimzieVolumeBaseMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OptimzieVolumeBaseMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIMIZEVOLUMEBASEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptimizeVolumeBaseBehavior) == 0x48, "OptimizeVolumeBaseBehavior size mismatch");
static_assert(offsetof(OptimizeVolumeBaseBehavior, m_MainCamera) == 0x38, "OptimizeVolumeBaseBehavior.m_MainCamera offset mismatch");
static_assert(offsetof(OptimizeVolumeBaseBehavior, m_FadeDuration) == 0x40, "OptimizeVolumeBaseBehavior.m_FadeDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

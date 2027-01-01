#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0BBA20)
#define RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0BBA30)
#define RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0BB1D0)
#define RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE0BB550)
#define RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_MMFIOKJJMJO_OFFSET UNITYSDK_OFFSET(0xE0BB220)
#define RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_CBJBIPNAAKF_OFFSET UNITYSDK_OFFSET(0xE0BB670)
#define RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_ANFFLAJPOMN_OFFSET UNITYSDK_OFFSET(0xE0BB8C0)

namespace RPG::Client {
namespace offsets {
struct Effect_PetalInstanceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73721u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetMesh = 0x18u;
    static constexpr ::std::size_t kField_TargetMat = 0x20u;
    static constexpr ::std::size_t kField_Color = 0x28u;
    static constexpr ::std::size_t kField_BHCOBPEHBBD = 0x38u;
    static constexpr ::std::size_t kField_PEIKACKENHJ = 0x40u;
    static constexpr ::std::size_t kField_GBGADBJMECH = 0x48u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x50u;
    static constexpr ::std::uint32_t kStatic_AMMOIPKBFIM = 0xFDF0u;
    static constexpr ::std::uint32_t kStatic_PNLOFMICNKO = 0xFDF4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0BBA20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0BBA30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0BB1D0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE0BB550u;
    static constexpr ::std::uintptr_t kRva_MMFIOKJJMJO = 0xE0BB220u;
    static constexpr ::std::uintptr_t kRva_CBJBIPNAAKF = 0xE0BB670u;
    static constexpr ::std::uintptr_t kRva_ANFFLAJPOMN = 0xE0BB8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PetalInstanceManager_TypeDefinitionIndex = 73721u;
#pragma pack(push, 1)
class Effect_PetalInstanceManager : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Mesh* TargetMesh; // 0x18
    ::UnityEngine::Material* TargetMat; // 0x20
    ::UnityEngine::Color Color; // 0x28
    ::Il2CppList<::UnityEngine::Matrix4x4>* BHCOBPEHBBD; // 0x38
    ::Il2CppList<::System::Single>* PEIKACKENHJ; // 0x40
    ::Il2CppList<::RPG::Client::Effect_PetalInstance*>* GBGADBJMECH; // 0x48
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_AMMOIPKBFIM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_PetalInstanceManager_TypeDefinitionIndex, 0xFDF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PNLOFMICNKO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_PetalInstanceManager_TypeDefinitionIndex, 0xFDF4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0BBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0BBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0BB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE0BB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMFIOKJJMJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMFIOKJJMJO { static constexpr ::std::uintptr_t rva = 0xE0BB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFIOKJJMJO"; using Fn = Fn_MMFIOKJJMJO; };
    ::System::Void MMFIOKJJMJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_MMFIOKJJMJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_MMFIOKJJMJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBJBIPNAAKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBJBIPNAAKF { static constexpr ::std::uintptr_t rva = 0xE0BB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJBIPNAAKF"; using Fn = Fn_CBJBIPNAAKF; };
    ::System::Void CBJBIPNAAKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_CBJBIPNAAKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_CBJBIPNAAKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANFFLAJPOMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANFFLAJPOMN { static constexpr ::std::uintptr_t rva = 0xE0BB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFFLAJPOMN"; using Fn = Fn_ANFFLAJPOMN; };
    ::System::Void ANFFLAJPOMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_ANFFLAJPOMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PETALINSTANCEMANAGER_ANFFLAJPOMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_PetalInstanceManager) == 0x58, "Effect_PetalInstanceManager size mismatch");
static_assert(offsetof(Effect_PetalInstanceManager, TargetMesh) == 0x18, "Effect_PetalInstanceManager.TargetMesh offset mismatch");
static_assert(offsetof(Effect_PetalInstanceManager, TargetMat) == 0x20, "Effect_PetalInstanceManager.TargetMat offset mismatch");
static_assert(offsetof(Effect_PetalInstanceManager, Color) == 0x28, "Effect_PetalInstanceManager.Color offset mismatch");
static_assert(offsetof(Effect_PetalInstanceManager, BHCOBPEHBBD) == 0x38, "Effect_PetalInstanceManager.BHCOBPEHBBD offset mismatch");
static_assert(offsetof(Effect_PetalInstanceManager, PEIKACKENHJ) == 0x40, "Effect_PetalInstanceManager.PEIKACKENHJ offset mismatch");
static_assert(offsetof(Effect_PetalInstanceManager, GBGADBJMECH) == 0x48, "Effect_PetalInstanceManager.GBGADBJMECH offset mismatch");
static_assert(offsetof(Effect_PetalInstanceManager, BMCPFHADPKJ) == 0x50, "Effect_PetalInstanceManager.BMCPFHADPKJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

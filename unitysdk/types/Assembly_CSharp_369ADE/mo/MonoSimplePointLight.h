#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoSimplePointLight__PointIndex.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOSIMPLEPOINTLIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6B3A0)
#define RPG_CLIENT_MONOSIMPLEPOINTLIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC6AF00)
#define RPG_CLIENT_MONOSIMPLEPOINTLIGHT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC6AF60)
#define RPG_CLIENT_MONOSIMPLEPOINTLIGHT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC6B0A0)
#define RPG_CLIENT_MONOSIMPLEPOINTLIGHT_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xEC6B2F0)

namespace RPG::Client {
namespace offsets {
struct MonoSimplePointLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73991u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshRenderer = 0x18u;
    static constexpr ::std::size_t kField_pointIndex = 0x20u;
    static constexpr ::std::size_t kField_range = 0x24u;
    static constexpr ::std::size_t kField_color = 0x28u;
    static constexpr ::std::size_t kField_intensity = 0x38u;
    static constexpr ::std::size_t kField_gizmoColor = 0x3Cu;
    static constexpr ::std::size_t kField_PCANJIIKLDC = 0x50u;
    static constexpr ::std::size_t kField_CMBOFBIKFHL = 0x58u;
    static constexpr ::std::size_t kField_ACLMOHPHCNP = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6B3A0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC6AF00u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC6AF60u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC6B0A0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xEC6B2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSimplePointLight_TypeDefinitionIndex = 73991u;
#pragma pack(push, 1)
class MonoSimplePointLight : public ::UnityEngine::MonoBehaviour {
public:
    using PointIndex = ::RPG::Client::MonoSimplePointLight__PointIndex;
    ::UnityEngine::Renderer* meshRenderer; // 0x18
    ::RPG::Client::MonoSimplePointLight__PointIndex pointIndex; // 0x20
    ::System::Single range; // 0x24
    ::UnityEngine::Color color; // 0x28
    ::System::Single intensity; // 0x38
    ::UnityEngine::Color gizmoColor; // 0x3C
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Material* PCANJIIKLDC; // 0x50
    ::UnityEngine::Vector4 CMBOFBIKFHL; // 0x58
    ::UnityEngine::Color ACLMOHPHCNP; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSIMPLEPOINTLIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSIMPLEPOINTLIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC6AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSIMPLEPOINTLIGHT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSIMPLEPOINTLIGHT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC6AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSIMPLEPOINTLIGHT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSIMPLEPOINTLIGHT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC6B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSIMPLEPOINTLIGHT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSIMPLEPOINTLIGHT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xEC6B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSIMPLEPOINTLIGHT_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSIMPLEPOINTLIGHT_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSimplePointLight) == 0x78, "MonoSimplePointLight size mismatch");
static_assert(offsetof(MonoSimplePointLight, meshRenderer) == 0x18, "MonoSimplePointLight.meshRenderer offset mismatch");
static_assert(offsetof(MonoSimplePointLight, pointIndex) == 0x20, "MonoSimplePointLight.pointIndex offset mismatch");
static_assert(offsetof(MonoSimplePointLight, range) == 0x24, "MonoSimplePointLight.range offset mismatch");
static_assert(offsetof(MonoSimplePointLight, color) == 0x28, "MonoSimplePointLight.color offset mismatch");
static_assert(offsetof(MonoSimplePointLight, intensity) == 0x38, "MonoSimplePointLight.intensity offset mismatch");
static_assert(offsetof(MonoSimplePointLight, gizmoColor) == 0x3C, "MonoSimplePointLight.gizmoColor offset mismatch");
static_assert(offsetof(MonoSimplePointLight, PCANJIIKLDC) == 0x50, "MonoSimplePointLight.PCANJIIKLDC offset mismatch");
static_assert(offsetof(MonoSimplePointLight, CMBOFBIKFHL) == 0x58, "MonoSimplePointLight.CMBOFBIKFHL offset mismatch");
static_assert(offsetof(MonoSimplePointLight, ACLMOHPHCNP) == 0x68, "MonoSimplePointLight.ACLMOHPHCNP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

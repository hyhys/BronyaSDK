#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUIMATERIALSWITCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC84190)
#define RPG_CLIENT_MONOUIMATERIALSWITCHER_SWITCHMATERIAL_OFFSET UNITYSDK_OFFSET(0xEC83EE0)
#define RPG_CLIENT_MONOUIMATERIALSWITCHER_RECOVERMATERIAL_OFFSET UNITYSDK_OFFSET(0xEC84020)
#define RPG_CLIENT_MONOUIMATERIALSWITCHER_SWITCHMATERIAL_OFFSET_2 UNITYSDK_OFFSET(0xEC83F70)
#define RPG_CLIENT_MONOUIMATERIALSWITCHER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC84070)
#define RPG_CLIENT_MONOUIMATERIALSWITCHER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC84140)

namespace RPG::Client {
namespace offsets {
struct MonoUIMaterialSwitcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72136u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Materials = 0x18u;
    static constexpr ::std::size_t kField_m_TargetMeshRenderer = 0x20u;
    static constexpr ::std::size_t kField_m_CurMaterialIndex = 0x28u;
    static constexpr ::std::size_t kField_m_DefaultMaterial = 0x30u;
    static constexpr ::std::size_t kField_m_CurMaterial = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC84190u;
    static constexpr ::std::uintptr_t kRva_SwitchMaterial = 0xEC83EE0u;
    static constexpr ::std::uintptr_t kRva_RecoverMaterial = 0xEC84020u;
    static constexpr ::std::uintptr_t kRva_m_SwitchMaterial = 0xEC83F70u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC84070u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC84140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIMaterialSwitcher_TypeDefinitionIndex = 72136u;
#pragma pack(push, 1)
class MonoUIMaterialSwitcher : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Material*>* m_Materials; // 0x18
    ::UnityEngine::MeshRenderer* m_TargetMeshRenderer; // 0x20
    ::System::UInt32 m_CurMaterialIndex; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Material* m_DefaultMaterial; // 0x30
    ::UnityEngine::Material* m_CurMaterial; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC84190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIMATERIALSWITCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIMATERIALSWITCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchMaterial = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwitchMaterial { static constexpr ::std::uintptr_t rva = 0xEC83EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchMaterial"; using Fn = Fn_SwitchMaterial; };
    ::System::Void SwitchMaterial(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIMATERIALSWITCHER_SWITCHMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIMATERIALSWITCHER_SWITCHMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecoverMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverMaterial { static constexpr ::std::uintptr_t rva = 0xEC84020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverMaterial"; using Fn = Fn_RecoverMaterial; };
    ::System::Void RecoverMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIMATERIALSWITCHER_RECOVERMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIMATERIALSWITCHER_RECOVERMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_SwitchMaterial { static constexpr ::std::uintptr_t rva = 0xEC83F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchMaterial"; using Fn = Fn_m_SwitchMaterial; };
    ::System::Void m_SwitchMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIMATERIALSWITCHER_SWITCHMATERIAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIMATERIALSWITCHER_SWITCHMATERIAL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC84070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIMATERIALSWITCHER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIMATERIALSWITCHER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC84140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIMATERIALSWITCHER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIMATERIALSWITCHER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIMaterialSwitcher) == 0x40, "MonoUIMaterialSwitcher size mismatch");
static_assert(offsetof(MonoUIMaterialSwitcher, m_Materials) == 0x18, "MonoUIMaterialSwitcher.m_Materials offset mismatch");
static_assert(offsetof(MonoUIMaterialSwitcher, m_TargetMeshRenderer) == 0x20, "MonoUIMaterialSwitcher.m_TargetMeshRenderer offset mismatch");
static_assert(offsetof(MonoUIMaterialSwitcher, m_CurMaterialIndex) == 0x28, "MonoUIMaterialSwitcher.m_CurMaterialIndex offset mismatch");
static_assert(offsetof(MonoUIMaterialSwitcher, m_DefaultMaterial) == 0x30, "MonoUIMaterialSwitcher.m_DefaultMaterial offset mismatch");
static_assert(offsetof(MonoUIMaterialSwitcher, m_CurMaterial) == 0x38, "MonoUIMaterialSwitcher.m_CurMaterial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

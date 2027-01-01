#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoMaterialPropertyModifier__MBProperty.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC54830)
#define RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC54320)
#define RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC54420)
#define RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC544A0)
#define RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_AANJOJOELKE_OFFSET UNITYSDK_OFFSET(0xEC546C0)

namespace RPG::Client {
namespace offsets {
struct MonoMaterialPropertyModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71656u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderer = 0x18u;
    static constexpr ::std::size_t kField_MaterialIndex = 0x20u;
    static constexpr ::std::size_t kField_MBProperty1 = 0x28u;
    static constexpr ::std::size_t kField_MBProperty2 = 0x60u;
    static constexpr ::std::size_t kField_MBProperty3 = 0x98u;
    static constexpr ::std::size_t kField_MBProperty4 = 0xD0u;
    static constexpr ::std::size_t kField_KValueIsOn = 0x108u;
    static constexpr ::std::size_t kField_AMOGIBBMIEJ = 0x110u;
    static constexpr ::std::size_t kField_JGPHLKJJCPO = 0x118u;
    static constexpr ::std::size_t kField_CEJFMIKGHPP = 0x120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC54830u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC54320u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC54420u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC544A0u;
    static constexpr ::std::uintptr_t kRva_AANJOJOELKE = 0xEC546C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMaterialPropertyModifier_TypeDefinitionIndex = 71656u;
#pragma pack(push, 1)
class MonoMaterialPropertyModifier : public ::UnityEngine::MonoBehaviour {
public:
    using MBProperty = ::RPG::Client::MonoMaterialPropertyModifier__MBProperty;
    ::UnityEngine::Renderer* Renderer; // 0x18
    ::System::Int32 MaterialIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::MonoMaterialPropertyModifier__MBProperty MBProperty1; // 0x28
    ::RPG::Client::MonoMaterialPropertyModifier__MBProperty MBProperty2; // 0x60
    ::RPG::Client::MonoMaterialPropertyModifier__MBProperty MBProperty3; // 0x98
    ::RPG::Client::MonoMaterialPropertyModifier__MBProperty MBProperty4; // 0xD0
    ::System::Boolean KValueIsOn; // 0x108
    ::std::uint8_t _pad_0x109[0x7];
    ::UnityEngine::MaterialPropertyBlock* AMOGIBBMIEJ; // 0x110
    ::System::Boolean JGPHLKJJCPO; // 0x118
    ::std::uint8_t _pad_0x119[0x7];
    ::Il2CppArray<::RPG::Client::MonoMaterialPropertyModifier__MBProperty>* CEJFMIKGHPP; // 0x120
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC54830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC54320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC54420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC544A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AANJOJOELKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AANJOJOELKE { static constexpr ::std::uintptr_t rva = 0xEC546C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANJOJOELKE"; using Fn = Fn_AANJOJOELKE; };
    ::System::Void AANJOJOELKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_AANJOJOELKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALPROPERTYMODIFIER_AANJOJOELKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMaterialPropertyModifier) == 0x128, "MonoMaterialPropertyModifier size mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier, Renderer) == 0x18, "MonoMaterialPropertyModifier.Renderer offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier, MaterialIndex) == 0x20, "MonoMaterialPropertyModifier.MaterialIndex offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier, MBProperty1) == 0x28, "MonoMaterialPropertyModifier.MBProperty1 offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier, MBProperty2) == 0x60, "MonoMaterialPropertyModifier.MBProperty2 offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier, MBProperty3) == 0x98, "MonoMaterialPropertyModifier.MBProperty3 offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier, MBProperty4) == 0xD0, "MonoMaterialPropertyModifier.MBProperty4 offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier, KValueIsOn) == 0x108, "MonoMaterialPropertyModifier.KValueIsOn offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier, AMOGIBBMIEJ) == 0x110, "MonoMaterialPropertyModifier.AMOGIBBMIEJ offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier, JGPHLKJJCPO) == 0x118, "MonoMaterialPropertyModifier.JGPHLKJJCPO offset mismatch");
static_assert(offsetof(MonoMaterialPropertyModifier, CEJFMIKGHPP) == 0x120, "MonoMaterialPropertyModifier.CEJFMIKGHPP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

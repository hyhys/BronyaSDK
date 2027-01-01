#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_CAPSULEOCCLUSION_CTOR_OFFSET UNITYSDK_OFFSET(0xF945700)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_CCTOR_OFFSET UNITYSDK_OFFSET(0xF945760)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_EOCEFJFIJLK_OFFSET UNITYSDK_OFFSET(0xF944140)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_SETDEFAULTBONES_OFFSET UNITYSDK_OFFSET(0xF9444C0)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF944780)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF944820)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF944860)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_FBNOJIGHEPK_OFFSET UNITYSDK_OFFSET(0xF9448F0)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_TESTCAPSULEDIR_OFFSET UNITYSDK_OFFSET(0xF9449C0)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_SETCAPSULELIGHTDIR_OFFSET UNITYSDK_OFFSET(0xF944A80)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_FORCESETLOCALLIGHTDIR_OFFSET UNITYSDK_OFFSET(0xF944B00)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_HMJGHMJJLEE_OFFSET UNITYSDK_OFFSET(0xF944D40)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF9453B0)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_UPDATE_OFFSET UNITYSDK_OFFSET(0xF9454C0)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_IECIGPPKPLH_OFFSET UNITYSDK_OFFSET(0xF9447E0)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_HBDBNICBHCO_OFFSET UNITYSDK_OFFSET(0xF944B50)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_HAJJGCFMCKO_OFFSET UNITYSDK_OFFSET(0xF945170)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_DRAWWIRECAPSULE_OFFSET UNITYSDK_OFFSET(0xF945680)

namespace RPG::CustomRP {
namespace offsets {
struct CapsuleOcclusion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54081u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_occulusionScale = 0x18u;
    static constexpr ::std::size_t kField_capsulesList = 0x20u;
    static constexpr ::std::size_t kField_LNMKKMMMHMC = 0x28u;
    static constexpr ::std::size_t kField_MFOEHEOIOEK = 0x30u;
    static constexpr ::std::size_t kField_NOGLJEOIEOP = 0x38u;
    static constexpr ::std::size_t kField_AEIENLCDEIL = 0x40u;
    static constexpr ::std::size_t kField_EJIKFBCOJOJ = 0x48u;
    static constexpr ::std::size_t kField_isOverride = 0x49u;
    static constexpr ::std::size_t kField_lightDir = 0x4Cu;
    static constexpr ::std::size_t kField_smallBall = 0x58u;
    static constexpr ::std::uint32_t kStatic_NHFJELOCFOE = 0x4D870u;
    static constexpr ::std::uint32_t kStatic_DCEODDLKNCI = 0x4D878u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF945700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF945760u;
    static constexpr ::std::uintptr_t kRva_EOCEFJFIJLK = 0xF944140u;
    static constexpr ::std::uintptr_t kRva_SetDefaultBones = 0xF9444C0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF944780u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF944820u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF944860u;
    static constexpr ::std::uintptr_t kRva_FBNOJIGHEPK = 0xF9448F0u;
    static constexpr ::std::uintptr_t kRva_TestCapsuleDir = 0xF9449C0u;
    static constexpr ::std::uintptr_t kRva_setCapsuleLightDir = 0xF944A80u;
    static constexpr ::std::uintptr_t kRva_ForceSetLocalLightDir = 0xF944B00u;
    static constexpr ::std::uintptr_t kRva_HMJGHMJJLEE = 0xF944D40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF9453B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF9454C0u;
    static constexpr ::std::uintptr_t kRva_IECIGPPKPLH = 0xF9447E0u;
    static constexpr ::std::uintptr_t kRva_HBDBNICBHCO = 0xF944B50u;
    static constexpr ::std::uintptr_t kRva_HAJJGCFMCKO = 0xF945170u;
    static constexpr ::std::uintptr_t kRva_DrawWireCapsule = 0xF945680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CapsuleOcclusion_TypeDefinitionIndex = 54081u;
#pragma pack(push, 1)
class CapsuleOcclusion : public ::UnityEngine::MonoBehaviour {
public:
    using bonePos = ::RPG::CustomRP::CapsuleOcclusion__bonePos;
    using CapsuleTransform = ::RPG::CustomRP::CapsuleOcclusion__CapsuleTransform;
    ::System::Single occulusionScale; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::CustomRP::CapsuleOcclusion__CapsuleTransform*>* capsulesList; // 0x20
    ::EKPOLIPHPIK* LNMKKMMMHMC; // 0x28
    ::RPG::Client::EnvironmentSystem* MFOEHEOIOEK; // 0x30
    ::System::Boolean NOGLJEOIEOP; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::GameObject* AEIENLCDEIL; // 0x40
    ::System::Boolean EJIKFBCOJOJ; // 0x48
    ::System::Boolean isOverride; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::UnityEngine::Vector3 lightDir; // 0x4C
    ::UnityEngine::Mesh* smallBall; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_NHFJELOCFOE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleOcclusion_TypeDefinitionIndex, 0x4D870u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_DCEODDLKNCI() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleOcclusion_TypeDefinitionIndex, 0x4D878u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF945700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF945760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EOCEFJFIJLK = ::System::Void (*)(void*, ::RPG::CustomRP::CapsuleOcclusion*, const ::MethodInfo*);
    struct Hook_EOCEFJFIJLK { static constexpr ::std::uintptr_t rva = 0xF944140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCEFJFIJLK"; using Fn = Fn_EOCEFJFIJLK; };
    ::System::Void EOCEFJFIJLK(::RPG::CustomRP::CapsuleOcclusion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_EOCEFJFIJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CapsuleOcclusion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_EOCEFJFIJLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDefaultBones = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDefaultBones { static constexpr ::std::uintptr_t rva = 0xF9444C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultBones"; using Fn = Fn_SetDefaultBones; };
    ::System::Void SetDefaultBones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_SETDEFAULTBONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_SETDEFAULTBONES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF944780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF944820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF944860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBNOJIGHEPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBNOJIGHEPK { static constexpr ::std::uintptr_t rva = 0xF9448F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBNOJIGHEPK"; using Fn = Fn_FBNOJIGHEPK; };
    ::System::Void FBNOJIGHEPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_FBNOJIGHEPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_FBNOJIGHEPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TestCapsuleDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TestCapsuleDir { static constexpr ::std::uintptr_t rva = 0xF9449C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestCapsuleDir"; using Fn = Fn_TestCapsuleDir; };
    ::System::Void TestCapsuleDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_TESTCAPSULEDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_TESTCAPSULEDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_setCapsuleLightDir = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_setCapsuleLightDir { static constexpr ::std::uintptr_t rva = 0xF944A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setCapsuleLightDir"; using Fn = Fn_setCapsuleLightDir; };
    ::System::Void setCapsuleLightDir(::System::Boolean a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_SETCAPSULELIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_SETCAPSULELIGHTDIR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ForceSetLocalLightDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSetLocalLightDir { static constexpr ::std::uintptr_t rva = 0xF944B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSetLocalLightDir"; using Fn = Fn_ForceSetLocalLightDir; };
    ::System::Void ForceSetLocalLightDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_FORCESETLOCALLIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_FORCESETLOCALLIGHTDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMJGHMJJLEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMJGHMJJLEE { static constexpr ::std::uintptr_t rva = 0xF944D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJGHMJJLEE"; using Fn = Fn_HMJGHMJJLEE; };
    ::System::Void HMJGHMJJLEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_HMJGHMJJLEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_HMJGHMJJLEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF9453B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF9454C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIGPPKPLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIGPPKPLH { static constexpr ::std::uintptr_t rva = 0xF9447E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIGPPKPLH"; using Fn = Fn_IECIGPPKPLH; };
    ::System::Void IECIGPPKPLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_IECIGPPKPLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_IECIGPPKPLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBDBNICBHCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBDBNICBHCO { static constexpr ::std::uintptr_t rva = 0xF944B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBDBNICBHCO"; using Fn = Fn_HBDBNICBHCO; };
    ::System::Void HBDBNICBHCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_HBDBNICBHCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_HBDBNICBHCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAJJGCFMCKO = ::UnityEngine::Matrix4x4 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HAJJGCFMCKO { static constexpr ::std::uintptr_t rva = 0xF945170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAJJGCFMCKO"; using Fn = Fn_HAJJGCFMCKO; };
    ::UnityEngine::Matrix4x4 HAJJGCFMCKO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_HAJJGCFMCKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_HAJJGCFMCKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DrawWireCapsule = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawWireCapsule { static constexpr ::std::uintptr_t rva = 0xF945680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawWireCapsule"; using Fn = Fn_DrawWireCapsule; };
    static ::System::Void DrawWireCapsule(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_DRAWWIRECAPSULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_DRAWWIRECAPSULE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CapsuleOcclusion) == 0x60, "CapsuleOcclusion size mismatch");
static_assert(offsetof(CapsuleOcclusion, occulusionScale) == 0x18, "CapsuleOcclusion.occulusionScale offset mismatch");
static_assert(offsetof(CapsuleOcclusion, capsulesList) == 0x20, "CapsuleOcclusion.capsulesList offset mismatch");
static_assert(offsetof(CapsuleOcclusion, LNMKKMMMHMC) == 0x28, "CapsuleOcclusion.LNMKKMMMHMC offset mismatch");
static_assert(offsetof(CapsuleOcclusion, MFOEHEOIOEK) == 0x30, "CapsuleOcclusion.MFOEHEOIOEK offset mismatch");
static_assert(offsetof(CapsuleOcclusion, NOGLJEOIEOP) == 0x38, "CapsuleOcclusion.NOGLJEOIEOP offset mismatch");
static_assert(offsetof(CapsuleOcclusion, AEIENLCDEIL) == 0x40, "CapsuleOcclusion.AEIENLCDEIL offset mismatch");
static_assert(offsetof(CapsuleOcclusion, EJIKFBCOJOJ) == 0x48, "CapsuleOcclusion.EJIKFBCOJOJ offset mismatch");
static_assert(offsetof(CapsuleOcclusion, isOverride) == 0x49, "CapsuleOcclusion.isOverride offset mismatch");
static_assert(offsetof(CapsuleOcclusion, lightDir) == 0x4C, "CapsuleOcclusion.lightDir offset mismatch");
static_assert(offsetof(CapsuleOcclusion, smallBall) == 0x58, "CapsuleOcclusion.smallBall offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP

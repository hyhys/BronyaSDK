#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PATRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xD0F06A0)
#define PATRENDERER_MGJIOEIKIGL_OFFSET UNITYSDK_OFFSET(0xD0EF730)
#define PATRENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD0EF7B0)
#define PATRENDERER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD0EFD90)
#define PATRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD0F05E0)
#define PATRENDERER_RESET_OFFSET UNITYSDK_OFFSET(0xD0EF800)
#define PATRENDERER_ANFFLAJPOMN_OFFSET UNITYSDK_OFFSET(0xD0F0160)

namespace offsets {
struct PATRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49317u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetMesh = 0x18u;
    static constexpr ::std::size_t kField_TargetMat = 0x20u;
    static constexpr ::std::size_t kField_TargetMats = 0x28u;
    static constexpr ::std::size_t kField_Position = 0x30u;
    static constexpr ::std::size_t kField_Scale = 0x38u;
    static constexpr ::std::size_t kField_Orient = 0x40u;
    static constexpr ::std::size_t kField_Custom = 0x48u;
    static constexpr ::std::size_t kField_ParticleCount = 0x50u;
    static constexpr ::std::size_t kField_BoundMin = 0x54u;
    static constexpr ::std::size_t kField_BoundMax = 0x60u;
    static constexpr ::std::size_t kField_MaxScale = 0x6Cu;
    static constexpr ::std::size_t kField_TotalFrameTime = 0x78u;
    static constexpr ::std::size_t kField_TimeLocation = 0x7Cu;
    static constexpr ::std::size_t kField_m_MPB = 0x80u;
    static constexpr ::std::size_t kField_PIOLMHLFNPF = 0x88u;
    static constexpr ::std::size_t kField_NBACOLFCKBI = 0x90u;
    static constexpr ::std::size_t kField_PDLBPLDNKEH = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0F06A0u;
    static constexpr ::std::uintptr_t kRva_MGJIOEIKIGL = 0xD0EF730u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD0EF7B0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD0EFD90u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD0F05E0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD0EF800u;
    static constexpr ::std::uintptr_t kRva_ANFFLAJPOMN = 0xD0F0160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PATRenderer_TypeDefinitionIndex = 49317u;
#pragma pack(push, 1)
class PATRenderer : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Mesh* TargetMesh; // 0x18
    ::UnityEngine::Material* TargetMat; // 0x20
    ::Il2CppArray<::UnityEngine::Material*>* TargetMats; // 0x28
    ::UnityEngine::Texture2D* Position; // 0x30
    ::UnityEngine::Texture2D* Scale; // 0x38
    ::UnityEngine::Texture2D* Orient; // 0x40
    ::UnityEngine::Texture2D* Custom; // 0x48
    ::System::Int32 ParticleCount; // 0x50
    ::UnityEngine::Vector3 BoundMin; // 0x54
    ::UnityEngine::Vector3 BoundMax; // 0x60
    ::UnityEngine::Vector3 MaxScale; // 0x6C
    ::System::Int32 TotalFrameTime; // 0x78
    ::System::Single TimeLocation; // 0x7C
    ::UnityEngine::MaterialPropertyBlock* m_MPB; // 0x80
    ::Il2CppArray<::System::UInt32>* PIOLMHLFNPF; // 0x88
    ::UnityEngine::ComputeBuffer* NBACOLFCKBI; // 0x90
    ::UnityEngine::Bounds PDLBPLDNKEH; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0F06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PATRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PATRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGJIOEIKIGL = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_MGJIOEIKIGL { static constexpr ::std::uintptr_t rva = 0xD0EF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJIOEIKIGL"; using Fn = Fn_MGJIOEIKIGL; };
    ::UnityEngine::Camera* MGJIOEIKIGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PATRENDERER_MGJIOEIKIGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PATRENDERER_MGJIOEIKIGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD0EF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PATRENDERER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PATRENDERER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD0EFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PATRENDERER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PATRENDERER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD0F05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PATRENDERER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PATRENDERER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD0EF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PATRENDERER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PATRENDERER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANFFLAJPOMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANFFLAJPOMN { static constexpr ::std::uintptr_t rva = 0xD0F0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFFLAJPOMN"; using Fn = Fn_ANFFLAJPOMN; };
    ::System::Void ANFFLAJPOMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PATRENDERER_ANFFLAJPOMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PATRENDERER_ANFFLAJPOMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PATRenderer) == 0xB0, "PATRenderer size mismatch");
static_assert(offsetof(PATRenderer, TargetMesh) == 0x18, "PATRenderer.TargetMesh offset mismatch");
static_assert(offsetof(PATRenderer, TargetMat) == 0x20, "PATRenderer.TargetMat offset mismatch");
static_assert(offsetof(PATRenderer, TargetMats) == 0x28, "PATRenderer.TargetMats offset mismatch");
static_assert(offsetof(PATRenderer, Position) == 0x30, "PATRenderer.Position offset mismatch");
static_assert(offsetof(PATRenderer, Scale) == 0x38, "PATRenderer.Scale offset mismatch");
static_assert(offsetof(PATRenderer, Orient) == 0x40, "PATRenderer.Orient offset mismatch");
static_assert(offsetof(PATRenderer, Custom) == 0x48, "PATRenderer.Custom offset mismatch");
static_assert(offsetof(PATRenderer, ParticleCount) == 0x50, "PATRenderer.ParticleCount offset mismatch");
static_assert(offsetof(PATRenderer, BoundMin) == 0x54, "PATRenderer.BoundMin offset mismatch");
static_assert(offsetof(PATRenderer, BoundMax) == 0x60, "PATRenderer.BoundMax offset mismatch");
static_assert(offsetof(PATRenderer, MaxScale) == 0x6C, "PATRenderer.MaxScale offset mismatch");
static_assert(offsetof(PATRenderer, TotalFrameTime) == 0x78, "PATRenderer.TotalFrameTime offset mismatch");
static_assert(offsetof(PATRenderer, TimeLocation) == 0x7C, "PATRenderer.TimeLocation offset mismatch");
static_assert(offsetof(PATRenderer, m_MPB) == 0x80, "PATRenderer.m_MPB offset mismatch");
static_assert(offsetof(PATRenderer, PIOLMHLFNPF) == 0x88, "PATRenderer.PIOLMHLFNPF offset mismatch");
static_assert(offsetof(PATRenderer, NBACOLFCKBI) == 0x90, "PATRenderer.NBACOLFCKBI offset mismatch");
static_assert(offsetof(PATRenderer, PDLBPLDNKEH) == 0x98, "PATRenderer.PDLBPLDNKEH offset mismatch");
UNITYSDK_DIAG_POP

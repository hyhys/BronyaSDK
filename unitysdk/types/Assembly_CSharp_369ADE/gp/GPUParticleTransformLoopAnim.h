#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMGLILNMKDP__LineType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pn/PNJJDIDBMNM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A1C30)
#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_PEEGFEOCNLN_OFFSET UNITYSDK_OFFSET(0xE3A0140)
#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xE3A0D70)
#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xE3A15C0)
#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_RENDERBUDGETDATA_OFFSET UNITYSDK_OFFSET(0xE3A1670)
#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_RENDERINSTANCECOLLECTMODE_OFFSET UNITYSDK_OFFSET(0xE3A1BD0)
#define RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE3A1BE0)

namespace RPG::Client {
namespace offsets {
struct GPUParticleTransformLoopAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73496u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatedCrowd = 0x30u;
    static constexpr ::std::size_t kField_Mode = 0x38u;
    static constexpr ::std::size_t kField_StartPos = 0x3Cu;
    static constexpr ::std::size_t kField_EndPos = 0x48u;
    static constexpr ::std::size_t kField_Curve = 0x58u;
    static constexpr ::std::size_t kField_FollowCurve = 0x60u;
    static constexpr ::std::size_t kField_Speed = 0x64u;
    static constexpr ::std::size_t kField_GlobalRelativeTranslation = 0x68u;
    static constexpr ::std::size_t kField_GlobalRelativeRotation = 0x74u;
    static constexpr ::std::size_t kField_GlobalRelativeScale = 0x80u;
    static constexpr ::std::size_t kField_AdditionalTransformAnim = 0x90u;
    static constexpr ::std::size_t kField_Inited = 0x98u;
    static constexpr ::std::size_t kField_SpeedLog = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A1C30u;
    static constexpr ::std::uintptr_t kRva_PEEGFEOCNLN = 0xE3A0140u;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xE3A0D70u;
    static constexpr int kSlot_get_ArtBoundFull = 14;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xE3A15C0u;
    static constexpr int kSlot_get_ArtBound = 13;
    static constexpr ::std::uintptr_t kRva_get_RenderBudgetData = 0xE3A1670u;
    static constexpr int kSlot_get_RenderBudgetData = 15;
    static constexpr ::std::uintptr_t kRva_get_RenderInstanceCollectMode = 0xE3A1BD0u;
    static constexpr int kSlot_get_RenderInstanceCollectMode = 16;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE3A1BE0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPUParticleTransformLoopAnim_TypeDefinitionIndex = 73496u;
#pragma pack(push, 1)
class GPUParticleTransformLoopAnim : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GPUParticleTransformLoopAnim__u_u_c;
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::KLPGPGDOCCA__AnimatedItem*>* AnimatedCrowd; // 0x30
    ::FMGLILNMKDP__LineType Mode; // 0x38
    ::UnityEngine::Vector3 StartPos; // 0x3C
    ::UnityEngine::Vector3 EndPos; // 0x48
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::BezierCurve* Curve; // 0x58
    ::System::Boolean FollowCurve; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single Speed; // 0x64
    ::UnityEngine::Vector3 GlobalRelativeTranslation; // 0x68
    ::UnityEngine::Vector3 GlobalRelativeRotation; // 0x74
    ::UnityEngine::Vector3 GlobalRelativeScale; // 0x80
    ::std::uint8_t _pad_0x8C[0x4];
    ::FMGLILNMKDP__AdditionalTransformAnim* AdditionalTransformAnim; // 0x90
    ::System::Boolean Inited; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single SpeedLog; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEEGFEOCNLN = ::KLPGPGDOCCA__AnimatedInstance* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PEEGFEOCNLN { static constexpr ::std::uintptr_t rva = 0xE3A0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEGFEOCNLN"; using Fn = Fn_PEEGFEOCNLN; };
    ::KLPGPGDOCCA__AnimatedInstance* PEEGFEOCNLN(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_PEEGFEOCNLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLPGPGDOCCA__AnimatedInstance* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_PEEGFEOCNLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xE3A0D70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xE3A15C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_RenderBudgetData = ::PNJJDIDBMNM (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderBudgetData { static constexpr ::std::uintptr_t rva = 0xE3A1670u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_RenderBudgetData"; using Fn = Fn_get_RenderBudgetData; };
    ::PNJJDIDBMNM get_RenderBudgetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_RENDERBUDGETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PNJJDIDBMNM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_RENDERBUDGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PNJJDIDBMNM CallVirtual_get_RenderBudgetData() {
        return ::unitysdk::invoke_virtual<::PNJJDIDBMNM>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_RenderInstanceCollectMode = ::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderInstanceCollectMode { static constexpr ::std::uintptr_t rva = 0xE3A1BD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_RenderInstanceCollectMode"; using Fn = Fn_get_RenderInstanceCollectMode; };
    ::IKOKHPCKLAN__ERenderInstanceCollectMode get_RenderInstanceCollectMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_RENDERINSTANCECOLLECTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GET_RENDERINSTANCECOLLECTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IKOKHPCKLAN__ERenderInstanceCollectMode CallVirtual_get_RenderInstanceCollectMode() {
        return ::unitysdk::invoke_virtual<::IKOKHPCKLAN__ERenderInstanceCollectMode>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE3A1BE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUPARTICLETRANSFORMLOOPANIM_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPUParticleTransformLoopAnim) == 0xA0, "GPUParticleTransformLoopAnim size mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, AnimatedCrowd) == 0x30, "GPUParticleTransformLoopAnim.AnimatedCrowd offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, Mode) == 0x38, "GPUParticleTransformLoopAnim.Mode offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, StartPos) == 0x3C, "GPUParticleTransformLoopAnim.StartPos offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, EndPos) == 0x48, "GPUParticleTransformLoopAnim.EndPos offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, Curve) == 0x58, "GPUParticleTransformLoopAnim.Curve offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, FollowCurve) == 0x60, "GPUParticleTransformLoopAnim.FollowCurve offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, Speed) == 0x64, "GPUParticleTransformLoopAnim.Speed offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, GlobalRelativeTranslation) == 0x68, "GPUParticleTransformLoopAnim.GlobalRelativeTranslation offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, GlobalRelativeRotation) == 0x74, "GPUParticleTransformLoopAnim.GlobalRelativeRotation offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, GlobalRelativeScale) == 0x80, "GPUParticleTransformLoopAnim.GlobalRelativeScale offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, AdditionalTransformAnim) == 0x90, "GPUParticleTransformLoopAnim.AdditionalTransformAnim offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, Inited) == 0x98, "GPUParticleTransformLoopAnim.Inited offset mismatch");
static_assert(offsetof(GPUParticleTransformLoopAnim, SpeedLog) == 0x9C, "GPUParticleTransformLoopAnim.SpeedLog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

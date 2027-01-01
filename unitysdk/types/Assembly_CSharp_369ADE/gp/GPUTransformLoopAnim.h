#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMGLILNMKDP__LineType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBPPKMAJGCG__DrawModeType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pn/PNJJDIDBMNM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A3860)
#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_BAKETEXTURE_OFFSET UNITYSDK_OFFSET(0xE3A1D10)
#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_BAKEBEZIERCURVEDRAWMODE_OFFSET UNITYSDK_OFFSET(0xE3A1D70)
#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_PEEGFEOCNLN_OFFSET UNITYSDK_OFFSET(0xE3A1DB0)
#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xE3A29F0)
#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xE3A3240)
#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_RENDERBUDGETDATA_OFFSET UNITYSDK_OFFSET(0xE3A32F0)
#define RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_RENDERINSTANCECOLLECTMODE_OFFSET UNITYSDK_OFFSET(0xE3A3850)

namespace RPG::Client {
namespace offsets {
struct GPUTransformLoopAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73503u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatedCrowd = 0x30u;
    static constexpr ::std::size_t kField_DrawMode = 0x38u;
    static constexpr ::std::size_t kField_Mode = 0x3Cu;
    static constexpr ::std::size_t kField_StartPos = 0x40u;
    static constexpr ::std::size_t kField_EndPos = 0x4Cu;
    static constexpr ::std::size_t kField_Curve = 0x58u;
    static constexpr ::std::size_t kField_FollowCurve = 0x60u;
    static constexpr ::std::size_t kField_Speed = 0x64u;
    static constexpr ::std::size_t kField_GlobalRelativeTranslation = 0x68u;
    static constexpr ::std::size_t kField_GlobalRelativeRotation = 0x74u;
    static constexpr ::std::size_t kField_GlobalRelativeScale = 0x80u;
    static constexpr ::std::size_t kField_AdditionalTransformAnim = 0x90u;
    static constexpr ::std::size_t kField_Inited = 0x98u;
    static constexpr ::std::size_t kField_SpeedLog = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A3860u;
    static constexpr ::std::uintptr_t kRva_get_BakeTexture = 0xE3A1D10u;
    static constexpr ::std::uintptr_t kRva_BakeBezierCurveDrawMode = 0xE3A1D70u;
    static constexpr ::std::uintptr_t kRva_PEEGFEOCNLN = 0xE3A1DB0u;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xE3A29F0u;
    static constexpr int kSlot_get_ArtBoundFull = 14;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xE3A3240u;
    static constexpr int kSlot_get_ArtBound = 13;
    static constexpr ::std::uintptr_t kRva_get_RenderBudgetData = 0xE3A32F0u;
    static constexpr int kSlot_get_RenderBudgetData = 15;
    static constexpr ::std::uintptr_t kRva_get_RenderInstanceCollectMode = 0xE3A3850u;
    static constexpr int kSlot_get_RenderInstanceCollectMode = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPUTransformLoopAnim_TypeDefinitionIndex = 73503u;
#pragma pack(push, 1)
class GPUTransformLoopAnim : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GPUTransformLoopAnim__u_u_c;
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::KBPPKMAJGCG__AnimatedItem*>* AnimatedCrowd; // 0x30
    ::KBPPKMAJGCG__DrawModeType DrawMode; // 0x38
    ::FMGLILNMKDP__LineType Mode; // 0x3C
    ::UnityEngine::Vector3 StartPos; // 0x40
    ::UnityEngine::Vector3 EndPos; // 0x4C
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
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BakeTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BakeTexture { static constexpr ::std::uintptr_t rva = 0xE3A1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BakeTexture"; using Fn = Fn_get_BakeTexture; };
    ::UnityEngine::Texture* get_BakeTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_BAKETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_BAKETEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BakeBezierCurveDrawMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BakeBezierCurveDrawMode { static constexpr ::std::uintptr_t rva = 0xE3A1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeBezierCurveDrawMode"; using Fn = Fn_BakeBezierCurveDrawMode; };
    ::System::Void BakeBezierCurveDrawMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_BAKEBEZIERCURVEDRAWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_BAKEBEZIERCURVEDRAWMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEEGFEOCNLN = ::KBPPKMAJGCG__AnimatedInstance* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PEEGFEOCNLN { static constexpr ::std::uintptr_t rva = 0xE3A1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEGFEOCNLN"; using Fn = Fn_PEEGFEOCNLN; };
    ::KBPPKMAJGCG__AnimatedInstance* PEEGFEOCNLN(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_PEEGFEOCNLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBPPKMAJGCG__AnimatedInstance* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_PEEGFEOCNLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xE3A29F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xE3A3240u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_RenderBudgetData = ::PNJJDIDBMNM (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderBudgetData { static constexpr ::std::uintptr_t rva = 0xE3A32F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_RenderBudgetData"; using Fn = Fn_get_RenderBudgetData; };
    ::PNJJDIDBMNM get_RenderBudgetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_RENDERBUDGETDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PNJJDIDBMNM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_RENDERBUDGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PNJJDIDBMNM CallVirtual_get_RenderBudgetData() {
        return ::unitysdk::invoke_virtual<::PNJJDIDBMNM>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_RenderInstanceCollectMode = ::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderInstanceCollectMode { static constexpr ::std::uintptr_t rva = 0xE3A3850u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_RenderInstanceCollectMode"; using Fn = Fn_get_RenderInstanceCollectMode; };
    ::IKOKHPCKLAN__ERenderInstanceCollectMode get_RenderInstanceCollectMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_RENDERINSTANCECOLLECTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IKOKHPCKLAN__ERenderInstanceCollectMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GPUTRANSFORMLOOPANIM_GET_RENDERINSTANCECOLLECTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IKOKHPCKLAN__ERenderInstanceCollectMode CallVirtual_get_RenderInstanceCollectMode() {
        return ::unitysdk::invoke_virtual<::IKOKHPCKLAN__ERenderInstanceCollectMode>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPUTransformLoopAnim) == 0xA0, "GPUTransformLoopAnim size mismatch");
static_assert(offsetof(GPUTransformLoopAnim, AnimatedCrowd) == 0x30, "GPUTransformLoopAnim.AnimatedCrowd offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, DrawMode) == 0x38, "GPUTransformLoopAnim.DrawMode offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, Mode) == 0x3C, "GPUTransformLoopAnim.Mode offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, StartPos) == 0x40, "GPUTransformLoopAnim.StartPos offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, EndPos) == 0x4C, "GPUTransformLoopAnim.EndPos offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, Curve) == 0x58, "GPUTransformLoopAnim.Curve offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, FollowCurve) == 0x60, "GPUTransformLoopAnim.FollowCurve offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, Speed) == 0x64, "GPUTransformLoopAnim.Speed offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, GlobalRelativeTranslation) == 0x68, "GPUTransformLoopAnim.GlobalRelativeTranslation offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, GlobalRelativeRotation) == 0x74, "GPUTransformLoopAnim.GlobalRelativeRotation offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, GlobalRelativeScale) == 0x80, "GPUTransformLoopAnim.GlobalRelativeScale offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, AdditionalTransformAnim) == 0x90, "GPUTransformLoopAnim.AdditionalTransformAnim offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, Inited) == 0x98, "GPUTransformLoopAnim.Inited offset mismatch");
static_assert(offsetof(GPUTransformLoopAnim, SpeedLog) == 0x9C, "GPUTransformLoopAnim.SpeedLog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

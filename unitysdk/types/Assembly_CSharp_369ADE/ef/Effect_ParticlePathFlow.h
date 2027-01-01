#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOW_CTOR_OFFSET UNITYSDK_OFFSET(0xE0B6BE0)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOW_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE0B6B90)

namespace RPG::Client {
namespace offsets {
struct Effect_ParticlePathFlow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73711u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetParticleSystem = 0x30u;
    static constexpr ::std::size_t kField_BezierCurve = 0x38u;
    static constexpr ::std::size_t kField_FollowCurveDirection = 0x40u;
    static constexpr ::std::size_t kField_Repeat = 0x41u;
    static constexpr ::std::size_t kField_Progress = 0x44u;
    static constexpr ::std::size_t kField_Speed = 0x48u;
    static constexpr ::std::size_t kField_ParticleCount = 0x4Cu;
    static constexpr ::std::size_t kField_GlobalScale = 0x50u;
    static constexpr ::std::size_t kField_ScaleAlongCurve = 0x60u;
    static constexpr ::std::size_t kField_GlobalRotation = 0x68u;
    static constexpr ::std::size_t kField_ColorAlongCurve = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0B6BE0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE0B6B90u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ParticlePathFlow_TypeDefinitionIndex = 73711u;
#pragma pack(push, 1)
class Effect_ParticlePathFlow : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::ParticleSystem* TargetParticleSystem; // 0x30
    ::RPG::Client::BezierCurve* BezierCurve; // 0x38
    ::System::Boolean FollowCurveDirection; // 0x40
    ::System::Boolean Repeat; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single Progress; // 0x44
    ::System::Single Speed; // 0x48
    ::System::Int32 ParticleCount; // 0x4C
    ::UnityEngine::Vector3 GlobalScale; // 0x50
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::AnimationCurve* ScaleAlongCurve; // 0x60
    ::UnityEngine::Vector3 GlobalRotation; // 0x68
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::Gradient* ColorAlongCurve; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0B6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE0B6B90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOW_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOW_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ParticlePathFlow) == 0x80, "Effect_ParticlePathFlow size mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, TargetParticleSystem) == 0x30, "Effect_ParticlePathFlow.TargetParticleSystem offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, BezierCurve) == 0x38, "Effect_ParticlePathFlow.BezierCurve offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, FollowCurveDirection) == 0x40, "Effect_ParticlePathFlow.FollowCurveDirection offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, Repeat) == 0x41, "Effect_ParticlePathFlow.Repeat offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, Progress) == 0x44, "Effect_ParticlePathFlow.Progress offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, Speed) == 0x48, "Effect_ParticlePathFlow.Speed offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, ParticleCount) == 0x4C, "Effect_ParticlePathFlow.ParticleCount offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, GlobalScale) == 0x50, "Effect_ParticlePathFlow.GlobalScale offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, ScaleAlongCurve) == 0x60, "Effect_ParticlePathFlow.ScaleAlongCurve offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, GlobalRotation) == 0x68, "Effect_ParticlePathFlow.GlobalRotation offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlow, ColorAlongCurve) == 0x78, "Effect_ParticlePathFlow.ColorAlongCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

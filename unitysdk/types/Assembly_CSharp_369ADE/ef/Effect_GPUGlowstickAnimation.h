#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xE08C200)
#define RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONVISIBLE_OFFSET UNITYSDK_OFFSET(0xE08B360)
#define RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONINVISIBLE_OFFSET UNITYSDK_OFFSET(0xE08B3A0)
#define RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE08B3E0)
#define RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE08B470)
#define RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_LATETICK_OFFSET UNITYSDK_OFFSET(0xE08B500)
#define RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_JEDCEEHIBMC_OFFSET UNITYSDK_OFFSET(0xE08B560)
#define RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_KLMLOPLHAIP_OFFSET UNITYSDK_OFFSET(0xE08BF60)
#define RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_FHPLHKAFCOE_OFFSET UNITYSDK_OFFSET(0xE08B5F0)

namespace RPG::Client {
namespace offsets {
struct Effect_GPUGlowstickAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73672u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GlowstickGO = 0x18u;
    static constexpr ::std::size_t kField_StickMaterial = 0x20u;
    static constexpr ::std::size_t kField_layerId = 0x28u;
    static constexpr ::std::size_t kField_Width = 0x2Cu;
    static constexpr ::std::size_t kField_Height = 0x30u;
    static constexpr ::std::size_t kField_StickNumber = 0x34u;
    static constexpr ::std::size_t kField_AnimationTime = 0x38u;
    static constexpr ::std::size_t kField_AnimationSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_Color1 = 0x40u;
    static constexpr ::std::size_t kField_Color2 = 0x50u;
    static constexpr ::std::size_t kField_ColorRatio = 0x60u;
    static constexpr ::std::size_t kField_AniTimeOffset = 0x64u;
    static constexpr ::std::size_t kField_WidthDistribution = 0x68u;
    static constexpr ::std::size_t kField_HeightDistribution = 0x70u;
    static constexpr ::std::size_t kField_DBAHJNANIOG = 0x78u;
    static constexpr ::std::size_t kField_OEMHEMIBLMD = 0x79u;
    static constexpr ::std::size_t kField_ALJKADCBJPD = 0x7Cu;
    static constexpr ::std::size_t kField_ODJKHDABIIJ = 0xBCu;
    static constexpr ::std::size_t kField_NBCPJLJKEHD = 0x100u;
    static constexpr ::std::size_t kField_DEOMNJNDJLP = 0x108u;
    static constexpr ::std::size_t kField_JOGHPPKKBMD = 0x110u;
    static constexpr ::std::size_t kField_HLBEGNDPKMN = 0x118u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x120u;
    static constexpr ::std::size_t kField_FHFGJNPCACB = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE08C200u;
    static constexpr ::std::uintptr_t kRva_OnVisible = 0xE08B360u;
    static constexpr int kSlot_OnVisible = 5;
    static constexpr ::std::uintptr_t kRva_OnInVisible = 0xE08B3A0u;
    static constexpr int kSlot_OnInVisible = 6;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE08B3E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE08B470u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE08B500u;
    static constexpr int kSlot_LateTick = 4;
    static constexpr ::std::uintptr_t kRva_JEDCEEHIBMC = 0xE08B560u;
    static constexpr ::std::uintptr_t kRva_KLMLOPLHAIP = 0xE08BF60u;
    static constexpr ::std::uintptr_t kRva_FHPLHKAFCOE = 0xE08B5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_GPUGlowstickAnimation_TypeDefinitionIndex = 73672u;
#pragma pack(push, 1)
class Effect_GPUGlowstickAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* GlowstickGO; // 0x18
    ::UnityEngine::Material* StickMaterial; // 0x20
    ::System::Int32 layerId; // 0x28
    ::System::Single Width; // 0x2C
    ::System::Single Height; // 0x30
    ::System::Int32 StickNumber; // 0x34
    ::System::Single AnimationTime; // 0x38
    ::System::Single AnimationSpeed; // 0x3C
    ::UnityEngine::Color Color1; // 0x40
    ::UnityEngine::Color Color2; // 0x50
    ::System::Single ColorRatio; // 0x60
    ::System::Single AniTimeOffset; // 0x64
    ::UnityEngine::AnimationCurve* WidthDistribution; // 0x68
    ::UnityEngine::AnimationCurve* HeightDistribution; // 0x70
    ::System::Boolean DBAHJNANIOG; // 0x78
    ::System::Boolean OEMHEMIBLMD; // 0x79
    ::std::uint8_t _pad_0x7A[0x2];
    ::UnityEngine::Matrix4x4 ALJKADCBJPD; // 0x7C
    ::UnityEngine::Matrix4x4 ODJKHDABIIJ; // 0xBC
    ::std::uint8_t _pad_0xFC[0x4];
    ::Il2CppList<::UnityEngine::Matrix4x4>* NBCPJLJKEHD; // 0x100
    ::Il2CppList<::UnityEngine::Matrix4x4>* DEOMNJNDJLP; // 0x108
    ::Il2CppList<::UnityEngine::Vector4>* JOGHPPKKBMD; // 0x110
    ::Il2CppList<::System::Single>* HLBEGNDPKMN; // 0x118
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x120
    ::UnityEngine::Mesh* FHFGJNPCACB; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE08C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnVisible { static constexpr ::std::uintptr_t rva = 0xE08B360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnVisible"; using Fn = Fn_OnVisible; };
    ::System::Void OnVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnInVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInVisible { static constexpr ::std::uintptr_t rva = 0xE08B3A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnInVisible"; using Fn = Fn_OnInVisible; };
    ::System::Void OnInVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE08B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE08B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE08B500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JEDCEEHIBMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEDCEEHIBMC { static constexpr ::std::uintptr_t rva = 0xE08B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEDCEEHIBMC"; using Fn = Fn_JEDCEEHIBMC; };
    ::System::Void JEDCEEHIBMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_JEDCEEHIBMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_JEDCEEHIBMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLMLOPLHAIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLMLOPLHAIP { static constexpr ::std::uintptr_t rva = 0xE08BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLMLOPLHAIP"; using Fn = Fn_KLMLOPLHAIP; };
    ::System::Void KLMLOPLHAIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_KLMLOPLHAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_KLMLOPLHAIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPLHKAFCOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPLHKAFCOE { static constexpr ::std::uintptr_t rva = 0xE08B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPLHKAFCOE"; using Fn = Fn_FHPLHKAFCOE; };
    ::System::Void FHPLHKAFCOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_FHPLHKAFCOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUGLOWSTICKANIMATION_FHPLHKAFCOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_GPUGlowstickAnimation) == 0x130, "Effect_GPUGlowstickAnimation size mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, GlowstickGO) == 0x18, "Effect_GPUGlowstickAnimation.GlowstickGO offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, StickMaterial) == 0x20, "Effect_GPUGlowstickAnimation.StickMaterial offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, layerId) == 0x28, "Effect_GPUGlowstickAnimation.layerId offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, Width) == 0x2C, "Effect_GPUGlowstickAnimation.Width offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, Height) == 0x30, "Effect_GPUGlowstickAnimation.Height offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, StickNumber) == 0x34, "Effect_GPUGlowstickAnimation.StickNumber offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, AnimationTime) == 0x38, "Effect_GPUGlowstickAnimation.AnimationTime offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, AnimationSpeed) == 0x3C, "Effect_GPUGlowstickAnimation.AnimationSpeed offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, Color1) == 0x40, "Effect_GPUGlowstickAnimation.Color1 offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, Color2) == 0x50, "Effect_GPUGlowstickAnimation.Color2 offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, ColorRatio) == 0x60, "Effect_GPUGlowstickAnimation.ColorRatio offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, AniTimeOffset) == 0x64, "Effect_GPUGlowstickAnimation.AniTimeOffset offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, WidthDistribution) == 0x68, "Effect_GPUGlowstickAnimation.WidthDistribution offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, HeightDistribution) == 0x70, "Effect_GPUGlowstickAnimation.HeightDistribution offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, DBAHJNANIOG) == 0x78, "Effect_GPUGlowstickAnimation.DBAHJNANIOG offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, OEMHEMIBLMD) == 0x79, "Effect_GPUGlowstickAnimation.OEMHEMIBLMD offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, ALJKADCBJPD) == 0x7C, "Effect_GPUGlowstickAnimation.ALJKADCBJPD offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, ODJKHDABIIJ) == 0xBC, "Effect_GPUGlowstickAnimation.ODJKHDABIIJ offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, NBCPJLJKEHD) == 0x100, "Effect_GPUGlowstickAnimation.NBCPJLJKEHD offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, DEOMNJNDJLP) == 0x108, "Effect_GPUGlowstickAnimation.DEOMNJNDJLP offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, JOGHPPKKBMD) == 0x110, "Effect_GPUGlowstickAnimation.JOGHPPKKBMD offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, HLBEGNDPKMN) == 0x118, "Effect_GPUGlowstickAnimation.HLBEGNDPKMN offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, BMCPFHADPKJ) == 0x120, "Effect_GPUGlowstickAnimation.BMCPFHADPKJ offset mismatch");
static_assert(offsetof(Effect_GPUGlowstickAnimation, FHFGJNPCACB) == 0x128, "Effect_GPUGlowstickAnimation.FHFGJNPCACB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

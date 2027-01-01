#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FlowerSeaShape.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_FLOWERSEA_CTOR_OFFSET UNITYSDK_OFFSET(0xE08AAB0)
#define RPG_CLIENT_EFFECT_FLOWERSEA_AWAKE_OFFSET UNITYSDK_OFFSET(0xE088530)
#define RPG_CLIENT_EFFECT_FLOWERSEA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0899C0)
#define RPG_CLIENT_EFFECT_FLOWERSEA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE089B20)
#define RPG_CLIENT_EFFECT_FLOWERSEA_LATETICK_OFFSET UNITYSDK_OFFSET(0xE089BB0)
#define RPG_CLIENT_EFFECT_FLOWERSEA_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xE088580)
#define RPG_CLIENT_EFFECT_FLOWERSEA_LJDAEBEEFOG_OFFSET UNITYSDK_OFFSET(0xE089C10)
#define RPG_CLIENT_EFFECT_FLOWERSEA_FHPLHKAFCOE_OFFSET UNITYSDK_OFFSET(0xE08A8C0)

namespace RPG::Client {
namespace offsets {
struct Effect_FlowerSea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73667u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Flowers = 0x18u;
    static constexpr ::std::size_t kField_Mat = 0x20u;
    static constexpr ::std::size_t kField_Shape = 0x28u;
    static constexpr ::std::size_t kField_Radius = 0x2Cu;
    static constexpr ::std::size_t kField_CenterRate = 0x30u;
    static constexpr ::std::size_t kField_Number = 0x38u;
    static constexpr ::std::size_t kField_RotationVectorFactor = 0x3Cu;
    static constexpr ::std::size_t kField_Scale = 0x48u;
    static constexpr ::std::size_t kField_ScaleFactor = 0x4Cu;
    static constexpr ::std::size_t kField_WindDirection = 0x50u;
    static constexpr ::std::size_t kField_WindFactor = 0x5Cu;
    static constexpr ::std::size_t kField_EnableAnimation = 0x60u;
    static constexpr ::std::size_t kField_ShowRange1 = 0x64u;
    static constexpr ::std::size_t kField_ShowRange2 = 0x68u;
    static constexpr ::std::size_t kField_DissolveTexture = 0x70u;
    static constexpr ::std::size_t kField_DissolveTiling = 0x78u;
    static constexpr ::std::size_t kField_DissolveRate = 0x80u;
    static constexpr ::std::size_t kField_KFEJGBAKKEF = 0x84u;
    static constexpr ::std::size_t kField_FDINMNJCEAB = 0x90u;
    static constexpr ::std::size_t kField_BKEBPGAKOAF = 0x9Cu;
    static constexpr ::std::size_t kField_CGIHFDHNBNE = 0xA0u;
    static constexpr ::std::size_t kField_m_MPBs = 0xA8u;
    static constexpr ::std::size_t kField_FNCMDNDLIMN = 0xB0u;
    static constexpr ::std::size_t kField_DPKFKLFCFEC = 0xC0u;
    static constexpr ::std::size_t kField_PCMCLKJCLIJ = 0xD0u;
    static constexpr ::std::size_t kField_m_Matrices = 0xE0u;
    static constexpr ::std::size_t kField_m_WorldMatrices = 0xE8u;
    static constexpr ::std::size_t kField_m_WindDirection = 0xF0u;
    static constexpr ::std::size_t kField_m_WindPhase = 0xF8u;
    static constexpr ::std::size_t kField_m_DissolveUV = 0x100u;
    static constexpr ::std::size_t kField_m_Meshes = 0x108u;
    static constexpr ::std::size_t kField_AJIFBNAFAMO = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE08AAB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE088530u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0899C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE089B20u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE089BB0u;
    static constexpr int kSlot_LateTick = 4;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xE088580u;
    static constexpr ::std::uintptr_t kRva_LJDAEBEEFOG = 0xE089C10u;
    static constexpr ::std::uintptr_t kRva_FHPLHKAFCOE = 0xE08A8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_FlowerSea_TypeDefinitionIndex = 73667u;
#pragma pack(push, 1)
class Effect_FlowerSea : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::GameObject*>* Flowers; // 0x18
    ::UnityEngine::Material* Mat; // 0x20
    ::RPG::Client::FlowerSeaShape Shape; // 0x28
    ::System::Single Radius; // 0x2C
    ::UnityEngine::AnimationCurve* CenterRate; // 0x30
    ::System::Int32 Number; // 0x38
    ::UnityEngine::Vector3 RotationVectorFactor; // 0x3C
    ::System::Single Scale; // 0x48
    ::System::Single ScaleFactor; // 0x4C
    ::UnityEngine::Vector3 WindDirection; // 0x50
    ::System::Single WindFactor; // 0x5C
    ::System::Boolean EnableAnimation; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single ShowRange1; // 0x64
    ::System::Single ShowRange2; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::Texture2D* DissolveTexture; // 0x70
    ::UnityEngine::Vector2 DissolveTiling; // 0x78
    ::System::Single DissolveRate; // 0x80
    ::UnityEngine::Vector3 KFEJGBAKKEF; // 0x84
    ::UnityEngine::Vector3 FDINMNJCEAB; // 0x90
    ::System::Single BKEBPGAKOAF; // 0x9C
    ::System::Boolean CGIHFDHNBNE; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::Il2CppList<::UnityEngine::MaterialPropertyBlock*>* m_MPBs; // 0xA8
    ::UnityEngine::Vector4 FNCMDNDLIMN; // 0xB0
    ::UnityEngine::Vector4 DPKFKLFCFEC; // 0xC0
    ::UnityEngine::Vector4 PCMCLKJCLIJ; // 0xD0
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* m_Matrices; // 0xE0
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* m_WorldMatrices; // 0xE8
    ::Il2CppList<::Il2CppList<::UnityEngine::Vector4>*>* m_WindDirection; // 0xF0
    ::Il2CppList<::Il2CppList<::System::Single>*>* m_WindPhase; // 0xF8
    ::Il2CppList<::Il2CppList<::UnityEngine::Vector4>*>* m_DissolveUV; // 0x100
    ::Il2CppList<::UnityEngine::Mesh*>* m_Meshes; // 0x108
    ::System::Boolean AJIFBNAFAMO; // 0x110
    ::std::uint8_t _tail_pad_0x111[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE08AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FLOWERSEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FLOWERSEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE088530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FLOWERSEA_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FLOWERSEA_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0899C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FLOWERSEA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FLOWERSEA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE089B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FLOWERSEA_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FLOWERSEA_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE089BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FLOWERSEA_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FLOWERSEA_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xE088580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FLOWERSEA_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FLOWERSEA_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJDAEBEEFOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJDAEBEEFOG { static constexpr ::std::uintptr_t rva = 0xE089C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDAEBEEFOG"; using Fn = Fn_LJDAEBEEFOG; };
    ::System::Void LJDAEBEEFOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FLOWERSEA_LJDAEBEEFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FLOWERSEA_LJDAEBEEFOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPLHKAFCOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPLHKAFCOE { static constexpr ::std::uintptr_t rva = 0xE08A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPLHKAFCOE"; using Fn = Fn_FHPLHKAFCOE; };
    ::System::Void FHPLHKAFCOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FLOWERSEA_FHPLHKAFCOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FLOWERSEA_FHPLHKAFCOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_FlowerSea) == 0x118, "Effect_FlowerSea size mismatch");
static_assert(offsetof(Effect_FlowerSea, Flowers) == 0x18, "Effect_FlowerSea.Flowers offset mismatch");
static_assert(offsetof(Effect_FlowerSea, Mat) == 0x20, "Effect_FlowerSea.Mat offset mismatch");
static_assert(offsetof(Effect_FlowerSea, Shape) == 0x28, "Effect_FlowerSea.Shape offset mismatch");
static_assert(offsetof(Effect_FlowerSea, Radius) == 0x2C, "Effect_FlowerSea.Radius offset mismatch");
static_assert(offsetof(Effect_FlowerSea, CenterRate) == 0x30, "Effect_FlowerSea.CenterRate offset mismatch");
static_assert(offsetof(Effect_FlowerSea, Number) == 0x38, "Effect_FlowerSea.Number offset mismatch");
static_assert(offsetof(Effect_FlowerSea, RotationVectorFactor) == 0x3C, "Effect_FlowerSea.RotationVectorFactor offset mismatch");
static_assert(offsetof(Effect_FlowerSea, Scale) == 0x48, "Effect_FlowerSea.Scale offset mismatch");
static_assert(offsetof(Effect_FlowerSea, ScaleFactor) == 0x4C, "Effect_FlowerSea.ScaleFactor offset mismatch");
static_assert(offsetof(Effect_FlowerSea, WindDirection) == 0x50, "Effect_FlowerSea.WindDirection offset mismatch");
static_assert(offsetof(Effect_FlowerSea, WindFactor) == 0x5C, "Effect_FlowerSea.WindFactor offset mismatch");
static_assert(offsetof(Effect_FlowerSea, EnableAnimation) == 0x60, "Effect_FlowerSea.EnableAnimation offset mismatch");
static_assert(offsetof(Effect_FlowerSea, ShowRange1) == 0x64, "Effect_FlowerSea.ShowRange1 offset mismatch");
static_assert(offsetof(Effect_FlowerSea, ShowRange2) == 0x68, "Effect_FlowerSea.ShowRange2 offset mismatch");
static_assert(offsetof(Effect_FlowerSea, DissolveTexture) == 0x70, "Effect_FlowerSea.DissolveTexture offset mismatch");
static_assert(offsetof(Effect_FlowerSea, DissolveTiling) == 0x78, "Effect_FlowerSea.DissolveTiling offset mismatch");
static_assert(offsetof(Effect_FlowerSea, DissolveRate) == 0x80, "Effect_FlowerSea.DissolveRate offset mismatch");
static_assert(offsetof(Effect_FlowerSea, KFEJGBAKKEF) == 0x84, "Effect_FlowerSea.KFEJGBAKKEF offset mismatch");
static_assert(offsetof(Effect_FlowerSea, FDINMNJCEAB) == 0x90, "Effect_FlowerSea.FDINMNJCEAB offset mismatch");
static_assert(offsetof(Effect_FlowerSea, BKEBPGAKOAF) == 0x9C, "Effect_FlowerSea.BKEBPGAKOAF offset mismatch");
static_assert(offsetof(Effect_FlowerSea, CGIHFDHNBNE) == 0xA0, "Effect_FlowerSea.CGIHFDHNBNE offset mismatch");
static_assert(offsetof(Effect_FlowerSea, m_MPBs) == 0xA8, "Effect_FlowerSea.m_MPBs offset mismatch");
static_assert(offsetof(Effect_FlowerSea, FNCMDNDLIMN) == 0xB0, "Effect_FlowerSea.FNCMDNDLIMN offset mismatch");
static_assert(offsetof(Effect_FlowerSea, DPKFKLFCFEC) == 0xC0, "Effect_FlowerSea.DPKFKLFCFEC offset mismatch");
static_assert(offsetof(Effect_FlowerSea, PCMCLKJCLIJ) == 0xD0, "Effect_FlowerSea.PCMCLKJCLIJ offset mismatch");
static_assert(offsetof(Effect_FlowerSea, m_Matrices) == 0xE0, "Effect_FlowerSea.m_Matrices offset mismatch");
static_assert(offsetof(Effect_FlowerSea, m_WorldMatrices) == 0xE8, "Effect_FlowerSea.m_WorldMatrices offset mismatch");
static_assert(offsetof(Effect_FlowerSea, m_WindDirection) == 0xF0, "Effect_FlowerSea.m_WindDirection offset mismatch");
static_assert(offsetof(Effect_FlowerSea, m_WindPhase) == 0xF8, "Effect_FlowerSea.m_WindPhase offset mismatch");
static_assert(offsetof(Effect_FlowerSea, m_DissolveUV) == 0x100, "Effect_FlowerSea.m_DissolveUV offset mismatch");
static_assert(offsetof(Effect_FlowerSea, m_Meshes) == 0x108, "Effect_FlowerSea.m_Meshes offset mismatch");
static_assert(offsetof(Effect_FlowerSea, AJIFBNAFAMO) == 0x110, "Effect_FlowerSea.AJIFBNAFAMO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

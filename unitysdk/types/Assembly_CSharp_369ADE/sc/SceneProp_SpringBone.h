#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SCENEPROP_SPRINGBONE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE54180)
#define SCENEPROP_SPRINGBONE_INIT_OFFSET UNITYSDK_OFFSET(0xFE53330)
#define SCENEPROP_SPRINGBONE_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xFE53380)
#define SCENEPROP_SPRINGBONE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFE53550)
#define SCENEPROP_SPRINGBONE_TICK_OFFSET UNITYSDK_OFFSET(0xFE53760)
#define SCENEPROP_SPRINGBONE_UPDATESPRING_OFFSET UNITYSDK_OFFSET(0xFE537C0)

namespace offsets {
struct SceneProp_SpringBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49334u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderers = 0x18u;
    static constexpr ::std::size_t kField_MatIndex = 0x20u;
    static constexpr ::std::size_t kField_DNCLJJLAFKA = 0x28u;
    static constexpr ::std::size_t kField_BoneAxis = 0x30u;
    static constexpr ::std::size_t kField_StiffnessForce = 0x3Cu;
    static constexpr ::std::size_t kField_DampingForce = 0x40u;
    static constexpr ::std::size_t kField_m_DynamicRatio = 0x44u;
    static constexpr ::std::size_t kField_MoveDirWeight = 0x48u;
    static constexpr ::std::size_t kField_MaxMoveDirLength = 0x4Cu;
    static constexpr ::std::size_t kField_MoveDirSmoothTime = 0x50u;
    static constexpr ::std::size_t kField_debug = 0x54u;
    static constexpr ::std::size_t kField_Radius = 0x58u;
    static constexpr ::std::size_t kField_MoveDirUILength = 0x5Cu;
    static constexpr ::std::size_t kField_PKFKMPJECDJ = 0x60u;
    static constexpr ::std::size_t kField_AEGGCPFGBOL = 0x64u;
    static constexpr ::std::size_t kField_EIEDPHOPPOJ = 0x78u;
    static constexpr ::std::size_t kField_HANCCIKJIIF = 0x80u;
    static constexpr ::std::size_t kField_POPNJMJJBKP = 0x8Cu;
    static constexpr ::std::size_t kField_BIKLGGEPKFC = 0x98u;
    static constexpr ::std::size_t kField_FFNEKOHNGCK = 0xA8u;
    static constexpr ::std::size_t kField_NIBGNGICDOO = 0xB0u;
    static constexpr ::std::size_t kField_IBHECCFMCLA = 0xBCu;
    static constexpr ::std::size_t kField_DEAEAPLKJPF = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE54180u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFE53330u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xFE53380u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFE53550u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFE53760u;
    static constexpr ::std::uintptr_t kRva_UpdateSpring = 0xFE537C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneProp_SpringBone_TypeDefinitionIndex = 49334u;
#pragma pack(push, 1)
class SceneProp_SpringBone : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* Renderers; // 0x18
    ::System::Int32 MatIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::MaterialPropertyBlock* DNCLJJLAFKA; // 0x28
    ::UnityEngine::Vector3 BoneAxis; // 0x30
    ::System::Single StiffnessForce; // 0x3C
    ::System::Single DampingForce; // 0x40
    ::System::Single m_DynamicRatio; // 0x44
    ::System::Single MoveDirWeight; // 0x48
    ::System::Single MaxMoveDirLength; // 0x4C
    ::System::Single MoveDirSmoothTime; // 0x50
    ::System::Boolean debug; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single Radius; // 0x58
    ::System::Single MoveDirUILength; // 0x5C
    ::System::Single PKFKMPJECDJ; // 0x60
    ::UnityEngine::Quaternion AEGGCPFGBOL; // 0x64
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::Transform* EIEDPHOPPOJ; // 0x78
    ::UnityEngine::Vector3 HANCCIKJIIF; // 0x80
    ::UnityEngine::Vector3 POPNJMJJBKP; // 0x8C
    ::UnityEngine::Vector3 BIKLGGEPKFC; // 0x98
    ::std::uint8_t _pad_0xA4[0x4];
    ::UnityEngine::Transform* FFNEKOHNGCK; // 0xA8
    ::UnityEngine::Vector3 NIBGNGICDOO; // 0xB0
    ::UnityEngine::Vector3 IBHECCFMCLA; // 0xBC
    ::UnityEngine::Transform* DEAEAPLKJPF; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE54180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEPROP_SPRINGBONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEPROP_SPRINGBONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFE53330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEPROP_SPRINGBONE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEPROP_SPRINGBONE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xFE53380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEPROP_SPRINGBONE_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEPROP_SPRINGBONE_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFE53550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEPROP_SPRINGBONE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEPROP_SPRINGBONE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFE53760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEPROP_SPRINGBONE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEPROP_SPRINGBONE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSpring = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateSpring { static constexpr ::std::uintptr_t rva = 0xFE537C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSpring"; using Fn = Fn_UpdateSpring; };
    ::System::Void UpdateSpring(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENEPROP_SPRINGBONE_UPDATESPRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENEPROP_SPRINGBONE_UPDATESPRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneProp_SpringBone) == 0xD0, "SceneProp_SpringBone size mismatch");
static_assert(offsetof(SceneProp_SpringBone, Renderers) == 0x18, "SceneProp_SpringBone.Renderers offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, MatIndex) == 0x20, "SceneProp_SpringBone.MatIndex offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, DNCLJJLAFKA) == 0x28, "SceneProp_SpringBone.DNCLJJLAFKA offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, BoneAxis) == 0x30, "SceneProp_SpringBone.BoneAxis offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, StiffnessForce) == 0x3C, "SceneProp_SpringBone.StiffnessForce offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, DampingForce) == 0x40, "SceneProp_SpringBone.DampingForce offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, m_DynamicRatio) == 0x44, "SceneProp_SpringBone.m_DynamicRatio offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, MoveDirWeight) == 0x48, "SceneProp_SpringBone.MoveDirWeight offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, MaxMoveDirLength) == 0x4C, "SceneProp_SpringBone.MaxMoveDirLength offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, MoveDirSmoothTime) == 0x50, "SceneProp_SpringBone.MoveDirSmoothTime offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, debug) == 0x54, "SceneProp_SpringBone.debug offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, Radius) == 0x58, "SceneProp_SpringBone.Radius offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, MoveDirUILength) == 0x5C, "SceneProp_SpringBone.MoveDirUILength offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, PKFKMPJECDJ) == 0x60, "SceneProp_SpringBone.PKFKMPJECDJ offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, AEGGCPFGBOL) == 0x64, "SceneProp_SpringBone.AEGGCPFGBOL offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, EIEDPHOPPOJ) == 0x78, "SceneProp_SpringBone.EIEDPHOPPOJ offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, HANCCIKJIIF) == 0x80, "SceneProp_SpringBone.HANCCIKJIIF offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, POPNJMJJBKP) == 0x8C, "SceneProp_SpringBone.POPNJMJJBKP offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, BIKLGGEPKFC) == 0x98, "SceneProp_SpringBone.BIKLGGEPKFC offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, FFNEKOHNGCK) == 0xA8, "SceneProp_SpringBone.FFNEKOHNGCK offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, NIBGNGICDOO) == 0xB0, "SceneProp_SpringBone.NIBGNGICDOO offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, IBHECCFMCLA) == 0xBC, "SceneProp_SpringBone.IBHECCFMCLA offset mismatch");
static_assert(offsetof(SceneProp_SpringBone, DEAEAPLKJPF) == 0xC8, "SceneProp_SpringBone.DEAEAPLKJPF offset mismatch");
UNITYSDK_DIAG_POP

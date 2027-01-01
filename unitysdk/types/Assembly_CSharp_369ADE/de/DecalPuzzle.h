#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DecalPuzzleRegionType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_DECALPUZZLE_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA2970)
#define RPG_CLIENT_DECALPUZZLE_RESET_OFFSET UNITYSDK_OFFSET(0xDEA2420)
#define RPG_CLIENT_DECALPUZZLE_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xDEA2560)
#define RPG_CLIENT_DECALPUZZLE_AWAKE_OFFSET UNITYSDK_OFFSET(0xDEA2680)
#define RPG_CLIENT_DECALPUZZLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xDEA2770)
#define RPG_CLIENT_DECALPUZZLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDEA27D0)
#define RPG_CLIENT_DECALPUZZLE_START_OFFSET UNITYSDK_OFFSET(0xDEA2870)
#define RPG_CLIENT_DECALPUZZLE_GET_ARTBOUND_OFFSET UNITYSDK_OFFSET(0xDEA28D0)
#define RPG_CLIENT_DECALPUZZLE_GET_ARTBOUNDFULL_OFFSET UNITYSDK_OFFSET(0xDEA2950)

namespace RPG::Client {
namespace offsets {
struct DecalPuzzle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71808u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ArtBoundFull_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IsActive = 0x30u;
    static constexpr ::std::size_t kField_RegionEffectCorrectTrigger = 0x38u;
    static constexpr ::std::size_t kField_RegionEffectFadeOutTrigger = 0x40u;
    static constexpr ::std::size_t kField_PuzzleFinishPerformDuration = 0x48u;
    static constexpr ::std::size_t kField_DecalPuzzle_Terminate_Event = 0x50u;
    static constexpr ::std::size_t kField_DecalPuzzle_Finish_Event = 0x58u;
    static constexpr ::std::size_t kField_DecalPuzzle_Shot_Wrong_Event = 0x60u;
    static constexpr ::std::size_t kField_DecalPuzzle_Shot_OutOfHintRegion_Event = 0x68u;
    static constexpr ::std::size_t kField_HintRegionType = 0x70u;
    static constexpr ::std::size_t kField_HintRegion = 0x74u;
    static constexpr ::std::size_t kField_HintRegionRadius = 0x84u;
    static constexpr ::std::size_t kField_HintRegionCenter = 0x88u;
    static constexpr ::std::size_t kField_RegionEffectRoot = 0x90u;
    static constexpr ::std::size_t kField_RegionColliderRoot = 0x98u;
    static constexpr ::std::size_t kField_TargetRegions = 0xA0u;
    static constexpr ::std::size_t kField_Behavior = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA2970u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xDEA2420u;
    static constexpr ::std::uintptr_t kRva_SetActive = 0xDEA2560u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDEA2680u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDEA2770u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDEA27D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDEA2870u;
    static constexpr ::std::uintptr_t kRva_get_ArtBound = 0xDEA28D0u;
    static constexpr int kSlot_get_ArtBound = 4;
    static constexpr ::std::uintptr_t kRva_get_ArtBoundFull = 0xDEA2950u;
    static constexpr int kSlot_get_ArtBoundFull = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecalPuzzle_TypeDefinitionIndex = 71808u;
#pragma pack(push, 1)
class DecalPuzzle : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Bounds m_ArtBoundFull_k_u_BackingField; // 0x18
    ::System::Boolean IsActive; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* RegionEffectCorrectTrigger; // 0x38
    ::System::String* RegionEffectFadeOutTrigger; // 0x40
    ::System::Single PuzzleFinishPerformDuration; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* DecalPuzzle_Terminate_Event; // 0x50
    ::System::String* DecalPuzzle_Finish_Event; // 0x58
    ::System::String* DecalPuzzle_Shot_Wrong_Event; // 0x60
    ::System::String* DecalPuzzle_Shot_OutOfHintRegion_Event; // 0x68
    ::RPG::Client::DecalPuzzleRegionType HintRegionType; // 0x70
    ::UnityEngine::Rect HintRegion; // 0x74
    ::System::Single HintRegionRadius; // 0x84
    ::UnityEngine::Vector2 HintRegionCenter; // 0x88
    ::UnityEngine::Transform* RegionEffectRoot; // 0x90
    ::UnityEngine::Transform* RegionColliderRoot; // 0x98
    ::Il2CppArray<::RPG::Client::DecalPuzzleRegion*>* TargetRegions; // 0xA0
    ::ICPHAEHBEMP* Behavior; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xDEA2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetActive { static constexpr ::std::uintptr_t rva = 0xDEA2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActive"; using Fn = Fn_SetActive; };
    ::System::Void SetActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLE_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLE_SETACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDEA2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDEA2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDEA27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDEA2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtBound = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBound { static constexpr ::std::uintptr_t rva = 0xDEA28D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ArtBound"; using Fn = Fn_get_ArtBound; };
    ::System::Single get_ArtBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLE_GET_ARTBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLE_GET_ARTBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ArtBound() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ArtBoundFull = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtBoundFull { static constexpr ::std::uintptr_t rva = 0xDEA2950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ArtBoundFull"; using Fn = Fn_get_ArtBoundFull; };
    ::UnityEngine::Bounds get_ArtBoundFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DECALPUZZLE_GET_ARTBOUNDFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DECALPUZZLE_GET_ARTBOUNDFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_ArtBoundFull() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecalPuzzle) == 0xB0, "DecalPuzzle size mismatch");
static_assert(offsetof(DecalPuzzle, m_ArtBoundFull_k_u_BackingField) == 0x18, "DecalPuzzle.m_ArtBoundFull_k_u_BackingField offset mismatch");
static_assert(offsetof(DecalPuzzle, IsActive) == 0x30, "DecalPuzzle.IsActive offset mismatch");
static_assert(offsetof(DecalPuzzle, RegionEffectCorrectTrigger) == 0x38, "DecalPuzzle.RegionEffectCorrectTrigger offset mismatch");
static_assert(offsetof(DecalPuzzle, RegionEffectFadeOutTrigger) == 0x40, "DecalPuzzle.RegionEffectFadeOutTrigger offset mismatch");
static_assert(offsetof(DecalPuzzle, PuzzleFinishPerformDuration) == 0x48, "DecalPuzzle.PuzzleFinishPerformDuration offset mismatch");
static_assert(offsetof(DecalPuzzle, DecalPuzzle_Terminate_Event) == 0x50, "DecalPuzzle.DecalPuzzle_Terminate_Event offset mismatch");
static_assert(offsetof(DecalPuzzle, DecalPuzzle_Finish_Event) == 0x58, "DecalPuzzle.DecalPuzzle_Finish_Event offset mismatch");
static_assert(offsetof(DecalPuzzle, DecalPuzzle_Shot_Wrong_Event) == 0x60, "DecalPuzzle.DecalPuzzle_Shot_Wrong_Event offset mismatch");
static_assert(offsetof(DecalPuzzle, DecalPuzzle_Shot_OutOfHintRegion_Event) == 0x68, "DecalPuzzle.DecalPuzzle_Shot_OutOfHintRegion_Event offset mismatch");
static_assert(offsetof(DecalPuzzle, HintRegionType) == 0x70, "DecalPuzzle.HintRegionType offset mismatch");
static_assert(offsetof(DecalPuzzle, HintRegion) == 0x74, "DecalPuzzle.HintRegion offset mismatch");
static_assert(offsetof(DecalPuzzle, HintRegionRadius) == 0x84, "DecalPuzzle.HintRegionRadius offset mismatch");
static_assert(offsetof(DecalPuzzle, HintRegionCenter) == 0x88, "DecalPuzzle.HintRegionCenter offset mismatch");
static_assert(offsetof(DecalPuzzle, RegionEffectRoot) == 0x90, "DecalPuzzle.RegionEffectRoot offset mismatch");
static_assert(offsetof(DecalPuzzle, RegionColliderRoot) == 0x98, "DecalPuzzle.RegionColliderRoot offset mismatch");
static_assert(offsetof(DecalPuzzle, TargetRegions) == 0xA0, "DecalPuzzle.TargetRegions offset mismatch");
static_assert(offsetof(DecalPuzzle, Behavior) == 0xA8, "DecalPuzzle.Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

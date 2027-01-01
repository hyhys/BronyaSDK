#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xE729A20)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xE728E70)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xE728EE0)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE729210)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xE7294C0)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_BROADCASTEVENT_OFFSET UNITYSDK_OFFSET(0xE7295A0)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xE729670)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xE729720)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_STARTFIGHTER_OFFSET UNITYSDK_OFFSET(0xE7297C0)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_IIGJMHOBDNE_OFFSET UNITYSDK_OFFSET(0xE729810)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_PNJNJPPBEBE_OFFSET UNITYSDK_OFFSET(0xE729860)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_LJCCCPPGEPL_OFFSET UNITYSDK_OFFSET(0xE7298C0)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_PGIEALKAPJO_OFFSET UNITYSDK_OFFSET(0xE729940)
#define RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_GET_HITSTOPMANAGER_OFFSET UNITYSDK_OFFSET(0xE729A10)

namespace RPG::Client {
namespace offsets {
struct InflatableFighterPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71827u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TotalTime = 0x48u;
    static constexpr ::std::size_t kField_HitStopDuration = 0x4Cu;
    static constexpr ::std::size_t kField_StopTimeScale = 0x50u;
    static constexpr ::std::size_t kField_AISafeMinPressure = 0x54u;
    static constexpr ::std::size_t kField_AISafeMaxPressure = 0x58u;
    static constexpr ::std::size_t kField_AIChargeProbWhenLow = 0x5Cu;
    static constexpr ::std::size_t kField_AIComfyRangeChargeProbScale = 0x60u;
    static constexpr ::std::size_t kField_AIImpulseDuration = 0x64u;
    static constexpr ::std::size_t kField_AIImpulseCooldown = 0x68u;
    static constexpr ::std::size_t kField_AIHighCutSafetyMargin = 0x6Cu;
    static constexpr ::std::size_t kField_AIDodgeChanceOnOppAttack = 0x70u;
    static constexpr ::std::size_t kField_AIDodgeDecisionCooldown = 0x74u;
    static constexpr ::std::size_t kField_Light = 0x78u;
    static constexpr ::std::size_t kField_Dark = 0x80u;
    static constexpr ::std::size_t kField_VCameraPrefab = 0x88u;
    static constexpr ::std::size_t kField_ACJPLJPIAII = 0x90u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x98u;
    static constexpr ::std::size_t kField_PPOKJOGJOKP = 0xA0u;
    static constexpr ::std::size_t kField_GPOEFLDLNDB = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE729A20u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xE728E70u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xE728EE0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE729210u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xE7294C0u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_BroadcastEvent = 0xE7295A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE729670u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xE729720u;
    static constexpr ::std::uintptr_t kRva_StartFighter = 0xE7297C0u;
    static constexpr ::std::uintptr_t kRva_IIGJMHOBDNE = 0xE729810u;
    static constexpr ::std::uintptr_t kRva_PNJNJPPBEBE = 0xE729860u;
    static constexpr ::std::uintptr_t kRva_LJCCCPPGEPL = 0xE7298C0u;
    static constexpr ::std::uintptr_t kRva_PGIEALKAPJO = 0xE729940u;
    static constexpr ::std::uintptr_t kRva_get_HitStopManager = 0xE729A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InflatableFighterPuzzleBoard_TypeDefinitionIndex = 71827u;
#pragma pack(push, 1)
class InflatableFighterPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::System::Single TotalTime; // 0x48
    ::System::Single HitStopDuration; // 0x4C
    ::System::Single StopTimeScale; // 0x50
    ::System::Single AISafeMinPressure; // 0x54
    ::System::Single AISafeMaxPressure; // 0x58
    ::System::Single AIChargeProbWhenLow; // 0x5C
    ::System::Single AIComfyRangeChargeProbScale; // 0x60
    ::System::Single AIImpulseDuration; // 0x64
    ::System::Single AIImpulseCooldown; // 0x68
    ::System::Single AIHighCutSafetyMargin; // 0x6C
    ::System::Single AIDodgeChanceOnOppAttack; // 0x70
    ::System::Single AIDodgeDecisionCooldown; // 0x74
    ::UnityEngine::GameObject* Light; // 0x78
    ::UnityEngine::GameObject* Dark; // 0x80
    ::UnityEngine::GameObject* VCameraPrefab; // 0x88
    ::DDIAHGAMCCG* ACJPLJPIAII; // 0x90
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x98
    ::HGBBKPCCGDB* PPOKJOGJOKP; // 0xA0
    ::RPG::GameCore::StringHash GPOEFLDLNDB; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE729A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xE728E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xE728EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE729210u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xE7294C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BroadcastEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BroadcastEvent { static constexpr ::std::uintptr_t rva = 0xE7295A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BroadcastEvent"; using Fn = Fn_BroadcastEvent; };
    ::System::Void BroadcastEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_BROADCASTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_BROADCASTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE729670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xE729720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartFighter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartFighter { static constexpr ::std::uintptr_t rva = 0xE7297C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFighter"; using Fn = Fn_StartFighter; };
    ::System::Void StartFighter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_STARTFIGHTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_STARTFIGHTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIGJMHOBDNE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IIGJMHOBDNE { static constexpr ::std::uintptr_t rva = 0xE729810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIGJMHOBDNE"; using Fn = Fn_IIGJMHOBDNE; };
    ::System::Void IIGJMHOBDNE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_IIGJMHOBDNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_IIGJMHOBDNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNJNJPPBEBE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PNJNJPPBEBE { static constexpr ::std::uintptr_t rva = 0xE729860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJNJPPBEBE"; using Fn = Fn_PNJNJPPBEBE; };
    ::System::Void PNJNJPPBEBE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_PNJNJPPBEBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_PNJNJPPBEBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJCCCPPGEPL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJCCCPPGEPL { static constexpr ::std::uintptr_t rva = 0xE7298C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCCCPPGEPL"; using Fn = Fn_LJCCCPPGEPL; };
    ::System::Void LJCCCPPGEPL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_LJCCCPPGEPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_LJCCCPPGEPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGIEALKAPJO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PGIEALKAPJO { static constexpr ::std::uintptr_t rva = 0xE729940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIEALKAPJO"; using Fn = Fn_PGIEALKAPJO; };
    ::System::Void PGIEALKAPJO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_PGIEALKAPJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_PGIEALKAPJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HitStopManager = ::HGBBKPCCGDB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitStopManager { static constexpr ::std::uintptr_t rva = 0xE729A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitStopManager"; using Fn = Fn_get_HitStopManager; };
    ::HGBBKPCCGDB* get_HitStopManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_GET_HITSTOPMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGBBKPCCGDB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFLATABLEFIGHTERPUZZLEBOARD_GET_HITSTOPMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InflatableFighterPuzzleBoard) == 0xB0, "InflatableFighterPuzzleBoard size mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, TotalTime) == 0x48, "InflatableFighterPuzzleBoard.TotalTime offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, HitStopDuration) == 0x4C, "InflatableFighterPuzzleBoard.HitStopDuration offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, StopTimeScale) == 0x50, "InflatableFighterPuzzleBoard.StopTimeScale offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, AISafeMinPressure) == 0x54, "InflatableFighterPuzzleBoard.AISafeMinPressure offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, AISafeMaxPressure) == 0x58, "InflatableFighterPuzzleBoard.AISafeMaxPressure offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, AIChargeProbWhenLow) == 0x5C, "InflatableFighterPuzzleBoard.AIChargeProbWhenLow offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, AIComfyRangeChargeProbScale) == 0x60, "InflatableFighterPuzzleBoard.AIComfyRangeChargeProbScale offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, AIImpulseDuration) == 0x64, "InflatableFighterPuzzleBoard.AIImpulseDuration offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, AIImpulseCooldown) == 0x68, "InflatableFighterPuzzleBoard.AIImpulseCooldown offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, AIHighCutSafetyMargin) == 0x6C, "InflatableFighterPuzzleBoard.AIHighCutSafetyMargin offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, AIDodgeChanceOnOppAttack) == 0x70, "InflatableFighterPuzzleBoard.AIDodgeChanceOnOppAttack offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, AIDodgeDecisionCooldown) == 0x74, "InflatableFighterPuzzleBoard.AIDodgeDecisionCooldown offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, Light) == 0x78, "InflatableFighterPuzzleBoard.Light offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, Dark) == 0x80, "InflatableFighterPuzzleBoard.Dark offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, VCameraPrefab) == 0x88, "InflatableFighterPuzzleBoard.VCameraPrefab offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, ACJPLJPIAII) == 0x90, "InflatableFighterPuzzleBoard.ACJPLJPIAII offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, OGOFNHAGOPO) == 0x98, "InflatableFighterPuzzleBoard.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, PPOKJOGJOKP) == 0xA0, "InflatableFighterPuzzleBoard.PPOKJOGJOKP offset mismatch");
static_assert(offsetof(InflatableFighterPuzzleBoard, GPOEFLDLNDB) == 0xA8, "InflatableFighterPuzzleBoard.GPOEFLDLNDB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

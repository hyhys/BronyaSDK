#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScenePuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D4070)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1D2040)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1D2090)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GETBASENORMALIZEPOS_OFFSET UNITYSDK_OFFSET(0xF1D27B0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_SELECTPILLAR_OFFSET UNITYSDK_OFFSET(0xF1D2850)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_CLEARSELECT_OFFSET UNITYSDK_OFFSET(0xF1D2900)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_REFRESHCANDIDATESELECTPILLAR_OFFSET UNITYSDK_OFFSET(0xF1D2950)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_SOLVEPILLARSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xF1D3860)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_REFRESHFINISHSTATUS_OFFSET UNITYSDK_OFFSET(0xF1D3A70)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ONPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1D3C60)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ISCORESTABLE_OFFSET UNITYSDK_OFFSET(0xF1D1D40)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GETPILLAR_OFFSET UNITYSDK_OFFSET(0xF1D37C0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ISPILLARNEARCORE_OFFSET UNITYSDK_OFFSET(0xF1D3F60)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GETCOREAREA_OFFSET UNITYSDK_OFFSET(0xF1D39B0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GET_SELECTPILALRCNT_OFFSET UNITYSDK_OFFSET(0xF1D3370)

namespace RPG::Client::Prop {
namespace offsets {
struct StableSystemPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83548u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cols = 0x50u;
    static constexpr ::std::size_t kField_Rows = 0x54u;
    static constexpr ::std::size_t kField_OnlyNeighbourSelect = 0x58u;
    static constexpr ::std::size_t kField_R = 0x5Cu;
    static constexpr ::std::size_t kField_TriangleAreaDeltaPos = 0x60u;
    static constexpr ::std::size_t kField_TriangleAreaDownDeltaPos = 0x6Cu;
    static constexpr ::std::size_t kField_BaseArea = 0x78u;
    static constexpr ::std::size_t kField_CoreArea = 0x80u;
    static constexpr ::std::size_t kField_PillarAndPedestal = 0x88u;
    static constexpr ::std::size_t kField_SelectPillarLeft = 0x90u;
    static constexpr ::std::size_t kField_SelectPillarRight = 0x98u;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D4070u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF1D2040u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1D2090u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_GetBaseNormalizePos = 0xF1D27B0u;
    static constexpr ::std::uintptr_t kRva_SelectPillar = 0xF1D2850u;
    static constexpr ::std::uintptr_t kRva_ClearSelect = 0xF1D2900u;
    static constexpr ::std::uintptr_t kRva_RefreshCandidateSelectPillar = 0xF1D2950u;
    static constexpr ::std::uintptr_t kRva_SolvePillarStatusChange = 0xF1D3860u;
    static constexpr ::std::uintptr_t kRva_RefreshFinishStatus = 0xF1D3A70u;
    static constexpr ::std::uintptr_t kRva_OnPuzzleFinish = 0xF1D3C60u;
    static constexpr ::std::uintptr_t kRva_IsCoreStable = 0xF1D1D40u;
    static constexpr ::std::uintptr_t kRva_GetPillar = 0xF1D37C0u;
    static constexpr ::std::uintptr_t kRva_IsPillarNearCore = 0xF1D3F60u;
    static constexpr ::std::uintptr_t kRva_GetCoreArea = 0xF1D39B0u;
    static constexpr ::std::uintptr_t kRva_get_SelectPilalrCnt = 0xF1D3370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StableSystemPuzzleBoard_TypeDefinitionIndex = 83548u;
#pragma pack(push, 1)
class StableSystemPuzzleBoard : public ::RPG::Client::Prop::ScenePuzzleBoardBase {
public:
    ::System::Int32 Cols; // 0x50
    ::System::Int32 Rows; // 0x54
    ::System::Boolean OnlyNeighbourSelect; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single R; // 0x5C
    ::UnityEngine::Vector3 TriangleAreaDeltaPos; // 0x60
    ::UnityEngine::Vector3 TriangleAreaDownDeltaPos; // 0x6C
    ::Il2CppArray<::RPG::Client::Prop::StableSystemPuzzleBaseArea*>* BaseArea; // 0x78
    ::Il2CppList<::RPG::Client::Prop::StableSystemPuzzleBaseArea*>* CoreArea; // 0x80
    ::Il2CppArray<::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal*>* PillarAndPedestal; // 0x88
    ::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal* SelectPillarLeft; // 0x90
    ::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal* SelectPillarRight; // 0x98
    ::System::Boolean PIPLLENMLIM; // 0xA0
    ::std::uint8_t _tail_pad_0xA1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1D2040u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1D2090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetBaseNormalizePos = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBaseNormalizePos { static constexpr ::std::uintptr_t rva = 0xF1D27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseNormalizePos"; using Fn = Fn_GetBaseNormalizePos; };
    ::UnityEngine::Vector3 GetBaseNormalizePos(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GETBASENORMALIZEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GETBASENORMALIZEPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectPillar = ::System::Void (*)(void*, ::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal*, const ::MethodInfo*);
    struct Hook_SelectPillar { static constexpr ::std::uintptr_t rva = 0xF1D2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPillar"; using Fn = Fn_SelectPillar; };
    ::System::Void SelectPillar(::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_SELECTPILLAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_SELECTPILLAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSelect { static constexpr ::std::uintptr_t rva = 0xF1D2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSelect"; using Fn = Fn_ClearSelect; };
    ::System::Void ClearSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_CLEARSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_CLEARSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCandidateSelectPillar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCandidateSelectPillar { static constexpr ::std::uintptr_t rva = 0xF1D2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCandidateSelectPillar"; using Fn = Fn_RefreshCandidateSelectPillar; };
    ::System::Void RefreshCandidateSelectPillar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_REFRESHCANDIDATESELECTPILLAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_REFRESHCANDIDATESELECTPILLAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SolvePillarStatusChange = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SolvePillarStatusChange { static constexpr ::std::uintptr_t rva = 0xF1D3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SolvePillarStatusChange"; using Fn = Fn_SolvePillarStatusChange; };
    ::System::Void SolvePillarStatusChange(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_SOLVEPILLARSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_SOLVEPILLARSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshFinishStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFinishStatus { static constexpr ::std::uintptr_t rva = 0xF1D3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFinishStatus"; using Fn = Fn_RefreshFinishStatus; };
    ::System::Void RefreshFinishStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_REFRESHFINISHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_REFRESHFINISHSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPuzzleFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1D3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPuzzleFinish"; using Fn = Fn_OnPuzzleFinish; };
    ::System::Void OnPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ONPUZZLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ONPUZZLEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCoreStable = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsCoreStable { static constexpr ::std::uintptr_t rva = 0xF1D1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCoreStable"; using Fn = Fn_IsCoreStable; };
    ::System::Boolean IsCoreStable(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ISCORESTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ISCORESTABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPillar = ::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPillar { static constexpr ::std::uintptr_t rva = 0xF1D37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPillar"; using Fn = Fn_GetPillar; };
    ::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal* GetPillar(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GETPILLAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GETPILLAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsPillarNearCore = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsPillarNearCore { static constexpr ::std::uintptr_t rva = 0xF1D3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPillarNearCore"; using Fn = Fn_IsPillarNearCore; };
    ::System::Boolean IsPillarNearCore(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ISPILLARNEARCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_ISPILLARNEARCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCoreArea = ::RPG::Client::Prop::StableSystemPuzzleBaseArea* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCoreArea { static constexpr ::std::uintptr_t rva = 0xF1D39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoreArea"; using Fn = Fn_GetCoreArea; };
    ::RPG::Client::Prop::StableSystemPuzzleBaseArea* GetCoreArea(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GETCOREAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::StableSystemPuzzleBaseArea* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GETCOREAREA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SelectPilalrCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectPilalrCnt { static constexpr ::std::uintptr_t rva = 0xF1D3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectPilalrCnt"; using Fn = Fn_get_SelectPilalrCnt; };
    ::System::Int32 get_SelectPilalrCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GET_SELECTPILALRCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEBOARD_GET_SELECTPILALRCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StableSystemPuzzleBoard) == 0xA8, "StableSystemPuzzleBoard size mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, Cols) == 0x50, "StableSystemPuzzleBoard.Cols offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, Rows) == 0x54, "StableSystemPuzzleBoard.Rows offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, OnlyNeighbourSelect) == 0x58, "StableSystemPuzzleBoard.OnlyNeighbourSelect offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, R) == 0x5C, "StableSystemPuzzleBoard.R offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, TriangleAreaDeltaPos) == 0x60, "StableSystemPuzzleBoard.TriangleAreaDeltaPos offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, TriangleAreaDownDeltaPos) == 0x6C, "StableSystemPuzzleBoard.TriangleAreaDownDeltaPos offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, BaseArea) == 0x78, "StableSystemPuzzleBoard.BaseArea offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, CoreArea) == 0x80, "StableSystemPuzzleBoard.CoreArea offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, PillarAndPedestal) == 0x88, "StableSystemPuzzleBoard.PillarAndPedestal offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, SelectPillarLeft) == 0x90, "StableSystemPuzzleBoard.SelectPillarLeft offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, SelectPillarRight) == 0x98, "StableSystemPuzzleBoard.SelectPillarRight offset mismatch");
static_assert(offsetof(StableSystemPuzzleBoard, PIPLLENMLIM) == 0xA0, "StableSystemPuzzleBoard.PIPLLENMLIM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop

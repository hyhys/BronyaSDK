#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF20A2F0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF209CA0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_REFRESHOBJECTSTATUS_OFFSET UNITYSDK_OFFSET(0xF1FE6A0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_INITRING_OFFSET UNITYSDK_OFFSET(0xF1FE230)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_ANIMATIONTOTARGETCOL_OFFSET UNITYSDK_OFFSET(0xF201580)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_LOGICTOTARGETCOL_OFFSET UNITYSDK_OFFSET(0xF20A000)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_SELECT_OFFSET UNITYSDK_OFFSET(0xF207110)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_ENABLEROUTEEFFECT_OFFSET UNITYSDK_OFFSET(0xF205400)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_DELAYSHOW_OFFSET UNITYSDK_OFFSET(0xF2086C0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_DELAYSHOW_B_21_0_OFFSET UNITYSDK_OFFSET(0xF20A300)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassPuzzleRingController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83615u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x18u;
    static constexpr ::std::size_t kField_ColDelta = 0x1Cu;
    static constexpr ::std::size_t kField_RotateDuration = 0x20u;
    static constexpr ::std::size_t kField_RotationCurve = 0x28u;
    static constexpr ::std::size_t kField_ItemList = 0x30u;
    static constexpr ::std::size_t kField_CurrCol = 0x38u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x3Cu;
    static constexpr ::std::size_t kField_HFPKBKJAKAD = 0x40u;
    static constexpr ::std::size_t kField_IOIEJOOEINP = 0x44u;
    static constexpr ::std::size_t kField_GCFKMAHKDOJ = 0x48u;
    static constexpr ::std::size_t kField_GHMFMEGIODI = 0x4Cu;
    static constexpr ::std::size_t kField_PFINFHELBGJ = 0x50u;
    static constexpr ::std::size_t kField_JKMIFOEOIMO = 0x58u;
    static constexpr ::std::size_t kField_COAMCKILKPH = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF20A2F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF209CA0u;
    static constexpr ::std::uintptr_t kRva_RefreshObjectStatus = 0xF1FE6A0u;
    static constexpr ::std::uintptr_t kRva_InitRing = 0xF1FE230u;
    static constexpr ::std::uintptr_t kRva_AnimationToTargetCol = 0xF201580u;
    static constexpr ::std::uintptr_t kRva_LogicToTargetCol = 0xF20A000u;
    static constexpr ::std::uintptr_t kRva_Select = 0xF207110u;
    static constexpr ::std::uintptr_t kRva_EnableRouteEffect = 0xF205400u;
    static constexpr ::std::uintptr_t kRva_DelayShow = 0xF2086C0u;
    static constexpr ::std::uintptr_t kRva_m_DelayShow_b_u_21_0 = 0xF20A300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassPuzzleRingController_TypeDefinitionIndex = 83615u;
#pragma pack(push, 1)
class WormCompassPuzzleRingController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 Row; // 0x18
    ::System::Int32 ColDelta; // 0x1C
    ::System::Single RotateDuration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::AnimationCurve* RotationCurve; // 0x28
    ::Il2CppList<::RPG::Client::Prop::WormCompassPuzzleItem*>* ItemList; // 0x30
    ::System::Int32 CurrCol; // 0x38
    ::System::Single PGMIOKKLHIE; // 0x3C
    ::System::Single HFPKBKJAKAD; // 0x40
    ::System::Single IOIEJOOEINP; // 0x44
    ::System::Int32 GCFKMAHKDOJ; // 0x48
    ::System::Int32 GHMFMEGIODI; // 0x4C
    ::System::Action* PFINFHELBGJ; // 0x50
    ::System::Boolean JKMIFOEOIMO; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::RPG::Client::Prop::WormCompassPuzzleBoard* COAMCKILKPH; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF20A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF209CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshObjectStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshObjectStatus { static constexpr ::std::uintptr_t rva = 0xF1FE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshObjectStatus"; using Fn = Fn_RefreshObjectStatus; };
    ::System::Void RefreshObjectStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_REFRESHOBJECTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_REFRESHOBJECTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitRing = ::System::Void (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleBoard*, const ::MethodInfo*);
    struct Hook_InitRing { static constexpr ::std::uintptr_t rva = 0xF1FE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRing"; using Fn = Fn_InitRing; };
    ::System::Void InitRing(::RPG::Client::Prop::WormCompassPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_INITRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_INITRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AnimationToTargetCol = ::System::Void (*)(void*, ::System::Int32, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AnimationToTargetCol { static constexpr ::std::uintptr_t rva = 0xF201580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnimationToTargetCol"; using Fn = Fn_AnimationToTargetCol; };
    ::System::Void AnimationToTargetCol(::System::Int32 a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_ANIMATIONTOTARGETCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_ANIMATIONTOTARGETCOL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LogicToTargetCol = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogicToTargetCol { static constexpr ::std::uintptr_t rva = 0xF20A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicToTargetCol"; using Fn = Fn_LogicToTargetCol; };
    ::System::Void LogicToTargetCol(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_LOGICTOTARGETCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_LOGICTOTARGETCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xF207110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableRouteEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableRouteEffect { static constexpr ::std::uintptr_t rva = 0xF205400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableRouteEffect"; using Fn = Fn_EnableRouteEffect; };
    ::System::Void EnableRouteEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_ENABLEROUTEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_ENABLEROUTEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DelayShow = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DelayShow { static constexpr ::std::uintptr_t rva = 0xF2086C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayShow"; using Fn = Fn_DelayShow; };
    ::System::Void DelayShow(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_DELAYSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_DELAYSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DelayShow_b_u_21_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DelayShow_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xF20A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DelayShow>b__21_0"; using Fn = Fn_m_DelayShow_b_u_21_0; };
    ::System::Void m_DelayShow_b_u_21_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_DELAYSHOW_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLERINGCONTROLLER_DELAYSHOW_B_21_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassPuzzleRingController) == 0x68, "WormCompassPuzzleRingController size mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, Row) == 0x18, "WormCompassPuzzleRingController.Row offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, ColDelta) == 0x1C, "WormCompassPuzzleRingController.ColDelta offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, RotateDuration) == 0x20, "WormCompassPuzzleRingController.RotateDuration offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, RotationCurve) == 0x28, "WormCompassPuzzleRingController.RotationCurve offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, ItemList) == 0x30, "WormCompassPuzzleRingController.ItemList offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, CurrCol) == 0x38, "WormCompassPuzzleRingController.CurrCol offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, PGMIOKKLHIE) == 0x3C, "WormCompassPuzzleRingController.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, HFPKBKJAKAD) == 0x40, "WormCompassPuzzleRingController.HFPKBKJAKAD offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, IOIEJOOEINP) == 0x44, "WormCompassPuzzleRingController.IOIEJOOEINP offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, GCFKMAHKDOJ) == 0x48, "WormCompassPuzzleRingController.GCFKMAHKDOJ offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, GHMFMEGIODI) == 0x4C, "WormCompassPuzzleRingController.GHMFMEGIODI offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, PFINFHELBGJ) == 0x50, "WormCompassPuzzleRingController.PFINFHELBGJ offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, JKMIFOEOIMO) == 0x58, "WormCompassPuzzleRingController.JKMIFOEOIMO offset mismatch");
static_assert(offsetof(WormCompassPuzzleRingController, COAMCKILKPH) == 0x60, "WormCompassPuzzleRingController.COAMCKILKPH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop

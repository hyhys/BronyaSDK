#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97B550)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD97B180)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD975A40)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_SETTRAILENDPOINT_OFFSET UNITYSDK_OFFSET(0xD975D50)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_SETTRAILMOVEANIFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xD975FB0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_ONINITIALIZECOMPONENT_B_9_0_OFFSET UNITYSDK_OFFSET(0xD97B580)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDevelopResultValueUpToastControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87259u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconControl = 0x40u;
    static constexpr ::std::size_t kField_m_NumText = 0x48u;
    static constexpr ::std::size_t kField_m_ResultText = 0x50u;
    static constexpr ::std::size_t kField_m_TrailBeginPoint = 0x58u;
    static constexpr ::std::size_t kField_m_TrailMidPoint = 0x60u;
    static constexpr ::std::size_t kField_m_TrailEndPoint = 0x68u;
    static constexpr ::std::size_t kField_m_QuadricBezier = 0x70u;
    static constexpr ::std::size_t kField_m_TrailMoveAnimationTrigger = 0x78u;
    static constexpr ::std::size_t kField_m_OnTrailMoveFinish = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97B550u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD97B180u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD975A40u;
    static constexpr ::std::uintptr_t kRva_SetTrailEndPoint = 0xD975D50u;
    static constexpr ::std::uintptr_t kRva_SetTrailMoveAniFinishCallback = 0xD975FB0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnInitializeComponent_b_u_9_0 = 0xD97B580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDevelopResultValueUpToastControl_TypeDefinitionIndex = 87259u;
#pragma pack(push, 1)
class B51RacingCarDevelopResultValueUpToastControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconItemControl* m_IconControl; // 0x40
    ::RPG::Client::LocalizedText* m_NumText; // 0x48
    ::RPG::Client::LocalizedText* m_ResultText; // 0x50
    ::UnityEngine::Transform* m_TrailBeginPoint; // 0x58
    ::UnityEngine::Transform* m_TrailMidPoint; // 0x60
    ::UnityEngine::Transform* m_TrailEndPoint; // 0x68
    ::RPG::Client::QuadricBezier* m_QuadricBezier; // 0x70
    ::RPG::Client::MonoAnimationTrigger* m_TrailMoveAnimationTrigger; // 0x78
    ::System::Action* m_OnTrailMoveFinish; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD97B180u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD975A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTrailEndPoint = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTrailEndPoint { static constexpr ::std::uintptr_t rva = 0xD975D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrailEndPoint"; using Fn = Fn_SetTrailEndPoint; };
    ::System::Void SetTrailEndPoint(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_SETTRAILENDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_SETTRAILENDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrailMoveAniFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetTrailMoveAniFinishCallback { static constexpr ::std::uintptr_t rva = 0xD975FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrailMoveAniFinishCallback"; using Fn = Fn_SetTrailMoveAniFinishCallback; };
    ::System::Void SetTrailMoveAniFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_SETTRAILMOVEANIFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_SETTRAILMOVEANIFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnInitializeComponent_b_u_9_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_OnInitializeComponent_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xD97B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnInitializeComponent>b__9_0"; using Fn = Fn_u_u_OnInitializeComponent_b_u_9_0; };
    ::System::Void u_u_OnInitializeComponent_b_u_9_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_ONINITIALIZECOMPONENT_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTCONTROL_ONINITIALIZECOMPONENT_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDevelopResultValueUpToastControl) == 0x88, "B51RacingCarDevelopResultValueUpToastControl size mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastControl, m_IconControl) == 0x40, "B51RacingCarDevelopResultValueUpToastControl.m_IconControl offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastControl, m_NumText) == 0x48, "B51RacingCarDevelopResultValueUpToastControl.m_NumText offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastControl, m_ResultText) == 0x50, "B51RacingCarDevelopResultValueUpToastControl.m_ResultText offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastControl, m_TrailBeginPoint) == 0x58, "B51RacingCarDevelopResultValueUpToastControl.m_TrailBeginPoint offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastControl, m_TrailMidPoint) == 0x60, "B51RacingCarDevelopResultValueUpToastControl.m_TrailMidPoint offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastControl, m_TrailEndPoint) == 0x68, "B51RacingCarDevelopResultValueUpToastControl.m_TrailEndPoint offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastControl, m_QuadricBezier) == 0x70, "B51RacingCarDevelopResultValueUpToastControl.m_QuadricBezier offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastControl, m_TrailMoveAnimationTrigger) == 0x78, "B51RacingCarDevelopResultValueUpToastControl.m_TrailMoveAnimationTrigger offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastControl, m_OnTrailMoveFinish) == 0x80, "B51RacingCarDevelopResultValueUpToastControl.m_OnTrailMoveFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing

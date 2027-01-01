#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingHUDProgressBarView__RotationAxis.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xD9AD9F0)
#define RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0xD9AD360)
#define RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_IHFBDJPHCHE_OFFSET UNITYSDK_OFFSET(0xD9AD410)
#define RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_OCGLOFNKBBD_OFFSET UNITYSDK_OFFSET(0xD9AD710)
#define RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_PCPJBFMLKEP_OFFSET UNITYSDK_OFFSET(0xD9AD910)
#define RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_OLMLJOICEFL_OFFSET UNITYSDK_OFFSET(0xD9AD8A0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingHUDProgressBarView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87355u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rotator = 0x18u;
    static constexpr ::std::size_t kField_m_RotationRange = 0x20u;
    static constexpr ::std::size_t kField_m_RotationAxis = 0x28u;
    static constexpr ::std::size_t kField_m_Curve = 0x30u;
    static constexpr ::std::size_t kField_m_FillRange = 0x38u;
    static constexpr ::std::size_t kField_m_SmoothMask = 0x40u;
    static constexpr ::std::size_t kField_m_Image = 0x48u;
    static constexpr ::std::size_t kField_m_Progress = 0x50u;
    static constexpr ::std::size_t kField_LIDGNAHIDBI = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9AD9F0u;
    static constexpr ::std::uintptr_t kRva_SetProgress = 0xD9AD360u;
    static constexpr ::std::uintptr_t kRva_IHFBDJPHCHE = 0xD9AD410u;
    static constexpr ::std::uintptr_t kRva_OCGLOFNKBBD = 0xD9AD710u;
    static constexpr ::std::uintptr_t kRva_PCPJBFMLKEP = 0xD9AD910u;
    static constexpr ::std::uintptr_t kRva_OLMLJOICEFL = 0xD9AD8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingHUDProgressBarView_TypeDefinitionIndex = 87355u;
#pragma pack(push, 1)
class B51RacingHUDProgressBarView : public ::UnityEngine::MonoBehaviour {
public:
    using RotationAxis = ::RPG::Client::B51Racing::B51RacingHUDProgressBarView__RotationAxis;
    ::UnityEngine::Transform* m_Rotator; // 0x18
    ::UnityEngine::Vector2 m_RotationRange; // 0x20
    ::RPG::Client::B51Racing::B51RacingHUDProgressBarView__RotationAxis m_RotationAxis; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* m_Curve; // 0x30
    ::UnityEngine::Vector2 m_FillRange; // 0x38
    ::UnityEngine::UI::SmoothMask* m_SmoothMask; // 0x40
    ::UnityEngine::UI::Image* m_Image; // 0x48
    ::System::Single m_Progress; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* LIDGNAHIDBI; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9AD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetProgress { static constexpr ::std::uintptr_t rva = 0xD9AD360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgress"; using Fn = Fn_SetProgress; };
    ::System::Void SetProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_SETPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_SETPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHFBDJPHCHE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHFBDJPHCHE { static constexpr ::std::uintptr_t rva = 0xD9AD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFBDJPHCHE"; using Fn = Fn_IHFBDJPHCHE; };
    ::System::Void IHFBDJPHCHE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_IHFBDJPHCHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_IHFBDJPHCHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCGLOFNKBBD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OCGLOFNKBBD { static constexpr ::std::uintptr_t rva = 0xD9AD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCGLOFNKBBD"; using Fn = Fn_OCGLOFNKBBD; };
    ::System::Void OCGLOFNKBBD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_OCGLOFNKBBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_OCGLOFNKBBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCPJBFMLKEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCPJBFMLKEP { static constexpr ::std::uintptr_t rva = 0xD9AD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCPJBFMLKEP"; using Fn = Fn_PCPJBFMLKEP; };
    ::System::Void PCPJBFMLKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_PCPJBFMLKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_PCPJBFMLKEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMLJOICEFL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OLMLJOICEFL { static constexpr ::std::uintptr_t rva = 0xD9AD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMLJOICEFL"; using Fn = Fn_OLMLJOICEFL; };
    ::System::Void OLMLJOICEFL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_OLMLJOICEFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDPROGRESSBARVIEW_OLMLJOICEFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingHUDProgressBarView) == 0x60, "B51RacingHUDProgressBarView size mismatch");
static_assert(offsetof(B51RacingHUDProgressBarView, m_Rotator) == 0x18, "B51RacingHUDProgressBarView.m_Rotator offset mismatch");
static_assert(offsetof(B51RacingHUDProgressBarView, m_RotationRange) == 0x20, "B51RacingHUDProgressBarView.m_RotationRange offset mismatch");
static_assert(offsetof(B51RacingHUDProgressBarView, m_RotationAxis) == 0x28, "B51RacingHUDProgressBarView.m_RotationAxis offset mismatch");
static_assert(offsetof(B51RacingHUDProgressBarView, m_Curve) == 0x30, "B51RacingHUDProgressBarView.m_Curve offset mismatch");
static_assert(offsetof(B51RacingHUDProgressBarView, m_FillRange) == 0x38, "B51RacingHUDProgressBarView.m_FillRange offset mismatch");
static_assert(offsetof(B51RacingHUDProgressBarView, m_SmoothMask) == 0x40, "B51RacingHUDProgressBarView.m_SmoothMask offset mismatch");
static_assert(offsetof(B51RacingHUDProgressBarView, m_Image) == 0x48, "B51RacingHUDProgressBarView.m_Image offset mismatch");
static_assert(offsetof(B51RacingHUDProgressBarView, m_Progress) == 0x50, "B51RacingHUDProgressBarView.m_Progress offset mismatch");
static_assert(offsetof(B51RacingHUDProgressBarView, LIDGNAHIDBI) == 0x58, "B51RacingHUDProgressBarView.LIDGNAHIDBI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing

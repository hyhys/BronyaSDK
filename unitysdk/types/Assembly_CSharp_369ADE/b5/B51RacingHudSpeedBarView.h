#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xD9ADF60)
#define RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_SETSPEEDBARPROGRESS_OFFSET UNITYSDK_OFFSET(0xD9A6610)
#define RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD9ADED0)
#define RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_KPGBMOACEGB_OFFSET UNITYSDK_OFFSET(0xD9ADB20)
#define RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_EHMHPMLNKBI_OFFSET UNITYSDK_OFFSET(0xD9ADBC0)
#define RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_OLMLJOICEFL_OFFSET UNITYSDK_OFFSET(0xD9ADAB0)
#define RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_EDPJFHGEGLO_OFFSET UNITYSDK_OFFSET(0xD9ADF10)
#define RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_GET_GEARTRANSITIONDURATION_OFFSET UNITYSDK_OFFSET(0xD9A6F80)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingHudSpeedBarView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87357u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__slider = 0x18u;
    static constexpr ::std::size_t kField__lineRenderer = 0x20u;
    static constexpr ::std::size_t kField_m_Curve = 0x28u;
    static constexpr ::std::size_t kField__gearTransitionDuration = 0x30u;
    static constexpr ::std::size_t kField__previewProgress = 0x34u;
    static constexpr ::std::size_t kField_KPGJFKPALOL = 0x38u;
    static constexpr ::std::size_t kField_HEKAAFPGJIL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9ADF60u;
    static constexpr ::std::uintptr_t kRva_SetSpeedBarProgress = 0xD9A6610u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD9ADED0u;
    static constexpr ::std::uintptr_t kRva_KPGBMOACEGB = 0xD9ADB20u;
    static constexpr ::std::uintptr_t kRva_EHMHPMLNKBI = 0xD9ADBC0u;
    static constexpr ::std::uintptr_t kRva_OLMLJOICEFL = 0xD9ADAB0u;
    static constexpr ::std::uintptr_t kRva_EDPJFHGEGLO = 0xD9ADF10u;
    static constexpr ::std::uintptr_t kRva_get_GearTransitionDuration = 0xD9A6F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingHudSpeedBarView_TypeDefinitionIndex = 87357u;
#pragma pack(push, 1)
class B51RacingHudSpeedBarView : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Slider* _slider; // 0x18
    ::RPG::Client::UILineRenderer* _lineRenderer; // 0x20
    ::UnityEngine::AnimationCurve* m_Curve; // 0x28
    ::System::Single _gearTransitionDuration; // 0x30
    ::System::Single _previewProgress; // 0x34
    ::System::String* KPGJFKPALOL; // 0x38
    ::System::Boolean HEKAAFPGJIL; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9ADF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSpeedBarProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSpeedBarProgress { static constexpr ::std::uintptr_t rva = 0xD9A6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpeedBarProgress"; using Fn = Fn_SetSpeedBarProgress; };
    ::System::Void SetSpeedBarProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_SETSPEEDBARPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_SETSPEEDBARPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD9ADED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPGBMOACEGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPGBMOACEGB { static constexpr ::std::uintptr_t rva = 0xD9ADB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPGBMOACEGB"; using Fn = Fn_KPGBMOACEGB; };
    ::System::Void KPGBMOACEGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_KPGBMOACEGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_KPGBMOACEGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHMHPMLNKBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHMHPMLNKBI { static constexpr ::std::uintptr_t rva = 0xD9ADBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHMHPMLNKBI"; using Fn = Fn_EHMHPMLNKBI; };
    ::System::Void EHMHPMLNKBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_EHMHPMLNKBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_EHMHPMLNKBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMLJOICEFL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OLMLJOICEFL { static constexpr ::std::uintptr_t rva = 0xD9ADAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMLJOICEFL"; using Fn = Fn_OLMLJOICEFL; };
    ::System::Void OLMLJOICEFL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_OLMLJOICEFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_OLMLJOICEFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDPJFHGEGLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDPJFHGEGLO { static constexpr ::std::uintptr_t rva = 0xD9ADF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDPJFHGEGLO"; using Fn = Fn_EDPJFHGEGLO; };
    ::System::Void EDPJFHGEGLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_EDPJFHGEGLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_EDPJFHGEGLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GearTransitionDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearTransitionDuration { static constexpr ::std::uintptr_t rva = 0xD9A6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GearTransitionDuration"; using Fn = Fn_get_GearTransitionDuration; };
    ::System::Single get_GearTransitionDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_GET_GEARTRANSITIONDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGHUDSPEEDBARVIEW_GET_GEARTRANSITIONDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingHudSpeedBarView) == 0x48, "B51RacingHudSpeedBarView size mismatch");
static_assert(offsetof(B51RacingHudSpeedBarView, _slider) == 0x18, "B51RacingHudSpeedBarView._slider offset mismatch");
static_assert(offsetof(B51RacingHudSpeedBarView, _lineRenderer) == 0x20, "B51RacingHudSpeedBarView._lineRenderer offset mismatch");
static_assert(offsetof(B51RacingHudSpeedBarView, m_Curve) == 0x28, "B51RacingHudSpeedBarView.m_Curve offset mismatch");
static_assert(offsetof(B51RacingHudSpeedBarView, _gearTransitionDuration) == 0x30, "B51RacingHudSpeedBarView._gearTransitionDuration offset mismatch");
static_assert(offsetof(B51RacingHudSpeedBarView, _previewProgress) == 0x34, "B51RacingHudSpeedBarView._previewProgress offset mismatch");
static_assert(offsetof(B51RacingHudSpeedBarView, KPGJFKPALOL) == 0x38, "B51RacingHudSpeedBarView.KPGJFKPALOL offset mismatch");
static_assert(offsetof(B51RacingHudSpeedBarView, HEKAAFPGJIL) == 0x40, "B51RacingHudSpeedBarView.HEKAAFPGJIL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing

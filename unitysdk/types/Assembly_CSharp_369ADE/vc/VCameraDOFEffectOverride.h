#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/rp/RPGDepthOfField__CoCMethod.h"
#include "unitysdk/types/RPG_CustomRP_903577/rp/RPGDepthOfField__DOFMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8EF7B0)
#define RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF8EED10)
#define RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF8EEE10)
#define RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF8EEE60)
#define RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONACTIVEVCAMERA_OFFSET UNITYSDK_OFFSET(0xF8EF710)
#define RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONDISACTIVEVCAMERA_OFFSET UNITYSDK_OFFSET(0xF8EF760)
#define RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_KCMOIBLMDAI_OFFSET UNITYSDK_OFFSET(0xF8EF030)
#define RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_LLFFBHAPILP_OFFSET UNITYSDK_OFFSET(0xF8EEEE0)

namespace RPG::Client {
namespace offsets {
struct VCameraDOFEffectOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71468u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableDOF = 0x18u;
    static constexpr ::std::size_t kField_CoCMethod = 0x1Cu;
    static constexpr ::std::size_t kField_DOFMethod = 0x20u;
    static constexpr ::std::size_t kField_FocusDistance = 0x24u;
    static constexpr ::std::size_t kField_fStop = 0x28u;
    static constexpr ::std::size_t kField_SensorWidth = 0x2Cu;
    static constexpr ::std::size_t kField_NearFocalRegion = 0x30u;
    static constexpr ::std::size_t kField_FarFocalRegion = 0x34u;
    static constexpr ::std::size_t kField_NearTransitionRegion = 0x38u;
    static constexpr ::std::size_t kField_FarTransitionRegion = 0x3Cu;
    static constexpr ::std::size_t kField_LIJIAFPPIDJ = 0x40u;
    static constexpr ::std::size_t kField_CPBAACCBCMI = 0x48u;
    static constexpr ::std::size_t kField_OAFAPMNFOLF = 0x50u;
    static constexpr ::std::size_t kField_HAFOABEMBBG = 0x58u;
    static constexpr ::std::size_t kField_DGDJEKKJGLG = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8EF7B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF8EED10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF8EEE10u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF8EEE60u;
    static constexpr ::std::uintptr_t kRva_OnActiveVCamera = 0xF8EF710u;
    static constexpr ::std::uintptr_t kRva_OnDisactiveVCamera = 0xF8EF760u;
    static constexpr ::std::uintptr_t kRva_KCMOIBLMDAI = 0xF8EF030u;
    static constexpr ::std::uintptr_t kRva_LLFFBHAPILP = 0xF8EEEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraDOFEffectOverride_TypeDefinitionIndex = 71468u;
#pragma pack(push, 1)
class VCameraDOFEffectOverride : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean EnableDOF; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::CustomRP::RPGDepthOfField__CoCMethod CoCMethod; // 0x1C
    ::RPG::CustomRP::RPGDepthOfField__DOFMethod DOFMethod; // 0x20
    ::System::Single FocusDistance; // 0x24
    ::System::Single fStop; // 0x28
    ::System::Single SensorWidth; // 0x2C
    ::System::Single NearFocalRegion; // 0x30
    ::System::Single FarFocalRegion; // 0x34
    ::System::Single NearTransitionRegion; // 0x38
    ::System::Single FarTransitionRegion; // 0x3C
    ::RPG::CustomRP::RPGDepthOfField* LIJIAFPPIDJ; // 0x40
    ::UnityEngine::GameObject* CPBAACCBCMI; // 0x48
    ::Cinemachine::CinemachineVirtualCamera* OAFAPMNFOLF; // 0x50
    ::System::Boolean HAFOABEMBBG; // 0x58
    ::System::Boolean DGDJEKKJGLG; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8EF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF8EED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF8EEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF8EEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnActiveVCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnActiveVCamera { static constexpr ::std::uintptr_t rva = 0xF8EF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnActiveVCamera"; using Fn = Fn_OnActiveVCamera; };
    ::System::Void OnActiveVCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONACTIVEVCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONACTIVEVCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisactiveVCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisactiveVCamera { static constexpr ::std::uintptr_t rva = 0xF8EF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisactiveVCamera"; using Fn = Fn_OnDisactiveVCamera; };
    ::System::Void OnDisactiveVCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONDISACTIVEVCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_ONDISACTIVEVCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCMOIBLMDAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCMOIBLMDAI { static constexpr ::std::uintptr_t rva = 0xF8EF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCMOIBLMDAI"; using Fn = Fn_KCMOIBLMDAI; };
    ::System::Void KCMOIBLMDAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_KCMOIBLMDAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_KCMOIBLMDAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLFFBHAPILP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLFFBHAPILP { static constexpr ::std::uintptr_t rva = 0xF8EEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFFBHAPILP"; using Fn = Fn_LLFFBHAPILP; };
    ::System::Void LLFFBHAPILP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_LLFFBHAPILP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VCAMERADOFEFFECTOVERRIDE_LLFFBHAPILP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraDOFEffectOverride) == 0x60, "VCameraDOFEffectOverride size mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, EnableDOF) == 0x18, "VCameraDOFEffectOverride.EnableDOF offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, CoCMethod) == 0x1C, "VCameraDOFEffectOverride.CoCMethod offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, DOFMethod) == 0x20, "VCameraDOFEffectOverride.DOFMethod offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, FocusDistance) == 0x24, "VCameraDOFEffectOverride.FocusDistance offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, fStop) == 0x28, "VCameraDOFEffectOverride.fStop offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, SensorWidth) == 0x2C, "VCameraDOFEffectOverride.SensorWidth offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, NearFocalRegion) == 0x30, "VCameraDOFEffectOverride.NearFocalRegion offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, FarFocalRegion) == 0x34, "VCameraDOFEffectOverride.FarFocalRegion offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, NearTransitionRegion) == 0x38, "VCameraDOFEffectOverride.NearTransitionRegion offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, FarTransitionRegion) == 0x3C, "VCameraDOFEffectOverride.FarTransitionRegion offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, LIJIAFPPIDJ) == 0x40, "VCameraDOFEffectOverride.LIJIAFPPIDJ offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, CPBAACCBCMI) == 0x48, "VCameraDOFEffectOverride.CPBAACCBCMI offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, OAFAPMNFOLF) == 0x50, "VCameraDOFEffectOverride.OAFAPMNFOLF offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, HAFOABEMBBG) == 0x58, "VCameraDOFEffectOverride.HAFOABEMBBG offset mismatch");
static_assert(offsetof(VCameraDOFEffectOverride, DGDJEKKJGLG) == 0x59, "VCameraDOFEffectOverride.DGDJEKKJGLG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

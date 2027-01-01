#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define AREAFADEPOINTLIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0x176ABA30)
#define AREAFADEPOINTLIGHT_MANKKFNCLJK_OFFSET UNITYSDK_OFFSET(0x176AB3E0)
#define AREAFADEPOINTLIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x176AB990)

namespace offsets {
struct AreaFadePointLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49213u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Range = 0x18u;
    static constexpr ::std::size_t kField_Color = 0x1Cu;
    static constexpr ::std::size_t kField_Intensity = 0x2Cu;
    static constexpr ::std::size_t kField_RoughnessAdjustment = 0x30u;
    static constexpr ::std::size_t kField_EnableLegencyFalloff = 0x38u;
    static constexpr ::std::size_t kField_LegencyFalloffExp = 0x3Cu;
    static constexpr ::std::size_t kField_GAPIPFFPAEC = 0x40u;
    static constexpr ::std::size_t kField_FDINKNJIKHF = 0x48u;
    static constexpr ::std::size_t kField_LPHLDNMDINP = 0x50u;
    static constexpr ::std::size_t kField_KKDPKHNFBDJ = 0x54u;
    static constexpr ::std::size_t kField_BCNAEIDKHOM = 0x58u;
    static constexpr ::std::size_t kField_HNBKMMAAOJK = 0x5Cu;
    static constexpr ::std::size_t kField_AENDJIJKGCJ = 0x60u;
    static constexpr ::std::size_t kField_EOJCCLODMCK = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176ABA30u;
    static constexpr ::std::uintptr_t kRva_MANKKFNCLJK = 0x176AB3E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x176AB990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AreaFadePointLight_TypeDefinitionIndex = 49213u;
#pragma pack(push, 1)
class AreaFadePointLight : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Range; // 0x18
    ::UnityEngine::Color Color; // 0x1C
    ::System::Single Intensity; // 0x2C
    ::UnityEngine::Vector2 RoughnessAdjustment; // 0x30
    ::System::Boolean EnableLegencyFalloff; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single LegencyFalloffExp; // 0x3C
    ::UnityEngine::MaterialPropertyBlock* GAPIPFFPAEC; // 0x40
    ::UnityEngine::MeshRenderer* FDINKNJIKHF; // 0x48
    ::System::Int32 LPHLDNMDINP; // 0x50
    ::System::Int32 KKDPKHNFBDJ; // 0x54
    ::System::Int32 BCNAEIDKHOM; // 0x58
    ::System::Int32 HNBKMMAAOJK; // 0x5C
    ::System::Int32 AENDJIJKGCJ; // 0x60
    ::System::Int32 EOJCCLODMCK; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176ABA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AREAFADEPOINTLIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AREAFADEPOINTLIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MANKKFNCLJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MANKKFNCLJK { static constexpr ::std::uintptr_t rva = 0x176AB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MANKKFNCLJK"; using Fn = Fn_MANKKFNCLJK; };
    ::System::Void MANKKFNCLJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AREAFADEPOINTLIGHT_MANKKFNCLJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AREAFADEPOINTLIGHT_MANKKFNCLJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x176AB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AREAFADEPOINTLIGHT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AREAFADEPOINTLIGHT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AreaFadePointLight) == 0x68, "AreaFadePointLight size mismatch");
static_assert(offsetof(AreaFadePointLight, Range) == 0x18, "AreaFadePointLight.Range offset mismatch");
static_assert(offsetof(AreaFadePointLight, Color) == 0x1C, "AreaFadePointLight.Color offset mismatch");
static_assert(offsetof(AreaFadePointLight, Intensity) == 0x2C, "AreaFadePointLight.Intensity offset mismatch");
static_assert(offsetof(AreaFadePointLight, RoughnessAdjustment) == 0x30, "AreaFadePointLight.RoughnessAdjustment offset mismatch");
static_assert(offsetof(AreaFadePointLight, EnableLegencyFalloff) == 0x38, "AreaFadePointLight.EnableLegencyFalloff offset mismatch");
static_assert(offsetof(AreaFadePointLight, LegencyFalloffExp) == 0x3C, "AreaFadePointLight.LegencyFalloffExp offset mismatch");
static_assert(offsetof(AreaFadePointLight, GAPIPFFPAEC) == 0x40, "AreaFadePointLight.GAPIPFFPAEC offset mismatch");
static_assert(offsetof(AreaFadePointLight, FDINKNJIKHF) == 0x48, "AreaFadePointLight.FDINKNJIKHF offset mismatch");
static_assert(offsetof(AreaFadePointLight, LPHLDNMDINP) == 0x50, "AreaFadePointLight.LPHLDNMDINP offset mismatch");
static_assert(offsetof(AreaFadePointLight, KKDPKHNFBDJ) == 0x54, "AreaFadePointLight.KKDPKHNFBDJ offset mismatch");
static_assert(offsetof(AreaFadePointLight, BCNAEIDKHOM) == 0x58, "AreaFadePointLight.BCNAEIDKHOM offset mismatch");
static_assert(offsetof(AreaFadePointLight, HNBKMMAAOJK) == 0x5C, "AreaFadePointLight.HNBKMMAAOJK offset mismatch");
static_assert(offsetof(AreaFadePointLight, AENDJIJKGCJ) == 0x60, "AreaFadePointLight.AENDJIJKGCJ offset mismatch");
static_assert(offsetof(AreaFadePointLight, EOJCCLODMCK) == 0x64, "AreaFadePointLight.EOJCCLODMCK offset mismatch");
UNITYSDK_DIAG_POP

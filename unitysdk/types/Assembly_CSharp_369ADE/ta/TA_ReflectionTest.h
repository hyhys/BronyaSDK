#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define TA_REFLECTIONTEST_CTOR_OFFSET UNITYSDK_OFFSET(0xFECF150)
#define TA_REFLECTIONTEST_SLIDER_OFFSET UNITYSDK_OFFSET(0xFECE500)
#define TA_REFLECTIONTEST_DROPDOWN_OFFSET UNITYSDK_OFFSET(0xFECE620)
#define TA_REFLECTIONTEST_SETNONE_OFFSET UNITYSDK_OFFSET(0xFECE700)
#define TA_REFLECTIONTEST_SETREFLECTIONPROBE_OFFSET UNITYSDK_OFFSET(0xFECEA40)
#define TA_REFLECTIONTEST_SETREFLECTIONPROBEBOXPROJECTION_OFFSET UNITYSDK_OFFSET(0xFECEB70)
#define TA_REFLECTIONTEST_SETPLANERREFLECTION_OFFSET UNITYSDK_OFFSET(0xFECEE00)
#define TA_REFLECTIONTEST_SETCUBE_OFFSET UNITYSDK_OFFSET(0xFECECA0)
#define TA_REFLECTIONTEST_SETSSRTRACEONCE_OFFSET UNITYSDK_OFFSET(0xFECF070)
#define TA_REFLECTIONTEST_SETSSR_OFFSET UNITYSDK_OFFSET(0xFECEF30)

namespace offsets {
struct TA_ReflectionTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49314u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReflectionTest = 0x18u;
    static constexpr ::std::size_t kField_ReflectionProbe = 0x20u;
    static constexpr ::std::size_t kField_ReflectionProbeBoxProjection = 0x28u;
    static constexpr ::std::size_t kField_Cubemap = 0x30u;
    static constexpr ::std::size_t kField_SmoothnessSlider = 0x38u;
    static constexpr ::std::size_t kField_FeatureDropDown = 0x40u;
    static constexpr ::std::size_t kField_DJDBOJNMICO = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFECF150u;
    static constexpr ::std::uintptr_t kRva_Slider = 0xFECE500u;
    static constexpr ::std::uintptr_t kRva_DropDown = 0xFECE620u;
    static constexpr ::std::uintptr_t kRva_SetNone = 0xFECE700u;
    static constexpr ::std::uintptr_t kRva_SetReflectionProbe = 0xFECEA40u;
    static constexpr ::std::uintptr_t kRva_SetReflectionProbeBoxProjection = 0xFECEB70u;
    static constexpr ::std::uintptr_t kRva_SetPlanerReflection = 0xFECEE00u;
    static constexpr ::std::uintptr_t kRva_SetCube = 0xFECECA0u;
    static constexpr ::std::uintptr_t kRva_SetSSRTraceOnce = 0xFECF070u;
    static constexpr ::std::uintptr_t kRva_SetSSR = 0xFECEF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TA_ReflectionTest_TypeDefinitionIndex = 49314u;
#pragma pack(push, 1)
class TA_ReflectionTest : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* ReflectionTest; // 0x18
    ::UnityEngine::ReflectionProbe* ReflectionProbe; // 0x20
    ::UnityEngine::ReflectionProbe* ReflectionProbeBoxProjection; // 0x28
    ::UnityEngine::Cubemap* Cubemap; // 0x30
    ::UnityEngine::UI::Slider* SmoothnessSlider; // 0x38
    ::UnityEngine::UI::Dropdown* FeatureDropDown; // 0x40
    ::System::Single DJDBOJNMICO; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFECF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_REFLECTIONTEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_REFLECTIONTEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Slider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Slider { static constexpr ::std::uintptr_t rva = 0xFECE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slider"; using Fn = Fn_Slider; };
    ::System::Void Slider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_REFLECTIONTEST_SLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_REFLECTIONTEST_SLIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DropDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DropDown { static constexpr ::std::uintptr_t rva = 0xFECE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DropDown"; using Fn = Fn_DropDown; };
    ::System::Void DropDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_REFLECTIONTEST_DROPDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_REFLECTIONTEST_DROPDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNone { static constexpr ::std::uintptr_t rva = 0xFECE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNone"; using Fn = Fn_SetNone; };
    ::System::Void SetNone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_REFLECTIONTEST_SETNONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_REFLECTIONTEST_SETNONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReflectionProbe = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetReflectionProbe { static constexpr ::std::uintptr_t rva = 0xFECEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReflectionProbe"; using Fn = Fn_SetReflectionProbe; };
    ::System::Void SetReflectionProbe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_REFLECTIONTEST_SETREFLECTIONPROBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_REFLECTIONTEST_SETREFLECTIONPROBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReflectionProbeBoxProjection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetReflectionProbeBoxProjection { static constexpr ::std::uintptr_t rva = 0xFECEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReflectionProbeBoxProjection"; using Fn = Fn_SetReflectionProbeBoxProjection; };
    ::System::Void SetReflectionProbeBoxProjection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_REFLECTIONTEST_SETREFLECTIONPROBEBOXPROJECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_REFLECTIONTEST_SETREFLECTIONPROBEBOXPROJECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPlanerReflection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPlanerReflection { static constexpr ::std::uintptr_t rva = 0xFECEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlanerReflection"; using Fn = Fn_SetPlanerReflection; };
    ::System::Void SetPlanerReflection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_REFLECTIONTEST_SETPLANERREFLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_REFLECTIONTEST_SETPLANERREFLECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCube = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCube { static constexpr ::std::uintptr_t rva = 0xFECECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCube"; using Fn = Fn_SetCube; };
    ::System::Void SetCube(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_REFLECTIONTEST_SETCUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_REFLECTIONTEST_SETCUBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSSRTraceOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSSRTraceOnce { static constexpr ::std::uintptr_t rva = 0xFECF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSSRTraceOnce"; using Fn = Fn_SetSSRTraceOnce; };
    ::System::Void SetSSRTraceOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_REFLECTIONTEST_SETSSRTRACEONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_REFLECTIONTEST_SETSSRTRACEONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSSR = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSSR { static constexpr ::std::uintptr_t rva = 0xFECEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSSR"; using Fn = Fn_SetSSR; };
    ::System::Void SetSSR(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TA_REFLECTIONTEST_SETSSR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TA_REFLECTIONTEST_SETSSR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TA_ReflectionTest) == 0x50, "TA_ReflectionTest size mismatch");
static_assert(offsetof(TA_ReflectionTest, ReflectionTest) == 0x18, "TA_ReflectionTest.ReflectionTest offset mismatch");
static_assert(offsetof(TA_ReflectionTest, ReflectionProbe) == 0x20, "TA_ReflectionTest.ReflectionProbe offset mismatch");
static_assert(offsetof(TA_ReflectionTest, ReflectionProbeBoxProjection) == 0x28, "TA_ReflectionTest.ReflectionProbeBoxProjection offset mismatch");
static_assert(offsetof(TA_ReflectionTest, Cubemap) == 0x30, "TA_ReflectionTest.Cubemap offset mismatch");
static_assert(offsetof(TA_ReflectionTest, SmoothnessSlider) == 0x38, "TA_ReflectionTest.SmoothnessSlider offset mismatch");
static_assert(offsetof(TA_ReflectionTest, FeatureDropDown) == 0x40, "TA_ReflectionTest.FeatureDropDown offset mismatch");
static_assert(offsetof(TA_ReflectionTest, DJDBOJNMICO) == 0x48, "TA_ReflectionTest.DJDBOJNMICO offset mismatch");
UNITYSDK_DIAG_POP

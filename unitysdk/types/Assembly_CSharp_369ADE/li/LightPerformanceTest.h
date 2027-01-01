#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define LIGHTPERFORMANCETEST_CTOR_OFFSET UNITYSDK_OFFSET(0xC850540)
#define LIGHTPERFORMANCETEST_START_OFFSET UNITYSDK_OFFSET(0xC84F7F0)
#define LIGHTPERFORMANCETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xC8504B0)
#define LIGHTPERFORMANCETEST_PFINPHBBPBP_OFFSET UNITYSDK_OFFSET(0xC84FCD0)

namespace offsets {
struct LightPerformanceTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49195u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TestCaseUnit = 0x18u;
    static constexpr ::std::size_t kField_NOCOPNPHMLN = 0x20u;
    static constexpr ::std::size_t kField_PFNJAFFEAFA = 0x28u;
    static constexpr ::std::size_t kField_ANKKFGAFOBE = 0x30u;
    static constexpr ::std::size_t kField_CNCJMPEODFP = 0x34u;
    static constexpr ::std::size_t kField_OCMGBNJPGNP = 0x38u;
    static constexpr ::std::size_t kField_AMIBPOICDIK = 0x40u;
    static constexpr ::std::size_t kField_LKDKHHMECAG = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC850540u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC84F7F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xC8504B0u;
    static constexpr ::std::uintptr_t kRva_PFINPHBBPBP = 0xC84FCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightPerformanceTest_TypeDefinitionIndex = 49195u;
#pragma pack(push, 1)
class LightPerformanceTest : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::LightPerformanceTestUnit*>* TestCaseUnit; // 0x18
    ::UnityEngine::UI::Text* NOCOPNPHMLN; // 0x20
    ::UnityEngine::UI::Text* PFNJAFFEAFA; // 0x28
    ::System::Single ANKKFGAFOBE; // 0x30
    ::System::Int32 CNCJMPEODFP; // 0x34
    ::UnityEngine::GameObject* OCMGBNJPGNP; // 0x38
    ::UnityEngine::GameObject* AMIBPOICDIK; // 0x40
    ::RPG::Client::EnvironmentSystem* LKDKHHMECAG; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC850540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGHTPERFORMANCETEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGHTPERFORMANCETEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC84F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGHTPERFORMANCETEST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGHTPERFORMANCETEST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xC8504B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGHTPERFORMANCETEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGHTPERFORMANCETEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFINPHBBPBP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFINPHBBPBP { static constexpr ::std::uintptr_t rva = 0xC84FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFINPHBBPBP"; using Fn = Fn_PFINPHBBPBP; };
    ::System::Void PFINPHBBPBP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGHTPERFORMANCETEST_PFINPHBBPBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGHTPERFORMANCETEST_PFINPHBBPBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightPerformanceTest) == 0x50, "LightPerformanceTest size mismatch");
static_assert(offsetof(LightPerformanceTest, TestCaseUnit) == 0x18, "LightPerformanceTest.TestCaseUnit offset mismatch");
static_assert(offsetof(LightPerformanceTest, NOCOPNPHMLN) == 0x20, "LightPerformanceTest.NOCOPNPHMLN offset mismatch");
static_assert(offsetof(LightPerformanceTest, PFNJAFFEAFA) == 0x28, "LightPerformanceTest.PFNJAFFEAFA offset mismatch");
static_assert(offsetof(LightPerformanceTest, ANKKFGAFOBE) == 0x30, "LightPerformanceTest.ANKKFGAFOBE offset mismatch");
static_assert(offsetof(LightPerformanceTest, CNCJMPEODFP) == 0x34, "LightPerformanceTest.CNCJMPEODFP offset mismatch");
static_assert(offsetof(LightPerformanceTest, OCMGBNJPGNP) == 0x38, "LightPerformanceTest.OCMGBNJPGNP offset mismatch");
static_assert(offsetof(LightPerformanceTest, AMIBPOICDIK) == 0x40, "LightPerformanceTest.AMIBPOICDIK offset mismatch");
static_assert(offsetof(LightPerformanceTest, LKDKHHMECAG) == 0x48, "LightPerformanceTest.LKDKHHMECAG offset mismatch");
UNITYSDK_DIAG_POP

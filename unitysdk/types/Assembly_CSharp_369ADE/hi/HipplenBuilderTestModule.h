#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HIPPLENBUILDERTESTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x178DA130)
#define HIPPLENBUILDERTESTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0x178CA480)
#define HIPPLENBUILDERTESTMODULE_GETTESTSINDAY_OFFSET UNITYSDK_OFFSET(0x178CC5B0)
#define HIPPLENBUILDERTESTMODULE_TAKETEST_OFFSET UNITYSDK_OFFSET(0x178D2000)

namespace offsets {
struct HipplenBuilderTestModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49087u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TestAsset = 0x18u;
    static constexpr ::std::size_t kField_TestDataDict = 0x20u;
    static constexpr ::std::size_t kField_TestDates = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178DA130u;
    static constexpr ::std::uintptr_t kRva_Init = 0x178CA480u;
    static constexpr ::std::uintptr_t kRva_GetTestsInDay = 0x178CC5B0u;
    static constexpr ::std::uintptr_t kRva_TakeTest = 0x178D2000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderTestModule_TypeDefinitionIndex = 49087u;
#pragma pack(push, 1)
class HipplenBuilderTestModule : public ::UnityEngine::MonoBehaviour {
public:
    using DJIICLIILAM = ::HipplenBuilderTestModule__DJIICLIILAM;
    ::HipplenBuilderTestAsset* TestAsset; // 0x18
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::HipplenBuilderTestModule__DJIICLIILAM*>*>* TestDataDict; // 0x20
    ::Il2CppList<::System::Int32>* TestDates; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178DA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x178CA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTestsInDay = ::Il2CppList<::HipplenBuilderTestModule__DJIICLIILAM*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTestsInDay { static constexpr ::std::uintptr_t rva = 0x178CC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTestsInDay"; using Fn = Fn_GetTestsInDay; };
    ::Il2CppList<::HipplenBuilderTestModule__DJIICLIILAM*>* GetTestsInDay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTMODULE_GETTESTSINDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HipplenBuilderTestModule__DJIICLIILAM*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTMODULE_GETTESTSINDAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeTest = ::Il2CppList<::Il2CppObject*>* (*)(void*, ::System::Int32, ::HipplenBuilderStatus*, const ::MethodInfo*);
    struct Hook_TakeTest { static constexpr ::std::uintptr_t rva = 0x178D2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeTest"; using Fn = Fn_TakeTest; };
    ::Il2CppList<::Il2CppObject*>* TakeTest(::System::Int32 a1, ::HipplenBuilderStatus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTMODULE_TAKETEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, ::System::Int32, ::HipplenBuilderStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTMODULE_TAKETEST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderTestModule) == 0x30, "HipplenBuilderTestModule size mismatch");
static_assert(offsetof(HipplenBuilderTestModule, TestAsset) == 0x18, "HipplenBuilderTestModule.TestAsset offset mismatch");
static_assert(offsetof(HipplenBuilderTestModule, TestDataDict) == 0x20, "HipplenBuilderTestModule.TestDataDict offset mismatch");
static_assert(offsetof(HipplenBuilderTestModule, TestDates) == 0x28, "HipplenBuilderTestModule.TestDates offset mismatch");
UNITYSDK_DIAG_POP

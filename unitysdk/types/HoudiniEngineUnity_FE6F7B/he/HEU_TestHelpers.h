#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_TESTHELPERS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D935470)
#define HOUDINIENGINEUNITY_HEU_TESTHELPERS_ASSERTTRUELOGEQUIVALENT_OFFSET_2 UNITYSDK_OFFSET(0x1D934100)
#define HOUDINIENGINEUNITY_HEU_TESTHELPERS_ASSERTTRUELOGEQUIVALENT_OFFSET_5 UNITYSDK_OFFSET(0x1D935020)
#define HOUDINIENGINEUNITY_HEU_TESTHELPERS_ASSERTTRUELOGEQUIVALENT_OFFSET_11 UNITYSDK_OFFSET(0x1D935230)
#define HOUDINIENGINEUNITY_HEU_TESTHELPERS_PRINTTESTLOGANDSETRESULT_OFFSET UNITYSDK_OFFSET(0x1D934ED0)
#define HOUDINIENGINEUNITY_HEU_TESTHELPERS_SHOULDBETESTED_OFFSET_2 UNITYSDK_OFFSET(0x1D9341B0)
#define HOUDINIENGINEUNITY_HEU_TESTHELPERS_SHOULDBETESTED_OFFSET_7 UNITYSDK_OFFSET(0x1D935160)
#define HOUDINIENGINEUNITY_HEU_TESTHELPERS_TESTOUTPUTOBJECTEQUIVALENCE_OFFSET UNITYSDK_OFFSET(0x1D934330)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_TestHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42324u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D935470u;
    static constexpr ::std::uintptr_t kRva_AssertTrueLogEquivalent_2 = 0x1D934100u;
    static constexpr ::std::uintptr_t kRva_AssertTrueLogEquivalent_5 = 0x1D935020u;
    static constexpr ::std::uintptr_t kRva_AssertTrueLogEquivalent_11 = 0x1D935230u;
    static constexpr ::std::uintptr_t kRva_PrintTestLogAndSetResult = 0x1D934ED0u;
    static constexpr ::std::uintptr_t kRva_ShouldBeTested_2 = 0x1D9341B0u;
    static constexpr ::std::uintptr_t kRva_ShouldBeTested_7 = 0x1D935160u;
    static constexpr ::std::uintptr_t kRva_TestOutputObjectEquivalence = 0x1D934330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_TestHelpers_TypeDefinitionIndex = 42324u;
#pragma pack(push, 1)
class HEU_TestHelpers : public ::Il2CppObject {
public:
    using RequireStruct_1 = ::HoudiniEngineUnity::HEU_TestHelpers__RequireStruct_1;
    using RequireClass_1 = ::HoudiniEngineUnity::HEU_TestHelpers__RequireClass_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D935470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TESTHELPERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TESTHELPERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AssertTrueLogEquivalent_2 = ::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AssertTrueLogEquivalent_2 { static constexpr ::std::uintptr_t rva = 0x1D934100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertTrueLogEquivalent"; using Fn = Fn_AssertTrueLogEquivalent_2; };
    static ::System::Boolean AssertTrueLogEquivalent_2(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Boolean* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TESTHELPERS_ASSERTTRUELOGEQUIVALENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TESTHELPERS_ASSERTTRUELOGEQUIVALENT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_AssertTrueLogEquivalent_5 = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AssertTrueLogEquivalent_5 { static constexpr ::std::uintptr_t rva = 0x1D935020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertTrueLogEquivalent"; using Fn = Fn_AssertTrueLogEquivalent_5; };
    static ::System::Boolean AssertTrueLogEquivalent_5(::System::String* a1, ::System::String* a2, ::System::Boolean* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TESTHELPERS_ASSERTTRUELOGEQUIVALENT_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TESTHELPERS_ASSERTTRUELOGEQUIVALENT_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_AssertTrueLogEquivalent_11 = ::System::Boolean (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::System::Boolean*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AssertTrueLogEquivalent_11 { static constexpr ::std::uintptr_t rva = 0x1D935230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertTrueLogEquivalent"; using Fn = Fn_AssertTrueLogEquivalent_11; };
    static ::System::Boolean AssertTrueLogEquivalent_11(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TESTHELPERS_ASSERTTRUELOGEQUIVALENT_OFFSET_11 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::System::Boolean*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TESTHELPERS_ASSERTTRUELOGEQUIVALENT_OFFSET_11);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_PrintTestLogAndSetResult = ::System::Void (*)(::System::Boolean, ::System::Boolean*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PrintTestLogAndSetResult { static constexpr ::std::uintptr_t rva = 0x1D934ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintTestLogAndSetResult"; using Fn = Fn_PrintTestLogAndSetResult; };
    static ::System::Void PrintTestLogAndSetResult(::System::Boolean a1, ::System::Boolean* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TESTHELPERS_PRINTTESTLOGANDSETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TESTHELPERS_PRINTTESTLOGANDSETRESULT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ShouldBeTested_2 = ::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShouldBeTested_2 { static constexpr ::std::uintptr_t rva = 0x1D9341B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldBeTested"; using Fn = Fn_ShouldBeTested_2; };
    static ::System::Boolean ShouldBeTested_2(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Boolean* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TESTHELPERS_SHOULDBETESTED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TESTHELPERS_SHOULDBETESTED_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShouldBeTested_7 = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShouldBeTested_7 { static constexpr ::std::uintptr_t rva = 0x1D935160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldBeTested"; using Fn = Fn_ShouldBeTested_7; };
    static ::System::Boolean ShouldBeTested_7(::System::String* a1, ::System::String* a2, ::System::Boolean* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TESTHELPERS_SHOULDBETESTED_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TESTHELPERS_SHOULDBETESTED_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TestOutputObjectEquivalence = ::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_TestOutputObjectEquivalence { static constexpr ::std::uintptr_t rva = 0x1D934330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestOutputObjectEquivalence"; using Fn = Fn_TestOutputObjectEquivalence; };
    static ::System::Boolean TestOutputObjectEquivalence(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TESTHELPERS_TESTOUTPUTOBJECTEQUIVALENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TESTHELPERS_TESTOUTPUTOBJECTEQUIVALENCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_TestHelpers) == 0x10, "HEU_TestHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_TEST_ANIMATIONCURVE_EXTENSIONS_TOTESTOBJECT_OFFSET UNITYSDK_OFFSET(0x1D9536B0)
#define HOUDINIENGINEUNITY_TEST_ANIMATIONCURVE_EXTENSIONS_TOTESTOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1D9536F0)
#define HOUDINIENGINEUNITY_TEST_ANIMATIONCURVE_EXTENSIONS_TOTESTOBJECT_OFFSET_3 UNITYSDK_OFFSET(0x1D953810)

namespace HoudiniEngineUnity {
namespace offsets {
struct Test_AnimationCurve_Extensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToTestObject = 0x1D9536B0u;
    static constexpr ::std::uintptr_t kRva_ToTestObject_2 = 0x1D9536F0u;
    static constexpr ::std::uintptr_t kRva_ToTestObject_3 = 0x1D953810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Test_AnimationCurve_Extensions_TypeDefinitionIndex = 42382u;
#pragma pack(push, 1)
class Test_AnimationCurve_Extensions : public ::Il2CppObject {
public:
    using u_u_c = ::HoudiniEngineUnity::Test_AnimationCurve_Extensions__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToTestObject = ::HoudiniEngineUnity::Test_AnimationCurve* (*)(::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_ToTestObject { static constexpr ::std::uintptr_t rva = 0x1D9536B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTestObject"; using Fn = Fn_ToTestObject; };
    static ::HoudiniEngineUnity::Test_AnimationCurve* ToTestObject(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_ANIMATIONCURVE_EXTENSIONS_TOTESTOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::Test_AnimationCurve* (*)(::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_ANIMATIONCURVE_EXTENSIONS_TOTESTOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToTestObject_2 = ::Il2CppArray<::HoudiniEngineUnity::Test_AnimationCurve*>* (*)(::Il2CppArray<::UnityEngine::AnimationCurve*>*, const ::MethodInfo*);
    struct Hook_ToTestObject_2 { static constexpr ::std::uintptr_t rva = 0x1D9536F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTestObject"; using Fn = Fn_ToTestObject_2; };
    static ::Il2CppArray<::HoudiniEngineUnity::Test_AnimationCurve*>* ToTestObject_2(::Il2CppArray<::UnityEngine::AnimationCurve*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_ANIMATIONCURVE_EXTENSIONS_TOTESTOBJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HoudiniEngineUnity::Test_AnimationCurve*>* (*)(::Il2CppArray<::UnityEngine::AnimationCurve*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_ANIMATIONCURVE_EXTENSIONS_TOTESTOBJECT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToTestObject_3 = ::Il2CppList<::HoudiniEngineUnity::Test_AnimationCurve*>* (*)(::Il2CppList<::UnityEngine::AnimationCurve*>*, const ::MethodInfo*);
    struct Hook_ToTestObject_3 { static constexpr ::std::uintptr_t rva = 0x1D953810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTestObject"; using Fn = Fn_ToTestObject_3; };
    static ::Il2CppList<::HoudiniEngineUnity::Test_AnimationCurve*>* ToTestObject_3(::Il2CppList<::UnityEngine::AnimationCurve*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_ANIMATIONCURVE_EXTENSIONS_TOTESTOBJECT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::Test_AnimationCurve*>* (*)(::Il2CppList<::UnityEngine::AnimationCurve*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_ANIMATIONCURVE_EXTENSIONS_TOTESTOBJECT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Test_AnimationCurve_Extensions) == 0x10, "Test_AnimationCurve_Extensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

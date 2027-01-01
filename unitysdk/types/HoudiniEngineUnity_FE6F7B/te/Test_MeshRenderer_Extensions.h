#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_TEST_MESHRENDERER_EXTENSIONS_TOTESTOBJECT_OFFSET UNITYSDK_OFFSET(0x1D958B30)
#define HOUDINIENGINEUNITY_TEST_MESHRENDERER_EXTENSIONS_TOTESTOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1D958B70)
#define HOUDINIENGINEUNITY_TEST_MESHRENDERER_EXTENSIONS_TOTESTOBJECT_OFFSET_3 UNITYSDK_OFFSET(0x1D958C90)

namespace HoudiniEngineUnity {
namespace offsets {
struct Test_MeshRenderer_Extensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToTestObject = 0x1D958B30u;
    static constexpr ::std::uintptr_t kRva_ToTestObject_2 = 0x1D958B70u;
    static constexpr ::std::uintptr_t kRva_ToTestObject_3 = 0x1D958C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Test_MeshRenderer_Extensions_TypeDefinitionIndex = 42371u;
#pragma pack(push, 1)
class Test_MeshRenderer_Extensions : public ::Il2CppObject {
public:
    using u_u_c = ::HoudiniEngineUnity::Test_MeshRenderer_Extensions__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToTestObject = ::HoudiniEngineUnity::Test_MeshRenderer* (*)(::UnityEngine::MeshRenderer*, const ::MethodInfo*);
    struct Hook_ToTestObject { static constexpr ::std::uintptr_t rva = 0x1D958B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTestObject"; using Fn = Fn_ToTestObject; };
    static ::HoudiniEngineUnity::Test_MeshRenderer* ToTestObject(::UnityEngine::MeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_MESHRENDERER_EXTENSIONS_TOTESTOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::Test_MeshRenderer* (*)(::UnityEngine::MeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_MESHRENDERER_EXTENSIONS_TOTESTOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToTestObject_2 = ::Il2CppArray<::HoudiniEngineUnity::Test_MeshRenderer*>* (*)(::Il2CppArray<::UnityEngine::MeshRenderer*>*, const ::MethodInfo*);
    struct Hook_ToTestObject_2 { static constexpr ::std::uintptr_t rva = 0x1D958B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTestObject"; using Fn = Fn_ToTestObject_2; };
    static ::Il2CppArray<::HoudiniEngineUnity::Test_MeshRenderer*>* ToTestObject_2(::Il2CppArray<::UnityEngine::MeshRenderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_MESHRENDERER_EXTENSIONS_TOTESTOBJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HoudiniEngineUnity::Test_MeshRenderer*>* (*)(::Il2CppArray<::UnityEngine::MeshRenderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_MESHRENDERER_EXTENSIONS_TOTESTOBJECT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToTestObject_3 = ::Il2CppList<::HoudiniEngineUnity::Test_MeshRenderer*>* (*)(::Il2CppList<::UnityEngine::MeshRenderer*>*, const ::MethodInfo*);
    struct Hook_ToTestObject_3 { static constexpr ::std::uintptr_t rva = 0x1D958C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTestObject"; using Fn = Fn_ToTestObject_3; };
    static ::Il2CppList<::HoudiniEngineUnity::Test_MeshRenderer*>* ToTestObject_3(::Il2CppList<::UnityEngine::MeshRenderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_MESHRENDERER_EXTENSIONS_TOTESTOBJECT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::Test_MeshRenderer*>* (*)(::Il2CppList<::UnityEngine::MeshRenderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_MESHRENDERER_EXTENSIONS_TOTESTOBJECT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Test_MeshRenderer_Extensions) == 0x10, "Test_MeshRenderer_Extensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_TransformEuler.h"

#define HOUDINIENGINEUNITY_TEST_HAPI_TRANSFORMEULER_EXTENSIONS_TOTESTOBJECT_OFFSET UNITYSDK_OFFSET(0x1D956A60)

namespace HoudiniEngineUnity {
namespace offsets {
struct Test_HAPI_TransformEuler_Extensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42340u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToTestObject = 0x1D956A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Test_HAPI_TransformEuler_Extensions_TypeDefinitionIndex = 42340u;
#pragma pack(push, 1)
class Test_HAPI_TransformEuler_Extensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToTestObject = ::HoudiniEngineUnity::Test_HAPI_TransformEuler* (*)(::HoudiniEngineUnity::HAPI_TransformEuler, const ::MethodInfo*);
    struct Hook_ToTestObject { static constexpr ::std::uintptr_t rva = 0x1D956A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTestObject"; using Fn = Fn_ToTestObject; };
    static ::HoudiniEngineUnity::Test_HAPI_TransformEuler* ToTestObject(::HoudiniEngineUnity::HAPI_TransformEuler a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_HAPI_TRANSFORMEULER_EXTENSIONS_TOTESTOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::Test_HAPI_TransformEuler* (*)(::HoudiniEngineUnity::HAPI_TransformEuler, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_HAPI_TRANSFORMEULER_EXTENSIONS_TOTESTOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Test_HAPI_TransformEuler_Extensions) == 0x10, "Test_HAPI_TransformEuler_Extensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

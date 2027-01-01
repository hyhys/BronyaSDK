#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9595E0)
#define HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D959620)
#define HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_TOTESTOBJECT_B_1_0_OFFSET UNITYSDK_OFFSET(0x1D959630)
#define HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_TOTESTOBJECT_B_2_0_OFFSET UNITYSDK_OFFSET(0x1D959670)

namespace HoudiniEngineUnity {
namespace offsets {
struct Test_SphereCollider_Extensions__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42360u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x39B20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39B28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x39B30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D9595E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D959620u;
    static constexpr ::std::uintptr_t kRva_m_ToTestObject_b_u_1_0 = 0x1D959630u;
    static constexpr ::std::uintptr_t kRva_m_ToTestObject_b_u_2_0 = 0x1D959670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Test_SphereCollider_Extensions__u_u_c_TypeDefinitionIndex = 42360u;
#pragma pack(push, 1)
class Test_SphereCollider_Extensions__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Test_SphereCollider_Extensions__u_u_c_TypeDefinitionIndex, 0x39B20u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::Test_SphereCollider_Extensions__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::Test_SphereCollider_Extensions__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Test_SphereCollider_Extensions__u_u_c_TypeDefinitionIndex, 0x39B28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Test_SphereCollider_Extensions__u_u_c_TypeDefinitionIndex, 0x39B30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D9595E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D959620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToTestObject_b_u_1_0 = ::HoudiniEngineUnity::Test_SphereCollider* (*)(void*, ::UnityEngine::SphereCollider*, const ::MethodInfo*);
    struct Hook_m_ToTestObject_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1D959630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToTestObject>b__1_0"; using Fn = Fn_m_ToTestObject_b_u_1_0; };
    ::HoudiniEngineUnity::Test_SphereCollider* m_ToTestObject_b_u_1_0(::UnityEngine::SphereCollider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_TOTESTOBJECT_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::Test_SphereCollider* (*)(void*, ::UnityEngine::SphereCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_TOTESTOBJECT_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ToTestObject_b_u_2_0 = ::HoudiniEngineUnity::Test_SphereCollider* (*)(void*, ::UnityEngine::SphereCollider*, const ::MethodInfo*);
    struct Hook_m_ToTestObject_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x1D959670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToTestObject>b__2_0"; using Fn = Fn_m_ToTestObject_b_u_2_0; };
    ::HoudiniEngineUnity::Test_SphereCollider* m_ToTestObject_b_u_2_0(::UnityEngine::SphereCollider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_TOTESTOBJECT_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::Test_SphereCollider* (*)(void*, ::UnityEngine::SphereCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_SPHERECOLLIDER_EXTENSIONS_U_U_C_TOTESTOBJECT_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Test_SphereCollider_Extensions__u_u_c) == 0x10, "Test_SphereCollider_Extensions__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

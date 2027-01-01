#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_TEST_CAPSULECOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D953FC0)
#define HOUDINIENGINEUNITY_TEST_CAPSULECOLLIDER_ISNULL_OFFSET UNITYSDK_OFFSET(0x1D953FD0)
#define HOUDINIENGINEUNITY_TEST_CAPSULECOLLIDER_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D953FF0)

namespace HoudiniEngineUnity {
namespace offsets {
struct Test_CapsuleCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42361u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D953FC0u;
    static constexpr ::std::uintptr_t kRva_IsNull = 0x1D953FD0u;
    static constexpr int kSlot_IsNull = 4;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D953FF0u;
    static constexpr int kSlot_IsEquivalentTo = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Test_CapsuleCollider_TypeDefinitionIndex = 42361u;
#pragma pack(push, 1)
class Test_CapsuleCollider : public ::Il2CppObject {
public:
    ::UnityEngine::CapsuleCollider* self; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::CapsuleCollider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D953FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::CapsuleCollider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_CAPSULECOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CapsuleCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_CAPSULECOLLIDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNull { static constexpr ::std::uintptr_t rva = 0x1D953FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsNull"; using Fn = Fn_IsNull; };
    ::System::Boolean IsNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_CAPSULECOLLIDER_ISNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_CAPSULECOLLIDER_ISNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNull() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::Test_CapsuleCollider*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D953FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::Test_CapsuleCollider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_TEST_CAPSULECOLLIDER_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::Test_CapsuleCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_TEST_CAPSULECOLLIDER_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::Test_CapsuleCollider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Test_CapsuleCollider) == 0x18, "Test_CapsuleCollider size mismatch");
static_assert(offsetof(Test_CapsuleCollider, self) == 0x10, "Test_CapsuleCollider.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

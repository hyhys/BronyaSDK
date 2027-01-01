#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ASSERTIONS_ASSERT_CCTOR_OFFSET UNITYSDK_OFFSET(0x2157AD30)
#define UNITYENGINE_ASSERTIONS_ASSERT_FAIL_OFFSET UNITYSDK_OFFSET(0x2157A800)
#define UNITYENGINE_ASSERTIONS_ASSERT_AREEQUAL_OFFSET_3 UNITYSDK_OFFSET(0x2157A9C0)
#define UNITYENGINE_ASSERTIONS_ASSERT_AREEQUAL_OFFSET_4 UNITYSDK_OFFSET(0x2157AC70)

namespace UnityEngine::Assertions {
namespace offsets {
struct Assert_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4971u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_raiseExceptions = 0x13A90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2157AD30u;
    static constexpr ::std::uintptr_t kRva_Fail = 0x2157A800u;
    static constexpr ::std::uintptr_t kRva_AreEqual_3 = 0x2157A9C0u;
    static constexpr ::std::uintptr_t kRva_AreEqual_4 = 0x2157AC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Assert_TypeDefinitionIndex = 4971u;
#pragma pack(push, 1)
class Assert : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_raiseExceptions() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Assert_TypeDefinitionIndex, 0x13A90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2157AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSERTIONS_ASSERT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSERTIONS_ASSERT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Fail = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Fail { static constexpr ::std::uintptr_t rva = 0x2157A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fail"; using Fn = Fn_Fail; };
    static ::System::Void Fail(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSERTIONS_ASSERT_FAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSERTIONS_ASSERT_FAIL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AreEqual_3 = ::System::Void (*)(::UnityEngine::Object*, ::UnityEngine::Object*, ::System::String*, const ::MethodInfo*);
    struct Hook_AreEqual_3 { static constexpr ::std::uintptr_t rva = 0x2157A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreEqual"; using Fn = Fn_AreEqual_3; };
    static ::System::Void AreEqual_3(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSERTIONS_ASSERT_AREEQUAL_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::UnityEngine::Object*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSERTIONS_ASSERT_AREEQUAL_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AreEqual_4 = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AreEqual_4 { static constexpr ::std::uintptr_t rva = 0x2157AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreEqual"; using Fn = Fn_AreEqual_4; };
    static ::System::Void AreEqual_4(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSERTIONS_ASSERT_AREEQUAL_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSERTIONS_ASSERT_AREEQUAL_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Assert) == 0x10, "Assert size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Assertions

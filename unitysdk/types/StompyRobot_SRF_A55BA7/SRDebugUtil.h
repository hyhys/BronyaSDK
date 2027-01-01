#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGUTIL_GET_ISFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20F1B050)
#define SRDEBUGUTIL_SET_ISFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20F1B060)
#define SRDEBUGUTIL_ASSERTNOTNULL_OFFSET UNITYSDK_OFFSET(0x20F1B070)
#define SRDEBUGUTIL_ASSERT_OFFSET UNITYSDK_OFFSET(0x20F1B200)
#define SRDEBUGUTIL_EDITORASSERTNOTNULL_OFFSET UNITYSDK_OFFSET(0x20F1B2E0)
#define SRDEBUGUTIL_EDITORASSERT_OFFSET UNITYSDK_OFFSET(0x20F1B2F0)

namespace offsets {
struct SRDebugUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37035u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_IsFixedUpdate_k_u_BackingField = 0xD180u;
    static constexpr ::std::uintptr_t kRva_get_IsFixedUpdate = 0x20F1B050u;
    static constexpr ::std::uintptr_t kRva_set_IsFixedUpdate = 0x20F1B060u;
    static constexpr ::std::uintptr_t kRva_AssertNotNull = 0x20F1B070u;
    static constexpr ::std::uintptr_t kRva_Assert = 0x20F1B200u;
    static constexpr ::std::uintptr_t kRva_EditorAssertNotNull = 0x20F1B2E0u;
    static constexpr ::std::uintptr_t kRva_EditorAssert = 0x20F1B2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebugUtil_TypeDefinitionIndex = 37035u;
#pragma pack(push, 1)
class SRDebugUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsFixedUpdate_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SRDebugUtil_TypeDefinitionIndex, 0xD180u));
    }
    using Fn_get_IsFixedUpdate = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsFixedUpdate { static constexpr ::std::uintptr_t rva = 0x20F1B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFixedUpdate"; using Fn = Fn_get_IsFixedUpdate; };
    static ::System::Boolean get_IsFixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGUTIL_GET_ISFIXEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGUTIL_GET_ISFIXEDUPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsFixedUpdate = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFixedUpdate { static constexpr ::std::uintptr_t rva = 0x20F1B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFixedUpdate"; using Fn = Fn_set_IsFixedUpdate; };
    static ::System::Void set_IsFixedUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGUTIL_SET_ISFIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGUTIL_SET_ISFIXEDUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AssertNotNull = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_AssertNotNull { static constexpr ::std::uintptr_t rva = 0x20F1B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertNotNull"; using Fn = Fn_AssertNotNull; };
    static ::System::Void AssertNotNull(::Il2CppObject* a1, ::System::String* a2, ::UnityEngine::MonoBehaviour* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGUTIL_ASSERTNOTNULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGUTIL_ASSERTNOTNULL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(::System::Boolean, ::System::String*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0x20F1B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::System::Boolean a1, ::System::String* a2, ::UnityEngine::MonoBehaviour* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGUTIL_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGUTIL_ASSERT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EditorAssertNotNull = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_EditorAssertNotNull { static constexpr ::std::uintptr_t rva = 0x20F1B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditorAssertNotNull"; using Fn = Fn_EditorAssertNotNull; };
    static ::System::Void EditorAssertNotNull(::Il2CppObject* a1, ::System::String* a2, ::UnityEngine::MonoBehaviour* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGUTIL_EDITORASSERTNOTNULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGUTIL_EDITORASSERTNOTNULL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EditorAssert = ::System::Void (*)(::System::Boolean, ::System::String*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_EditorAssert { static constexpr ::std::uintptr_t rva = 0x20F1B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditorAssert"; using Fn = Fn_EditorAssert; };
    static ::System::Void EditorAssert(::System::Boolean a1, ::System::String* a2, ::UnityEngine::MonoBehaviour* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGUTIL_EDITORASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGUTIL_EDITORASSERT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebugUtil) == 0x10, "SRDebugUtil size mismatch");
UNITYSDK_DIAG_POP

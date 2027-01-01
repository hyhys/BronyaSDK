#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETMESSAGE_OFFSET UNITYSDK_OFFSET(0x2157AD80)
#define UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETMESSAGE_OFFSET_2 UNITYSDK_OFFSET(0x2157AE90)
#define UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETEQUALITYMESSAGE_OFFSET UNITYSDK_OFFSET(0x2157AA40)

namespace UnityEngine::Assertions {
namespace offsets {
struct AssertionMessageUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4973u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMessage_ = 0x2157AD80u;
    static constexpr ::std::uintptr_t kRva_GetMessage__2 = 0x2157AE90u;
    static constexpr ::std::uintptr_t kRva_GetEqualityMessage = 0x2157AA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssertionMessageUtil_TypeDefinitionIndex = 4973u;
#pragma pack(push, 1)
class AssertionMessageUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMessage_ = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetMessage_ { static constexpr ::std::uintptr_t rva = 0x2157AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessage"; using Fn = Fn_GetMessage_; };
    static ::System::String* GetMessage_(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMessage__2 = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMessage__2 { static constexpr ::std::uintptr_t rva = 0x2157AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessage"; using Fn = Fn_GetMessage__2; };
    static ::System::String* GetMessage__2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETMESSAGE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETMESSAGE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEqualityMessage = ::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetEqualityMessage { static constexpr ::std::uintptr_t rva = 0x2157AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEqualityMessage"; using Fn = Fn_GetEqualityMessage; };
    static ::System::String* GetEqualityMessage(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETEQUALITYMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSERTIONS_ASSERTIONMESSAGEUTIL_GETEQUALITYMESSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssertionMessageUtil) == 0x10, "AssertionMessageUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Assertions

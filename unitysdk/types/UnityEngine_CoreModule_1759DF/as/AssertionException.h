#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define UNITYENGINE_ASSERTIONS_ASSERTIONEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x2157A950)
#define UNITYENGINE_ASSERTIONS_ASSERTIONEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x2157AD40)

namespace UnityEngine::Assertions {
namespace offsets {
struct AssertionException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4972u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UserMessage = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2157A950u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x2157AD40u;
    static constexpr int kSlot_get_Message = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssertionException_TypeDefinitionIndex = 4972u;
#pragma pack(push, 1)
class AssertionException : public ::System::Exception {
public:
    ::System::String* m_UserMessage; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2157A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSERTIONS_ASSERTIONEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSERTIONS_ASSERTIONEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x2157AD40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSERTIONS_ASSERTIONEXCEPTION_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSERTIONS_ASSERTIONEXCEPTION_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Message() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssertionException) == 0x90, "AssertionException size mismatch");
static_assert(offsetof(AssertionException, m_UserMessage) == 0x88, "AssertionException.m_UserMessage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Assertions

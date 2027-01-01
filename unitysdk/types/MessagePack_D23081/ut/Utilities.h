#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/ut/Utilities__NonGenericDictionaryEnumerable.h"

#define MESSAGEPACK_UTILITIES_GETMEMORYCHECKRESULT_OFFSET UNITYSDK_OFFSET(0x1DB7CF20)
#define MESSAGEPACK_UTILITIES_GETENTRYENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1DB7D290)
#define MESSAGEPACK_UTILITIES_GETMEMORYCHECKRESULT_G_THROWINVALIDOPERATIONEXCEPTION_2_0_OFFSET UNITYSDK_OFFSET(0x1DB7D240)

namespace MessagePack {
namespace offsets {
struct Utilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7271u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMemoryCheckResult = 0x1DB7CF20u;
    static constexpr ::std::uintptr_t kRva_GetEntryEnumerator = 0x1DB7D290u;
    static constexpr ::std::uintptr_t kRva_m_GetMemoryCheckResult_g_u_ThrowInvalidOperationException_2_0 = 0x1DB7D240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utilities_TypeDefinitionIndex = 7271u;
#pragma pack(push, 1)
class Utilities : public ::Il2CppObject {
public:
    using NonGenericDictionaryEnumerable = ::MessagePack::Utilities__NonGenericDictionaryEnumerable;
    using NonGenericDictionaryEnumerator = ::MessagePack::Utilities__NonGenericDictionaryEnumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMemoryCheckResult = ::Il2CppObject* (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMemoryCheckResult { static constexpr ::std::uintptr_t rva = 0x1DB7CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemoryCheckResult"; using Fn = Fn_GetMemoryCheckResult; };
    static ::Il2CppObject* GetMemoryCheckResult(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UTILITIES_GETMEMORYCHECKRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UTILITIES_GETMEMORYCHECKRESULT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEntryEnumerator = ::MessagePack::Utilities__NonGenericDictionaryEnumerable (*)(::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_GetEntryEnumerator { static constexpr ::std::uintptr_t rva = 0x1DB7D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntryEnumerator"; using Fn = Fn_GetEntryEnumerator; };
    static ::MessagePack::Utilities__NonGenericDictionaryEnumerable GetEntryEnumerator(::System::Collections::IDictionary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UTILITIES_GETENTRYENUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Utilities__NonGenericDictionaryEnumerable (*)(::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UTILITIES_GETENTRYENUMERATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetMemoryCheckResult_g_u_ThrowInvalidOperationException_2_0 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetMemoryCheckResult_g_u_ThrowInvalidOperationException_2_0 { static constexpr ::std::uintptr_t rva = 0x1DB7D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMemoryCheckResult>g__ThrowInvalidOperationException|2_0"; using Fn = Fn_m_GetMemoryCheckResult_g_u_ThrowInvalidOperationException_2_0; };
    static ::System::Void m_GetMemoryCheckResult_g_u_ThrowInvalidOperationException_2_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UTILITIES_GETMEMORYCHECKRESULT_G_THROWINVALIDOPERATIONEXCEPTION_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UTILITIES_GETMEMORYCHECKRESULT_G_THROWINVALIDOPERATIONEXCEPTION_2_0_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utilities) == 0x10, "Utilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack

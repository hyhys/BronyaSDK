#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MessageDictionary.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRETURNDICTIONARY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2B98B0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRETURNDICTIONARY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2BA430)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct MethodReturnDictionary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1326u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_InternalExceptionKeys = 0x1D700u;
    static constexpr ::std::uint32_t kStatic_InternalReturnKeys = 0x1D708u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2B98B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2BA430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodReturnDictionary_TypeDefinitionIndex = 1326u;
#pragma pack(push, 1)
class MethodReturnDictionary : public ::System::Runtime::Remoting::Messaging::MessageDictionary {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_InternalExceptionKeys() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MethodReturnDictionary_TypeDefinitionIndex, 0x1D700u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_InternalReturnKeys() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MethodReturnDictionary_TypeDefinitionIndex, 0x1D708u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodReturnMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2B98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMethodReturnMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRETURNDICTIONARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodReturnMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRETURNDICTIONARY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2BA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRETURNDICTIONARY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_METHODRETURNDICTIONARY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodReturnDictionary) == 0x30, "MethodReturnDictionary size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging

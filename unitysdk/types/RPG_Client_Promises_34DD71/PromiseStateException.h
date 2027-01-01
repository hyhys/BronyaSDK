#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Promises_34DD71/PromiseException.h"

#define RPG_CLIENT_PROMISES_EXCEPTIONS_PROMISESTATEEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEC640)
#define RPG_CLIENT_PROMISES_EXCEPTIONS_PROMISESTATEEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1EBEC6A0)
#define RPG_CLIENT_PROMISES_EXCEPTIONS_PROMISESTATEEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1EBEC700)

namespace RPG::Client::Promises::Exceptions {
namespace offsets {
struct PromiseStateException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10071u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEC640u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1EBEC6A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1EBEC700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PromiseStateException_TypeDefinitionIndex = 10071u;
#pragma pack(push, 1)
class PromiseStateException : public ::RPG::Client::Promises::Exceptions::PromiseException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_EXCEPTIONS_PROMISESTATEEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_EXCEPTIONS_PROMISESTATEEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1EBEC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_EXCEPTIONS_PROMISESTATEEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_EXCEPTIONS_PROMISESTATEEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1EBEC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_EXCEPTIONS_PROMISESTATEEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_EXCEPTIONS_PROMISESTATEEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PromiseStateException) == 0x88, "PromiseStateException size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises::Exceptions

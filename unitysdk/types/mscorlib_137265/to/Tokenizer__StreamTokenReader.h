#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_UTIL_TOKENIZER_STREAMTOKENREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BDAE0)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_STREAMTOKENREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E0BE3C0)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_STREAMTOKENREADER_GET_NUMCHARENCOUNTERED_OFFSET UNITYSDK_OFFSET(0x1E0BE570)

namespace System::Security::Util {
namespace offsets {
struct Tokenizer__StreamTokenReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 979u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__in = 0x10u;
    static constexpr ::std::size_t kField__numCharRead = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0BDAE0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E0BE3C0u;
    static constexpr int kSlot_Read = 5;
    static constexpr ::std::uintptr_t kRva_get_NumCharEncountered = 0x1E0BE570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Tokenizer__StreamTokenReader_TypeDefinitionIndex = 979u;
#pragma pack(push, 1)
class Tokenizer__StreamTokenReader : public ::Il2CppObject {
public:
    ::System::IO::StreamReader* _in; // 0x10
    ::System::Int32 _numCharRead; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::StreamReader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0BDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::StreamReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_STREAMTOKENREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::StreamReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_STREAMTOKENREADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E0BE3C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_STREAMTOKENREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_STREAMTOKENREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NumCharEncountered = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumCharEncountered { static constexpr ::std::uintptr_t rva = 0x1E0BE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumCharEncountered"; using Fn = Fn_get_NumCharEncountered; };
    ::System::Int32 get_NumCharEncountered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZER_STREAMTOKENREADER_GET_NUMCHARENCOUNTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZER_STREAMTOKENREADER_GET_NUMCHARENCOUNTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Tokenizer__StreamTokenReader) == 0x20, "Tokenizer__StreamTokenReader size mismatch");
static_assert(offsetof(Tokenizer__StreamTokenReader, _in) == 0x10, "Tokenizer__StreamTokenReader._in offset mismatch");
static_assert(offsetof(Tokenizer__StreamTokenReader, _numCharRead) == 0x18, "Tokenizer__StreamTokenReader._numCharRead offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Util

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/te/TextReader.h"

#define SYSTEM_IO_TEXTREADER_NULLTEXTREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E235FE0)
#define SYSTEM_IO_TEXTREADER_NULLTEXTREADER_READ_OFFSET UNITYSDK_OFFSET(0x1E236220)
#define SYSTEM_IO_TEXTREADER_NULLTEXTREADER_READLINE_OFFSET UNITYSDK_OFFSET(0x1E236230)

namespace System::IO {
namespace offsets {
struct TextReader__NullTextReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 698u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E235FE0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E236220u;
    static constexpr int kSlot_Read = 11;
    static constexpr ::std::uintptr_t kRva_ReadLine = 0x1E236230u;
    static constexpr int kSlot_ReadLine = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextReader__NullTextReader_TypeDefinitionIndex = 698u;
#pragma pack(push, 1)
class TextReader__NullTextReader : public ::System::IO::TextReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E235FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_NULLTEXTREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_NULLTEXTREADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E236220u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_NULLTEXTREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_NULLTEXTREADER_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_ReadLine = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLine { static constexpr ::std::uintptr_t rva = 0x1E236230u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadLine"; using Fn = Fn_ReadLine; };
    ::System::String* ReadLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_NULLTEXTREADER_READLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_NULLTEXTREADER_READLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadLine() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextReader__NullTextReader) == 0x18, "TextReader__NullTextReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO

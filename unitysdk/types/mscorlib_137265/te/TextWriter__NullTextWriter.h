#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/te/TextWriter.h"

#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E238390)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x1E238BD0)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x1E238C50)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x1E238C60)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET UNITYSDK_OFFSET(0x1E238C70)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET_2 UNITYSDK_OFFSET(0x1E238C80)
#define SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET_3 UNITYSDK_OFFSET(0x1E238C90)

namespace System::IO {
namespace offsets {
struct TextWriter__NullTextWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 702u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E238390u;
    static constexpr ::std::uintptr_t kRva_get_Encoding = 0x1E238BD0u;
    static constexpr int kSlot_get_Encoding = 11;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E238C50u;
    static constexpr int kSlot_Write = 14;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x1E238C60u;
    static constexpr int kSlot_Write_2 = 16;
    static constexpr ::std::uintptr_t kRva_WriteLine = 0x1E238C70u;
    static constexpr int kSlot_WriteLine = 19;
    static constexpr ::std::uintptr_t kRva_WriteLine_2 = 0x1E238C80u;
    static constexpr int kSlot_WriteLine_2 = 22;
    static constexpr ::std::uintptr_t kRva_WriteLine_3 = 0x1E238C90u;
    static constexpr int kSlot_WriteLine_3 = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextWriter__NullTextWriter_TypeDefinitionIndex = 702u;
#pragma pack(push, 1)
class TextWriter__NullTextWriter : public ::System::IO::TextWriter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E238390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Encoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Encoding { static constexpr ::std::uintptr_t rva = 0x1E238BD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Encoding"; using Fn = Fn_get_Encoding; };
    ::System::Text::Encoding* get_Encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Encoding* CallVirtual_get_Encoding() {
        return ::unitysdk::invoke_virtual<::System::Text::Encoding*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E238C50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x1E238C60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_WriteLine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteLine { static constexpr ::std::uintptr_t rva = 0x1E238C70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine; };
    ::System::Void WriteLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_WriteLine_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteLine_2 { static constexpr ::std::uintptr_t rva = 0x1E238C80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_2; };
    ::System::Void WriteLine_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_WriteLine_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteLine_3 { static constexpr ::std::uintptr_t rva = 0x1E238C90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine_3; };
    ::System::Void WriteLine_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_NULLTEXTWRITER_WRITELINE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextWriter__NullTextWriter) == 0x28, "TextWriter__NullTextWriter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO

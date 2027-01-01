#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamWriter.h"

#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E23A190)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E23A210)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x1E23A2C0)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x1E23A300)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET_3 UNITYSDK_OFFSET(0x1E23A340)
#define SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET_4 UNITYSDK_OFFSET(0x1E23A380)

namespace System::IO {
namespace offsets {
struct UnexceptionalStreamWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 729u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E23A190u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E23A210u;
    static constexpr int kSlot_Flush = 10;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E23A2C0u;
    static constexpr int kSlot_Write = 14;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x1E23A300u;
    static constexpr int kSlot_Write_2 = 12;
    static constexpr ::std::uintptr_t kRva_Write_3 = 0x1E23A340u;
    static constexpr int kSlot_Write_3 = 13;
    static constexpr ::std::uintptr_t kRva_Write_4 = 0x1E23A380u;
    static constexpr int kSlot_Write_4 = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnexceptionalStreamWriter_TypeDefinitionIndex = 729u;
#pragma pack(push, 1)
class UnexceptionalStreamWriter : public ::System::IO::StreamWriter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E23A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E23A210u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E23A2C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x1E23A300u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_2(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Write_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Write_3 { static constexpr ::std::uintptr_t rva = 0x1E23A340u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_3; };
    ::System::Void Write_3(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_3(::Il2CppArray<::System::Char>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Write_4 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Write_4 { static constexpr ::std::uintptr_t rva = 0x1E23A380u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_4; };
    ::System::Void Write_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_UNEXCEPTIONALSTREAMWRITER_WRITE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_4(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnexceptionalStreamWriter) == 0x68, "UnexceptionalStreamWriter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO

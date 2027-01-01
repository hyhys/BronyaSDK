#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamWriter.h"

#define SYSTEM_IO_CSTREAMWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E214110)
#define SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x1E214210)
#define SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x1E2149F0)
#define SYSTEM_IO_CSTREAMWRITER_INTERNALWRITESTRING_OFFSET UNITYSDK_OFFSET(0x1E214CB0)
#define SYSTEM_IO_CSTREAMWRITER_INTERNALWRITECHAR_OFFSET UNITYSDK_OFFSET(0x1E214C30)
#define SYSTEM_IO_CSTREAMWRITER_INTERNALWRITECHARS_OFFSET UNITYSDK_OFFSET(0x1E214D30)
#define SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET_3 UNITYSDK_OFFSET(0x1E214DC0)
#define SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET_4 UNITYSDK_OFFSET(0x1E214DE0)

namespace System::IO {
namespace offsets {
struct CStreamWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 731u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_driver = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E214110u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E214210u;
    static constexpr int kSlot_Write = 14;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x1E2149F0u;
    static constexpr int kSlot_Write_2 = 12;
    static constexpr ::std::uintptr_t kRva_InternalWriteString = 0x1E214CB0u;
    static constexpr ::std::uintptr_t kRva_InternalWriteChar = 0x1E214C30u;
    static constexpr ::std::uintptr_t kRva_InternalWriteChars = 0x1E214D30u;
    static constexpr ::std::uintptr_t kRva_Write_3 = 0x1E214DC0u;
    static constexpr int kSlot_Write_3 = 13;
    static constexpr ::std::uintptr_t kRva_Write_4 = 0x1E214DE0u;
    static constexpr int kSlot_Write_4 = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CStreamWriter_TypeDefinitionIndex = 731u;
#pragma pack(push, 1)
class CStreamWriter : public ::System::IO::StreamWriter {
public:
    ::System::TermInfoDriver* driver; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E214110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::System::Text::Encoding* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_CSTREAMWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Text::Encoding*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_CSTREAMWRITER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E214210u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x1E2149F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_2(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_InternalWriteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InternalWriteString { static constexpr ::std::uintptr_t rva = 0x1E214CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWriteString"; using Fn = Fn_InternalWriteString; };
    ::System::Void InternalWriteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_CSTREAMWRITER_INTERNALWRITESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_CSTREAMWRITER_INTERNALWRITESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalWriteChar = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_InternalWriteChar { static constexpr ::std::uintptr_t rva = 0x1E214C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWriteChar"; using Fn = Fn_InternalWriteChar; };
    ::System::Void InternalWriteChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_CSTREAMWRITER_INTERNALWRITECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_CSTREAMWRITER_INTERNALWRITECHAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalWriteChars = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalWriteChars { static constexpr ::std::uintptr_t rva = 0x1E214D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWriteChars"; using Fn = Fn_InternalWriteChars; };
    ::System::Void InternalWriteChars(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_CSTREAMWRITER_INTERNALWRITECHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_CSTREAMWRITER_INTERNALWRITECHARS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Write_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Write_3 { static constexpr ::std::uintptr_t rva = 0x1E214DC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_3; };
    ::System::Void Write_3(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_3(::Il2CppArray<::System::Char>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Write_4 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Write_4 { static constexpr ::std::uintptr_t rva = 0x1E214DE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_4; };
    ::System::Void Write_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_CSTREAMWRITER_WRITE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_4(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CStreamWriter) == 0x70, "CStreamWriter size mismatch");
static_assert(offsetof(CStreamWriter, driver) == 0x68, "CStreamWriter.driver offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO

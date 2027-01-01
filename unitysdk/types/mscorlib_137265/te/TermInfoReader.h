#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TERMINFOREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0CDD10)
#define SYSTEM_TERMINFOREADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0CE070)
#define SYSTEM_TERMINFOREADER_READHEADER_OFFSET UNITYSDK_OFFSET(0x1E0D5AE0)
#define SYSTEM_TERMINFOREADER_READNAMES_OFFSET UNITYSDK_OFFSET(0x1E0D5D10)
#define SYSTEM_TERMINFOREADER_GET_OFFSET UNITYSDK_OFFSET(0x1E0CEB40)
#define SYSTEM_TERMINFOREADER_GET_OFFSET_2 UNITYSDK_OFFSET(0x1E0CEA80)
#define SYSTEM_TERMINFOREADER_GETSTRINGBYTES_OFFSET UNITYSDK_OFFSET(0x1E0D58D0)
#define SYSTEM_TERMINFOREADER_GETINT16_OFFSET UNITYSDK_OFFSET(0x1E0D5D40)
#define SYSTEM_TERMINFOREADER_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E0D5DB0)
#define SYSTEM_TERMINFOREADER_GETSTRINGBYTES_OFFSET_2 UNITYSDK_OFFSET(0x1E0D5EE0)

namespace System {
namespace offsets {
struct TermInfoReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 432u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffer = 0x10u;
    static constexpr ::std::size_t kField_strOffsets = 0x18u;
    static constexpr ::std::size_t kField_boolSize = 0x1Au;
    static constexpr ::std::size_t kField_numSize = 0x1Cu;
    static constexpr ::std::size_t kField_booleansOffset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0CDD10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0CE070u;
    static constexpr ::std::uintptr_t kRva_ReadHeader = 0x1E0D5AE0u;
    static constexpr ::std::uintptr_t kRva_ReadNames = 0x1E0D5D10u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1E0CEB40u;
    static constexpr ::std::uintptr_t kRva_Get_2 = 0x1E0CEA80u;
    static constexpr ::std::uintptr_t kRva_GetStringBytes = 0x1E0D58D0u;
    static constexpr ::std::uintptr_t kRva_GetInt16 = 0x1E0D5D40u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E0D5DB0u;
    static constexpr ::std::uintptr_t kRva_GetStringBytes_2 = 0x1E0D5EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TermInfoReader_TypeDefinitionIndex = 432u;
#pragma pack(push, 1)
class TermInfoReader : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* buffer; // 0x10
    ::System::Int16 strOffsets; // 0x18
    ::System::Int16 boolSize; // 0x1A
    ::System::Int16 numSize; // 0x1C
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Int32 booleansOffset; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0CDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFOREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFOREADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0CE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFOREADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFOREADER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadHeader = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReadHeader { static constexpr ::std::uintptr_t rva = 0x1E0D5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadHeader"; using Fn = Fn_ReadHeader; };
    ::System::Void ReadHeader(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFOREADER_READHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFOREADER_READHEADER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadNames = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReadNames { static constexpr ::std::uintptr_t rva = 0x1E0D5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadNames"; using Fn = Fn_ReadNames; };
    ::System::Void ReadNames(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFOREADER_READNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFOREADER_READNAMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Get = ::System::Int32 (*)(void*, ::System::TermInfoNumbers, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1E0CEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::System::Int32 Get(::System::TermInfoNumbers a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFOREADER_GET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::TermInfoNumbers, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFOREADER_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Get_2 = ::System::String* (*)(void*, ::System::TermInfoStrings, const ::MethodInfo*);
    struct Hook_Get_2 { static constexpr ::std::uintptr_t rva = 0x1E0CEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_2; };
    ::System::String* Get_2(::System::TermInfoStrings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFOREADER_GET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::TermInfoStrings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFOREADER_GET_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStringBytes = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::TermInfoStrings, const ::MethodInfo*);
    struct Hook_GetStringBytes { static constexpr ::std::uintptr_t rva = 0x1E0D58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringBytes"; using Fn = Fn_GetStringBytes; };
    ::Il2CppArray<::System::Byte>* GetStringBytes(::System::TermInfoStrings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFOREADER_GETSTRINGBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::TermInfoStrings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFOREADER_GETSTRINGBYTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInt16 = ::System::Int16 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInt16 { static constexpr ::std::uintptr_t rva = 0x1E0D5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt16"; using Fn = Fn_GetInt16; };
    ::System::Int16 GetInt16(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFOREADER_GETINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFOREADER_GETINT16_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E0D5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFOREADER_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFOREADER_GETSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStringBytes_2 = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStringBytes_2 { static constexpr ::std::uintptr_t rva = 0x1E0D5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringBytes"; using Fn = Fn_GetStringBytes_2; };
    ::Il2CppArray<::System::Byte>* GetStringBytes_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TERMINFOREADER_GETSTRINGBYTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TERMINFOREADER_GETSTRINGBYTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TermInfoReader) == 0x28, "TermInfoReader size mismatch");
static_assert(offsetof(TermInfoReader, buffer) == 0x10, "TermInfoReader.buffer offset mismatch");
static_assert(offsetof(TermInfoReader, strOffsets) == 0x18, "TermInfoReader.strOffsets offset mismatch");
static_assert(offsetof(TermInfoReader, boolSize) == 0x1A, "TermInfoReader.boolSize offset mismatch");
static_assert(offsetof(TermInfoReader, numSize) == 0x1C, "TermInfoReader.numSize offset mismatch");
static_assert(offsetof(TermInfoReader, booleansOffset) == 0x20, "TermInfoReader.booleansOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System

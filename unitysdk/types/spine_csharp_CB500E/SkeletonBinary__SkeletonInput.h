#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKELETONBINARY_SKELETONINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E645F0)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READ_OFFSET UNITYSDK_OFFSET(0x20E72090)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READBYTE_OFFSET UNITYSDK_OFFSET(0x20E71420)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READSBYTE_OFFSET UNITYSDK_OFFSET(0x20E65590)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READBOOLEAN_OFFSET UNITYSDK_OFFSET(0x20E64FD0)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READFLOAT_OFFSET UNITYSDK_OFFSET(0x20E64DC0)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READINT_OFFSET UNITYSDK_OFFSET(0x20E65360)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READLONG_OFFSET UNITYSDK_OFFSET(0x20E64B70)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READINT_OFFSET_2 UNITYSDK_OFFSET(0x20E65060)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READSTRING_OFFSET UNITYSDK_OFFSET(0x20E64CC0)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READSTRINGREF_OFFSET UNITYSDK_OFFSET(0x20E65540)
#define SPINE_SKELETONBINARY_SKELETONINPUT_READFULLY_OFFSET UNITYSDK_OFFSET(0x20E72A50)
#define SPINE_SKELETONBINARY_SKELETONINPUT_GETVERSIONSTRING_OFFSET UNITYSDK_OFFSET(0x20E64640)
#define SPINE_SKELETONBINARY_SKELETONINPUT_GETVERSIONSTRINGOLD3X_OFFSET UNITYSDK_OFFSET(0x20E72B60)

namespace Spine {
namespace offsets {
struct SkeletonBinary__SkeletonInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41276u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bytesBigEndian = 0x10u;
    static constexpr ::std::size_t kField_chars = 0x18u;
    static constexpr ::std::size_t kField_strings = 0x20u;
    static constexpr ::std::size_t kField_input = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E645F0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x20E72090u;
    static constexpr ::std::uintptr_t kRva_ReadByte = 0x20E71420u;
    static constexpr ::std::uintptr_t kRva_ReadSByte = 0x20E65590u;
    static constexpr ::std::uintptr_t kRva_ReadBoolean = 0x20E64FD0u;
    static constexpr ::std::uintptr_t kRva_ReadFloat = 0x20E64DC0u;
    static constexpr ::std::uintptr_t kRva_ReadInt = 0x20E65360u;
    static constexpr ::std::uintptr_t kRva_ReadLong = 0x20E64B70u;
    static constexpr ::std::uintptr_t kRva_ReadInt_2 = 0x20E65060u;
    static constexpr ::std::uintptr_t kRva_ReadString = 0x20E64CC0u;
    static constexpr ::std::uintptr_t kRva_ReadStringRef = 0x20E65540u;
    static constexpr ::std::uintptr_t kRva_ReadFully = 0x20E72A50u;
    static constexpr ::std::uintptr_t kRva_GetVersionString = 0x20E64640u;
    static constexpr ::std::uintptr_t kRva_GetVersionStringOld3X = 0x20E72B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonBinary__SkeletonInput_TypeDefinitionIndex = 41276u;
#pragma pack(push, 1)
class SkeletonBinary__SkeletonInput : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* bytesBigEndian; // 0x10
    ::Il2CppArray<::System::Byte>* chars; // 0x18
    ::Il2CppArray<::System::String*>* strings; // 0x20
    ::System::IO::Stream* input; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E645F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x20E72090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadByte = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_ReadByte { static constexpr ::std::uintptr_t rva = 0x20E71420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadByte"; using Fn = Fn_ReadByte; };
    ::System::Byte ReadByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadSByte = ::System::SByte (*)(void*, const ::MethodInfo*);
    struct Hook_ReadSByte { static constexpr ::std::uintptr_t rva = 0x20E65590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSByte"; using Fn = Fn_ReadSByte; };
    ::System::SByte ReadSByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READSBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadBoolean = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadBoolean { static constexpr ::std::uintptr_t rva = 0x20E64FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBoolean"; using Fn = Fn_ReadBoolean; };
    ::System::Boolean ReadBoolean(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READBOOLEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadFloat = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ReadFloat { static constexpr ::std::uintptr_t rva = 0x20E64DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFloat"; using Fn = Fn_ReadFloat; };
    ::System::Single ReadFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt { static constexpr ::std::uintptr_t rva = 0x20E65360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt"; using Fn = Fn_ReadInt; };
    ::System::Int32 ReadInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadLong = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLong { static constexpr ::std::uintptr_t rva = 0x20E64B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadLong"; using Fn = Fn_ReadLong; };
    ::System::Int64 ReadLong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READLONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadInt_2 = ::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadInt_2 { static constexpr ::std::uintptr_t rva = 0x20E65060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt"; using Fn = Fn_ReadInt_2; };
    ::System::Int32 ReadInt_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READINT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadString { static constexpr ::std::uintptr_t rva = 0x20E64CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadString"; using Fn = Fn_ReadString; };
    ::System::String* ReadString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadStringRef = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadStringRef { static constexpr ::std::uintptr_t rva = 0x20E65540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadStringRef"; using Fn = Fn_ReadStringRef; };
    ::System::String* ReadStringRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READSTRINGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READSTRINGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadFully = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadFully { static constexpr ::std::uintptr_t rva = 0x20E72A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFully"; using Fn = Fn_ReadFully; };
    ::System::Void ReadFully(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_READFULLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_READFULLY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetVersionString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVersionString { static constexpr ::std::uintptr_t rva = 0x20E64640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVersionString"; using Fn = Fn_GetVersionString; };
    ::System::String* GetVersionString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_GETVERSIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_GETVERSIONSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVersionStringOld3X = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVersionStringOld3X { static constexpr ::std::uintptr_t rva = 0x20E72B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVersionStringOld3X"; using Fn = Fn_GetVersionStringOld3X; };
    ::System::String* GetVersionStringOld3X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONBINARY_SKELETONINPUT_GETVERSIONSTRINGOLD3X_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONBINARY_SKELETONINPUT_GETVERSIONSTRINGOLD3X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonBinary__SkeletonInput) == 0x30, "SkeletonBinary__SkeletonInput size mismatch");
static_assert(offsetof(SkeletonBinary__SkeletonInput, bytesBigEndian) == 0x10, "SkeletonBinary__SkeletonInput.bytesBigEndian offset mismatch");
static_assert(offsetof(SkeletonBinary__SkeletonInput, chars) == 0x18, "SkeletonBinary__SkeletonInput.chars offset mismatch");
static_assert(offsetof(SkeletonBinary__SkeletonInput, strings) == 0x20, "SkeletonBinary__SkeletonInput.strings offset mismatch");
static_assert(offsetof(SkeletonBinary__SkeletonInput, input) == 0x28, "SkeletonBinary__SkeletonInput.input offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/bi/BinaryReader.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define CCPJJEJBPHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E415350)
#define CCPJJEJBPHD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E4154B0)
#define CCPJJEJBPHD_READINT16_OFFSET UNITYSDK_OFFSET(0x1E415610)
#define CCPJJEJBPHD_READUINT16_OFFSET UNITYSDK_OFFSET(0x1E415890)
#define CCPJJEJBPHD_READINT32_OFFSET UNITYSDK_OFFSET(0x1E415B10)
#define CCPJJEJBPHD_READUINT32_OFFSET UNITYSDK_OFFSET(0x1E415DA0)
#define CCPJJEJBPHD_READINT64_OFFSET UNITYSDK_OFFSET(0x1E416170)
#define CCPJJEJBPHD_READUINT64_OFFSET UNITYSDK_OFFSET(0x1E416650)
#define CCPJJEJBPHD_READSINGLE_OFFSET UNITYSDK_OFFSET(0x1E416C70)
#define CCPJJEJBPHD_READDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E417050)
#define CCPJJEJBPHD_READDECIMAL_OFFSET UNITYSDK_OFFSET(0x1E417690)
#define CCPJJEJBPHD_READSTRING_OFFSET UNITYSDK_OFFSET(0x1E4178A0)

namespace offsets {
struct CCPJJEJBPHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42993u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E415350u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E4154B0u;
    static constexpr ::std::uintptr_t kRva_ReadInt16 = 0x1E415610u;
    static constexpr int kSlot_ReadInt16 = 13;
    static constexpr ::std::uintptr_t kRva_ReadUInt16 = 0x1E415890u;
    static constexpr int kSlot_ReadUInt16 = 14;
    static constexpr ::std::uintptr_t kRva_ReadInt32 = 0x1E415B10u;
    static constexpr int kSlot_ReadInt32 = 15;
    static constexpr ::std::uintptr_t kRva_ReadUInt32 = 0x1E415DA0u;
    static constexpr int kSlot_ReadUInt32 = 16;
    static constexpr ::std::uintptr_t kRva_ReadInt64 = 0x1E416170u;
    static constexpr int kSlot_ReadInt64 = 17;
    static constexpr ::std::uintptr_t kRva_ReadUInt64 = 0x1E416650u;
    static constexpr int kSlot_ReadUInt64 = 18;
    static constexpr ::std::uintptr_t kRva_ReadSingle = 0x1E416C70u;
    static constexpr int kSlot_ReadSingle = 19;
    static constexpr ::std::uintptr_t kRva_ReadDouble = 0x1E417050u;
    static constexpr int kSlot_ReadDouble = 20;
    static constexpr ::std::uintptr_t kRva_ReadDecimal = 0x1E417690u;
    static constexpr int kSlot_ReadDecimal = 21;
    static constexpr ::std::uintptr_t kRva_ReadString = 0x1E4178A0u;
    static constexpr int kSlot_ReadString = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCPJJEJBPHD_TypeDefinitionIndex = 42993u;
#pragma pack(push, 1)
class CCPJJEJBPHD : public ::System::IO::BinaryReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E415350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E4154B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadInt16 = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt16 { static constexpr ::std::uintptr_t rva = 0x1E415610u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ReadInt16"; using Fn = Fn_ReadInt16; };
    ::System::Int16 ReadInt16(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_READINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_READINT16_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int16 CallVirtual_ReadInt16() {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ReadUInt16 = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadUInt16 { static constexpr ::std::uintptr_t rva = 0x1E415890u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ReadUInt16"; using Fn = Fn_ReadUInt16; };
    ::System::UInt16 ReadUInt16(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_READUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_READUINT16_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_ReadUInt16() {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_ReadInt32 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt32 { static constexpr ::std::uintptr_t rva = 0x1E415B10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ReadInt32"; using Fn = Fn_ReadInt32; };
    ::System::Int32 ReadInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_READINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_READINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ReadInt32() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_ReadUInt32 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadUInt32 { static constexpr ::std::uintptr_t rva = 0x1E415DA0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ReadUInt32"; using Fn = Fn_ReadUInt32; };
    ::System::UInt32 ReadUInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_READUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_READUINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ReadUInt32() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ReadInt64 = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadInt64 { static constexpr ::std::uintptr_t rva = 0x1E416170u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ReadInt64"; using Fn = Fn_ReadInt64; };
    ::System::Int64 ReadInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_READINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_READINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_ReadInt64() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_ReadUInt64 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadUInt64 { static constexpr ::std::uintptr_t rva = 0x1E416650u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ReadUInt64"; using Fn = Fn_ReadUInt64; };
    ::System::UInt64 ReadUInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_READUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_READUINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_ReadUInt64() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ReadSingle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ReadSingle { static constexpr ::std::uintptr_t rva = 0x1E416C70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ReadSingle"; using Fn = Fn_ReadSingle; };
    ::System::Single ReadSingle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_READSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_READSINGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ReadSingle() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_ReadDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_ReadDouble { static constexpr ::std::uintptr_t rva = 0x1E417050u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ReadDouble"; using Fn = Fn_ReadDouble; };
    ::System::Double ReadDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_READDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_READDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_ReadDouble() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ReadDecimal = ::System::Decimal (*)(void*, const ::MethodInfo*);
    struct Hook_ReadDecimal { static constexpr ::std::uintptr_t rva = 0x1E417690u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ReadDecimal"; using Fn = Fn_ReadDecimal; };
    ::System::Decimal ReadDecimal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_READDECIMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_READDECIMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Decimal CallVirtual_ReadDecimal() {
        return ::unitysdk::invoke_virtual<::System::Decimal>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_ReadString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadString { static constexpr ::std::uintptr_t rva = 0x1E4178A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ReadString"; using Fn = Fn_ReadString; };
    ::System::String* ReadString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPJJEJBPHD_READSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPJJEJBPHD_READSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ReadString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCPJJEJBPHD) == 0x48, "CCPJJEJBPHD size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET UNITYSDK_OFFSET(0x20FEBC30)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_2 UNITYSDK_OFFSET(0x20FEBC40)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_3 UNITYSDK_OFFSET(0x20FEBC50)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_4 UNITYSDK_OFFSET(0x20FEBC60)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_5 UNITYSDK_OFFSET(0x20FEBC70)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_6 UNITYSDK_OFFSET(0x20FEBC80)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READINT32LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20FEBC90)
#define SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READUINT64LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x20FEBD90)

namespace System::Buffers::Binary {
namespace offsets {
struct BinaryPrimitives_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5025u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ReverseEndianness = 0x20FEBC30u;
    static constexpr ::std::uintptr_t kRva_ReverseEndianness_2 = 0x20FEBC40u;
    static constexpr ::std::uintptr_t kRva_ReverseEndianness_3 = 0x20FEBC50u;
    static constexpr ::std::uintptr_t kRva_ReverseEndianness_4 = 0x20FEBC60u;
    static constexpr ::std::uintptr_t kRva_ReverseEndianness_5 = 0x20FEBC70u;
    static constexpr ::std::uintptr_t kRva_ReverseEndianness_6 = 0x20FEBC80u;
    static constexpr ::std::uintptr_t kRva_ReadInt32LittleEndian = 0x20FEBC90u;
    static constexpr ::std::uintptr_t kRva_ReadUInt64LittleEndian = 0x20FEBD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryPrimitives_TypeDefinitionIndex = 5025u;
#pragma pack(push, 1)
class BinaryPrimitives : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ReverseEndianness = ::System::Int16 (*)(::System::Int16, const ::MethodInfo*);
    struct Hook_ReverseEndianness { static constexpr ::std::uintptr_t rva = 0x20FEBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReverseEndianness"; using Fn = Fn_ReverseEndianness; };
    static ::System::Int16 ReverseEndianness(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReverseEndianness_2 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ReverseEndianness_2 { static constexpr ::std::uintptr_t rva = 0x20FEBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReverseEndianness"; using Fn = Fn_ReverseEndianness_2; };
    static ::System::Int32 ReverseEndianness_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReverseEndianness_3 = ::System::Int64 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ReverseEndianness_3 { static constexpr ::std::uintptr_t rva = 0x20FEBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReverseEndianness"; using Fn = Fn_ReverseEndianness_3; };
    static ::System::Int64 ReverseEndianness_3(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReverseEndianness_4 = ::System::UInt16 (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_ReverseEndianness_4 { static constexpr ::std::uintptr_t rva = 0x20FEBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReverseEndianness"; using Fn = Fn_ReverseEndianness_4; };
    static ::System::UInt16 ReverseEndianness_4(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReverseEndianness_5 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ReverseEndianness_5 { static constexpr ::std::uintptr_t rva = 0x20FEBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReverseEndianness"; using Fn = Fn_ReverseEndianness_5; };
    static ::System::UInt32 ReverseEndianness_5(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReverseEndianness_6 = ::System::UInt64 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_ReverseEndianness_6 { static constexpr ::std::uintptr_t rva = 0x20FEBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReverseEndianness"; using Fn = Fn_ReverseEndianness_6; };
    static ::System::UInt64 ReverseEndianness_6(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_REVERSEENDIANNESS_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadInt32LittleEndian = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReadInt32LittleEndian { static constexpr ::std::uintptr_t rva = 0x20FEBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInt32LittleEndian"; using Fn = Fn_ReadInt32LittleEndian; };
    static ::System::Int32 ReadInt32LittleEndian(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READINT32LITTLEENDIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READINT32LITTLEENDIAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadUInt64LittleEndian = ::System::UInt64 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReadUInt64LittleEndian { static constexpr ::std::uintptr_t rva = 0x20FEBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUInt64LittleEndian"; using Fn = Fn_ReadUInt64LittleEndian; };
    static ::System::UInt64 ReadUInt64LittleEndian(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READUINT64LITTLEENDIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_BINARY_BINARYPRIMITIVES_READUINT64LITTLEENDIAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryPrimitives) == 0x10, "BinaryPrimitives size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Buffers::Binary

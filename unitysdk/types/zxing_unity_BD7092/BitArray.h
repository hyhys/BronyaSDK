#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_COMMON_BITARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x21844EF0)
#define ZXING_COMMON_BITARRAY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2184A440)
#define ZXING_COMMON_BITARRAY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2184B080)
#define ZXING_COMMON_BITARRAY_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x2184A420)
#define ZXING_COMMON_BITARRAY_GET_SIZEINBYTES_OFFSET UNITYSDK_OFFSET(0x2184A430)
#define ZXING_COMMON_BITARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21844790)
#define ZXING_COMMON_BITARRAY_ENSURECAPACITY_OFFSET UNITYSDK_OFFSET(0x2184A500)
#define ZXING_COMMON_BITARRAY_SETBULK_OFFSET UNITYSDK_OFFSET(0x2184A5B0)
#define ZXING_COMMON_BITARRAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x2184A5E0)
#define ZXING_COMMON_BITARRAY_APPENDBIT_OFFSET UNITYSDK_OFFSET(0x2184A620)
#define ZXING_COMMON_BITARRAY_GET_ARRAY_OFFSET UNITYSDK_OFFSET(0x2184A680)
#define ZXING_COMMON_BITARRAY_APPENDBITS_OFFSET UNITYSDK_OFFSET(0x218437B0)
#define ZXING_COMMON_BITARRAY_APPENDBITARRAY_OFFSET UNITYSDK_OFFSET(0x2184A690)
#define ZXING_COMMON_BITARRAY_XOR_OFFSET UNITYSDK_OFFSET(0x2184A740)
#define ZXING_COMMON_BITARRAY_TOBYTES_OFFSET UNITYSDK_OFFSET(0x2184A8B0)
#define ZXING_COMMON_BITARRAY_MAKEARRAY_OFFSET UNITYSDK_OFFSET(0x2184A4E0)
#define ZXING_COMMON_BITARRAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x2184AB30)
#define ZXING_COMMON_BITARRAY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2184ABF0)
#define ZXING_COMMON_BITARRAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2184ACA0)

namespace ZXing::Common {
namespace offsets {
struct BitArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7004u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bits = 0x10u;
    static constexpr ::std::size_t kField_size = 0x18u;
    static constexpr ::std::uint32_t kStatic__lookup = 0x314C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21844EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2184A440u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2184B080u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0x2184A420u;
    static constexpr ::std::uintptr_t kRva_get_SizeInBytes = 0x2184A430u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21844790u;
    static constexpr ::std::uintptr_t kRva_ensureCapacity = 0x2184A500u;
    static constexpr ::std::uintptr_t kRva_setBulk = 0x2184A5B0u;
    static constexpr ::std::uintptr_t kRva_clear = 0x2184A5E0u;
    static constexpr ::std::uintptr_t kRva_appendBit = 0x2184A620u;
    static constexpr ::std::uintptr_t kRva_get_Array = 0x2184A680u;
    static constexpr ::std::uintptr_t kRva_appendBits = 0x218437B0u;
    static constexpr ::std::uintptr_t kRva_appendBitArray = 0x2184A690u;
    static constexpr ::std::uintptr_t kRva_xor_ = 0x2184A740u;
    static constexpr ::std::uintptr_t kRva_toBytes = 0x2184A8B0u;
    static constexpr ::std::uintptr_t kRva_makeArray = 0x2184A4E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2184AB30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2184ABF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2184ACA0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitArray_TypeDefinitionIndex = 7004u;
#pragma pack(push, 1)
class BitArray : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* bits; // 0x10
    ::System::Int32 size; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet__lookup() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(BitArray_TypeDefinitionIndex, 0x314C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21844EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2184A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2184B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Size = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0x2184A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::System::Int32 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SizeInBytes = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SizeInBytes { static constexpr ::std::uintptr_t rva = 0x2184A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SizeInBytes"; using Fn = Fn_get_SizeInBytes; };
    ::System::Int32 get_SizeInBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_GET_SIZEINBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_GET_SIZEINBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21844790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Boolean get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ensureCapacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ensureCapacity { static constexpr ::std::uintptr_t rva = 0x2184A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ensureCapacity"; using Fn = Fn_ensureCapacity; };
    ::System::Void ensureCapacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_ENSURECAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_ENSURECAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setBulk = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_setBulk { static constexpr ::std::uintptr_t rva = 0x2184A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setBulk"; using Fn = Fn_setBulk; };
    ::System::Void setBulk(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_SETBULK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_SETBULK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_clear { static constexpr ::std::uintptr_t rva = 0x2184A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "clear"; using Fn = Fn_clear; };
    ::System::Void clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_appendBit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_appendBit { static constexpr ::std::uintptr_t rva = 0x2184A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendBit"; using Fn = Fn_appendBit; };
    ::System::Void appendBit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_APPENDBIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_APPENDBIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Array = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Array { static constexpr ::std::uintptr_t rva = 0x2184A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Array"; using Fn = Fn_get_Array; };
    ::Il2CppArray<::System::Int32>* get_Array(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_GET_ARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_GET_ARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_appendBits = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_appendBits { static constexpr ::std::uintptr_t rva = 0x218437B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendBits"; using Fn = Fn_appendBits; };
    ::System::Void appendBits(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_APPENDBITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_APPENDBITS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_appendBitArray = ::System::Void (*)(void*, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_appendBitArray { static constexpr ::std::uintptr_t rva = 0x2184A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendBitArray"; using Fn = Fn_appendBitArray; };
    ::System::Void appendBitArray(::ZXing::Common::BitArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_APPENDBITARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_APPENDBITARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_xor_ = ::System::Void (*)(void*, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_xor_ { static constexpr ::std::uintptr_t rva = 0x2184A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xor"; using Fn = Fn_xor_; };
    ::System::Void xor_(::ZXing::Common::BitArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_XOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_XOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_toBytes = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_toBytes { static constexpr ::std::uintptr_t rva = 0x2184A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "toBytes"; using Fn = Fn_toBytes; };
    ::System::Void toBytes(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_TOBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_TOBYTES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_makeArray = ::Il2CppArray<::System::Int32>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_makeArray { static constexpr ::std::uintptr_t rva = 0x2184A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "makeArray"; using Fn = Fn_makeArray; };
    static ::Il2CppArray<::System::Int32>* makeArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_MAKEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_MAKEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2184AB30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2184ABF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2184ACA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITARRAY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITARRAY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitArray) == 0x20, "BitArray size mismatch");
static_assert(offsetof(BitArray, bits) == 0x10, "BitArray.bits offset mismatch");
static_assert(offsetof(BitArray, size) == 0x18, "BitArray.size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Common

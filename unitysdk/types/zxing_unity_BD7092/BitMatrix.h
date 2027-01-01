#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_COMMON_BITMATRIX_CTOR_OFFSET UNITYSDK_OFFSET(0x21844700)
#define ZXING_COMMON_BITMATRIX_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x218432F0)
#define ZXING_COMMON_BITMATRIX_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x2184B110)
#define ZXING_COMMON_BITMATRIX_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x2184B120)
#define ZXING_COMMON_BITMATRIX_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21843380)
#define ZXING_COMMON_BITMATRIX_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x218447D0)
#define ZXING_COMMON_BITMATRIX_CLEAR_OFFSET UNITYSDK_OFFSET(0x2184B130)
#define ZXING_COMMON_BITMATRIX_SETREGION_OFFSET UNITYSDK_OFFSET(0x218433C0)
#define ZXING_COMMON_BITMATRIX_GETROW_OFFSET UNITYSDK_OFFSET(0x2184A2D0)
#define ZXING_COMMON_BITMATRIX_EQUALS_OFFSET UNITYSDK_OFFSET(0x2184B170)
#define ZXING_COMMON_BITMATRIX_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2184B230)
#define ZXING_COMMON_BITMATRIX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2184B2F0)
#define ZXING_COMMON_BITMATRIX_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x2184B3A0)
#define ZXING_COMMON_BITMATRIX_BUILDTOSTRING_OFFSET UNITYSDK_OFFSET(0x2184B3B0)

namespace ZXing::Common {
namespace offsets {
struct BitMatrix_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7045u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bits = 0x10u;
    static constexpr ::std::size_t kField_width = 0x18u;
    static constexpr ::std::size_t kField_height = 0x1Cu;
    static constexpr ::std::size_t kField_rowSize = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21844700u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x218432F0u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x2184B110u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0x2184B120u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21843380u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x218447D0u;
    static constexpr ::std::uintptr_t kRva_clear = 0x2184B130u;
    static constexpr ::std::uintptr_t kRva_setRegion = 0x218433C0u;
    static constexpr ::std::uintptr_t kRva_getRow = 0x2184A2D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2184B170u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2184B230u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2184B2F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x2184B3A0u;
    static constexpr ::std::uintptr_t kRva_buildToString = 0x2184B3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitMatrix_TypeDefinitionIndex = 7045u;
#pragma pack(push, 1)
class BitMatrix : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* bits; // 0x10
    ::System::Int32 width; // 0x18
    ::System::Int32 height; // 0x1C
    ::System::Int32 rowSize; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21844700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x218432F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x2184B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Int32 get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0x2184B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Int32 get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21843380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Boolean get_Item(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x218447D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_clear { static constexpr ::std::uintptr_t rva = 0x2184B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "clear"; using Fn = Fn_clear; };
    ::System::Void clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_setRegion = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_setRegion { static constexpr ::std::uintptr_t rva = 0x218433C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setRegion"; using Fn = Fn_setRegion; };
    ::System::Void setRegion(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_SETREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_SETREGION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_getRow = ::ZXing::Common::BitArray* (*)(void*, ::System::Int32, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_getRow { static constexpr ::std::uintptr_t rva = 0x2184A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getRow"; using Fn = Fn_getRow; };
    ::ZXing::Common::BitArray* getRow(::System::Int32 a1, ::ZXing::Common::BitArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_GETROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitArray* (*)(void*, ::System::Int32, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_GETROW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2184B170u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2184B230u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2184B2F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x2184B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_buildToString = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_buildToString { static constexpr ::std::uintptr_t rva = 0x2184B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "buildToString"; using Fn = Fn_buildToString; };
    ::System::String* buildToString(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_BITMATRIX_BUILDTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_BITMATRIX_BUILDTOSTRING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitMatrix) == 0x28, "BitMatrix size mismatch");
static_assert(offsetof(BitMatrix, bits) == 0x10, "BitMatrix.bits offset mismatch");
static_assert(offsetof(BitMatrix, width) == 0x18, "BitMatrix.width offset mismatch");
static_assert(offsetof(BitMatrix, height) == 0x1C, "BitMatrix.height offset mismatch");
static_assert(offsetof(BitMatrix, rowSize) == 0x20, "BitMatrix.rowSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Common

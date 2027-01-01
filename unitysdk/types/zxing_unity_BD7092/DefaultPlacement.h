#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21851F80)
#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_GETBIT_OFFSET UNITYSDK_OFFSET(0x21852E80)
#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_SETBIT_OFFSET UNITYSDK_OFFSET(0x21856220)
#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_HASBIT_OFFSET UNITYSDK_OFFSET(0x21856260)
#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_PLACE_OFFSET UNITYSDK_OFFSET(0x21851FE0)
#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_MODULE_OFFSET UNITYSDK_OFFSET(0x21857ED0)
#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_UTAH_OFFSET UNITYSDK_OFFSET(0x21857800)
#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER1_OFFSET UNITYSDK_OFFSET(0x218562A0)
#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER2_OFFSET UNITYSDK_OFFSET(0x218567C0)
#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER3_OFFSET UNITYSDK_OFFSET(0x21856D30)
#define ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER4_OFFSET UNITYSDK_OFFSET(0x218572A0)

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct DefaultPlacement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7040u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_codewords = 0x10u;
    static constexpr ::std::size_t kField_bits = 0x18u;
    static constexpr ::std::size_t kField_numrows = 0x20u;
    static constexpr ::std::size_t kField_numcols = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21851F80u;
    static constexpr ::std::uintptr_t kRva_getBit = 0x21852E80u;
    static constexpr ::std::uintptr_t kRva_setBit = 0x21856220u;
    static constexpr ::std::uintptr_t kRva_hasBit = 0x21856260u;
    static constexpr ::std::uintptr_t kRva_place = 0x21851FE0u;
    static constexpr ::std::uintptr_t kRva_module_ = 0x21857ED0u;
    static constexpr ::std::uintptr_t kRva_utah = 0x21857800u;
    static constexpr ::std::uintptr_t kRva_corner1 = 0x218562A0u;
    static constexpr ::std::uintptr_t kRva_corner2 = 0x218567C0u;
    static constexpr ::std::uintptr_t kRva_corner3 = 0x21856D30u;
    static constexpr ::std::uintptr_t kRva_corner4 = 0x218572A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultPlacement_TypeDefinitionIndex = 7040u;
#pragma pack(push, 1)
class DefaultPlacement : public ::Il2CppObject {
public:
    ::System::String* codewords; // 0x10
    ::Il2CppArray<::System::Byte>* bits; // 0x18
    ::System::Int32 numrows; // 0x20
    ::System::Int32 numcols; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21851F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_getBit = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_getBit { static constexpr ::std::uintptr_t rva = 0x21852E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getBit"; using Fn = Fn_getBit; };
    ::System::Boolean getBit(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_GETBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_GETBIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setBit = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_setBit { static constexpr ::std::uintptr_t rva = 0x21856220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setBit"; using Fn = Fn_setBit; };
    ::System::Void setBit(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_SETBIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_SETBIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_hasBit = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_hasBit { static constexpr ::std::uintptr_t rva = 0x21856260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "hasBit"; using Fn = Fn_hasBit; };
    ::System::Boolean hasBit(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_HASBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_HASBIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_place = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_place { static constexpr ::std::uintptr_t rva = 0x21851FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "place"; using Fn = Fn_place; };
    ::System::Void place(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_PLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_PLACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_module_ = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_module_ { static constexpr ::std::uintptr_t rva = 0x21857ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "module"; using Fn = Fn_module_; };
    ::System::Void module_(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_MODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_MODULE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_utah = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_utah { static constexpr ::std::uintptr_t rva = 0x21857800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "utah"; using Fn = Fn_utah; };
    ::System::Void utah(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_UTAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_UTAH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_corner1 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_corner1 { static constexpr ::std::uintptr_t rva = 0x218562A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "corner1"; using Fn = Fn_corner1; };
    ::System::Void corner1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_corner2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_corner2 { static constexpr ::std::uintptr_t rva = 0x218567C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "corner2"; using Fn = Fn_corner2; };
    ::System::Void corner2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_corner3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_corner3 { static constexpr ::std::uintptr_t rva = 0x21856D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "corner3"; using Fn = Fn_corner3; };
    ::System::Void corner3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_corner4 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_corner4 { static constexpr ::std::uintptr_t rva = 0x218572A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "corner4"; using Fn = Fn_corner4; };
    ::System::Void corner4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DEFAULTPLACEMENT_CORNER4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultPlacement) == 0x28, "DefaultPlacement size mismatch");
static_assert(offsetof(DefaultPlacement, codewords) == 0x10, "DefaultPlacement.codewords offset mismatch");
static_assert(offsetof(DefaultPlacement, bits) == 0x18, "DefaultPlacement.bits offset mismatch");
static_assert(offsetof(DefaultPlacement, numrows) == 0x20, "DefaultPlacement.numrows offset mismatch");
static_assert(offsetof(DefaultPlacement, numcols) == 0x24, "DefaultPlacement.numcols offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder

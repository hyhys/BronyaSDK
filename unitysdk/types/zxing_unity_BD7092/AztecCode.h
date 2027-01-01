#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_AZTEC_INTERNAL_AZTECCODE_CTOR_OFFSET UNITYSDK_OFFSET(0x218435B0)
#define ZXING_AZTEC_INTERNAL_AZTECCODE_SET_ISCOMPACT_OFFSET UNITYSDK_OFFSET(0x21843550)
#define ZXING_AZTEC_INTERNAL_AZTECCODE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x21843560)
#define ZXING_AZTEC_INTERNAL_AZTECCODE_SET_LAYERS_OFFSET UNITYSDK_OFFSET(0x21843570)
#define ZXING_AZTEC_INTERNAL_AZTECCODE_SET_CODEWORDS_OFFSET UNITYSDK_OFFSET(0x21843580)
#define ZXING_AZTEC_INTERNAL_AZTECCODE_GET_MATRIX_OFFSET UNITYSDK_OFFSET(0x21843590)
#define ZXING_AZTEC_INTERNAL_AZTECCODE_SET_MATRIX_OFFSET UNITYSDK_OFFSET(0x218435A0)

namespace ZXing::Aztec::Internal {
namespace offsets {
struct AztecCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7027u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Matrix_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__isCompact_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Layers_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Size_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CodeWords_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218435B0u;
    static constexpr ::std::uintptr_t kRva_set_isCompact = 0x21843550u;
    static constexpr ::std::uintptr_t kRva_set_Size = 0x21843560u;
    static constexpr ::std::uintptr_t kRva_set_Layers = 0x21843570u;
    static constexpr ::std::uintptr_t kRva_set_CodeWords = 0x21843580u;
    static constexpr ::std::uintptr_t kRva_get_Matrix = 0x21843590u;
    static constexpr ::std::uintptr_t kRva_set_Matrix = 0x218435A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AztecCode_TypeDefinitionIndex = 7027u;
#pragma pack(push, 1)
class AztecCode : public ::Il2CppObject {
public:
    ::ZXing::Common::BitMatrix* m_Matrix_k_u_BackingField; // 0x10
    ::System::Boolean _isCompact_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 m_Layers_k_u_BackingField; // 0x1C
    ::System::Int32 m_Size_k_u_BackingField; // 0x20
    ::System::Int32 m_CodeWords_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218435B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_AZTECCODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_AZTECCODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isCompact = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isCompact { static constexpr ::std::uintptr_t rva = 0x21843550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isCompact"; using Fn = Fn_set_isCompact; };
    ::System::Void set_isCompact(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_AZTECCODE_SET_ISCOMPACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_AZTECCODE_SET_ISCOMPACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Size = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Size { static constexpr ::std::uintptr_t rva = 0x21843560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Size"; using Fn = Fn_set_Size; };
    ::System::Void set_Size(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_AZTECCODE_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_AZTECCODE_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Layers = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Layers { static constexpr ::std::uintptr_t rva = 0x21843570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Layers"; using Fn = Fn_set_Layers; };
    ::System::Void set_Layers(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_AZTECCODE_SET_LAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_AZTECCODE_SET_LAYERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_CodeWords = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CodeWords { static constexpr ::std::uintptr_t rva = 0x21843580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CodeWords"; using Fn = Fn_set_CodeWords; };
    ::System::Void set_CodeWords(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_AZTECCODE_SET_CODEWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_AZTECCODE_SET_CODEWORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Matrix = ::ZXing::Common::BitMatrix* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Matrix { static constexpr ::std::uintptr_t rva = 0x21843590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Matrix"; using Fn = Fn_get_Matrix; };
    ::ZXing::Common::BitMatrix* get_Matrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_AZTECCODE_GET_MATRIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_AZTECCODE_GET_MATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Matrix = ::System::Void (*)(void*, ::ZXing::Common::BitMatrix*, const ::MethodInfo*);
    struct Hook_set_Matrix { static constexpr ::std::uintptr_t rva = 0x218435A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Matrix"; using Fn = Fn_set_Matrix; };
    ::System::Void set_Matrix(::ZXing::Common::BitMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_AZTECCODE_SET_MATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Common::BitMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_AZTECCODE_SET_MATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AztecCode) == 0x28, "AztecCode size mismatch");
static_assert(offsetof(AztecCode, m_Matrix_k_u_BackingField) == 0x10, "AztecCode.m_Matrix_k_u_BackingField offset mismatch");
static_assert(offsetof(AztecCode, _isCompact_k_u_BackingField) == 0x18, "AztecCode._isCompact_k_u_BackingField offset mismatch");
static_assert(offsetof(AztecCode, m_Layers_k_u_BackingField) == 0x1C, "AztecCode.m_Layers_k_u_BackingField offset mismatch");
static_assert(offsetof(AztecCode, m_Size_k_u_BackingField) == 0x20, "AztecCode.m_Size_k_u_BackingField offset mismatch");
static_assert(offsetof(AztecCode, m_CodeWords_k_u_BackingField) == 0x24, "AztecCode.m_CodeWords_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Aztec::Internal

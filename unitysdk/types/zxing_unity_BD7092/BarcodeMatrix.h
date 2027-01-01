#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_PDF417_INTERNAL_BARCODEMATRIX_CTOR_OFFSET UNITYSDK_OFFSET(0x2186FAD0)
#define ZXING_PDF417_INTERNAL_BARCODEMATRIX_STARTROW_OFFSET UNITYSDK_OFFSET(0x2186FC00)
#define ZXING_PDF417_INTERNAL_BARCODEMATRIX_GETCURRENTROW_OFFSET UNITYSDK_OFFSET(0x2186FC10)
#define ZXING_PDF417_INTERNAL_BARCODEMATRIX_GETSCALEDMATRIX_OFFSET UNITYSDK_OFFSET(0x2186FC40)

namespace ZXing::PDF417::Internal {
namespace offsets {
struct BarcodeMatrix_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7046u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_matrix = 0x10u;
    static constexpr ::std::size_t kField_currentRow = 0x18u;
    static constexpr ::std::size_t kField_width = 0x1Cu;
    static constexpr ::std::size_t kField_height = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2186FAD0u;
    static constexpr ::std::uintptr_t kRva_startRow = 0x2186FC00u;
    static constexpr ::std::uintptr_t kRva_getCurrentRow = 0x2186FC10u;
    static constexpr ::std::uintptr_t kRva_getScaledMatrix = 0x2186FC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BarcodeMatrix_TypeDefinitionIndex = 7046u;
#pragma pack(push, 1)
class BarcodeMatrix : public ::Il2CppObject {
public:
    ::Il2CppArray<::ZXing::PDF417::Internal::BarcodeRow*>* matrix; // 0x10
    ::System::Int32 currentRow; // 0x18
    ::System::Int32 width; // 0x1C
    ::System::Int32 height; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2186FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_BARCODEMATRIX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_BARCODEMATRIX_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_startRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_startRow { static constexpr ::std::uintptr_t rva = 0x2186FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "startRow"; using Fn = Fn_startRow; };
    ::System::Void startRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_BARCODEMATRIX_STARTROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_BARCODEMATRIX_STARTROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCurrentRow = ::ZXing::PDF417::Internal::BarcodeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_getCurrentRow { static constexpr ::std::uintptr_t rva = 0x2186FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCurrentRow"; using Fn = Fn_getCurrentRow; };
    ::ZXing::PDF417::Internal::BarcodeRow* getCurrentRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_BARCODEMATRIX_GETCURRENTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::PDF417::Internal::BarcodeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_BARCODEMATRIX_GETCURRENTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getScaledMatrix = ::Il2CppArray<::Il2CppArray<::System::SByte>*>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_getScaledMatrix { static constexpr ::std::uintptr_t rva = 0x2186FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getScaledMatrix"; using Fn = Fn_getScaledMatrix; };
    ::Il2CppArray<::Il2CppArray<::System::SByte>*>* getScaledMatrix(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_BARCODEMATRIX_GETSCALEDMATRIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::SByte>*>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_BARCODEMATRIX_GETSCALEDMATRIX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BarcodeMatrix) == 0x28, "BarcodeMatrix size mismatch");
static_assert(offsetof(BarcodeMatrix, matrix) == 0x10, "BarcodeMatrix.matrix offset mismatch");
static_assert(offsetof(BarcodeMatrix, currentRow) == 0x18, "BarcodeMatrix.currentRow offset mismatch");
static_assert(offsetof(BarcodeMatrix, width) == 0x1C, "BarcodeMatrix.width offset mismatch");
static_assert(offsetof(BarcodeMatrix, height) == 0x20, "BarcodeMatrix.height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::PDF417::Internal

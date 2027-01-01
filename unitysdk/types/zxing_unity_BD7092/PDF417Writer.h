#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_PDF417_PDF417WRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x2185E070)
#define ZXING_PDF417_PDF417WRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x218769A0)
#define ZXING_PDF417_PDF417WRITER_BITMATRIXFROMENCODER_OFFSET UNITYSDK_OFFSET(0x218786D0)
#define ZXING_PDF417_PDF417WRITER_BITMATRIXFROMBITARRAY_OFFSET UNITYSDK_OFFSET(0x21878A20)
#define ZXING_PDF417_PDF417WRITER_ROTATEARRAY_OFFSET UNITYSDK_OFFSET(0x21878800)

namespace ZXing::PDF417 {
namespace offsets {
struct PDF417Writer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2185E070u;
    static constexpr ::std::uintptr_t kRva_encode = 0x218769A0u;
    static constexpr int kSlot_encode = 4;
    static constexpr ::std::uintptr_t kRva_bitMatrixFromEncoder = 0x218786D0u;
    static constexpr ::std::uintptr_t kRva_bitMatrixFromBitArray = 0x21878A20u;
    static constexpr ::std::uintptr_t kRva_rotateArray = 0x21878800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDF417Writer_TypeDefinitionIndex = 7073u;
#pragma pack(push, 1)
class PDF417Writer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2185E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_PDF417WRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_PDF417WRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_encode = ::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x218769A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::ZXing::Common::BitMatrix* encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_PDF417WRITER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_PDF417WRITER_ENCODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::ZXing::Common::BitMatrix* CallVirtual_encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::ZXing::Common::BitMatrix*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_bitMatrixFromEncoder = ::ZXing::Common::BitMatrix* (*)(::ZXing::PDF417::Internal::PDF417*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_bitMatrixFromEncoder { static constexpr ::std::uintptr_t rva = 0x218786D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bitMatrixFromEncoder"; using Fn = Fn_bitMatrixFromEncoder; };
    static ::ZXing::Common::BitMatrix* bitMatrixFromEncoder(::ZXing::PDF417::Internal::PDF417* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_PDF417WRITER_BITMATRIXFROMENCODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(::ZXing::PDF417::Internal::PDF417*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_PDF417WRITER_BITMATRIXFROMENCODER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_bitMatrixFromBitArray = ::ZXing::Common::BitMatrix* (*)(::Il2CppArray<::Il2CppArray<::System::SByte>*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_bitMatrixFromBitArray { static constexpr ::std::uintptr_t rva = 0x21878A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bitMatrixFromBitArray"; using Fn = Fn_bitMatrixFromBitArray; };
    static ::ZXing::Common::BitMatrix* bitMatrixFromBitArray(::Il2CppArray<::Il2CppArray<::System::SByte>*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_PDF417WRITER_BITMATRIXFROMBITARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(::Il2CppArray<::Il2CppArray<::System::SByte>*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_PDF417WRITER_BITMATRIXFROMBITARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_rotateArray = ::Il2CppArray<::Il2CppArray<::System::SByte>*>* (*)(::Il2CppArray<::Il2CppArray<::System::SByte>*>*, const ::MethodInfo*);
    struct Hook_rotateArray { static constexpr ::std::uintptr_t rva = 0x21878800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rotateArray"; using Fn = Fn_rotateArray; };
    static ::Il2CppArray<::Il2CppArray<::System::SByte>*>* rotateArray(::Il2CppArray<::Il2CppArray<::System::SByte>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_PDF417WRITER_ROTATEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::SByte>*>* (*)(::Il2CppArray<::Il2CppArray<::System::SByte>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_PDF417WRITER_ROTATEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDF417Writer) == 0x10, "PDF417Writer size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::PDF417

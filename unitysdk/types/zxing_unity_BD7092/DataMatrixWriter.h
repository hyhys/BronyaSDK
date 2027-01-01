#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_DATAMATRIX_DATAMATRIXWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x218530D0)
#define ZXING_DATAMATRIX_DATAMATRIXWRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x2184F3E0)
#define ZXING_DATAMATRIX_DATAMATRIXWRITER_ENCODELOWLEVEL_OFFSET UNITYSDK_OFFSET(0x218522C0)
#define ZXING_DATAMATRIX_DATAMATRIXWRITER_CONVERTBYTEMATRIXTOBITMATRIX_OFFSET UNITYSDK_OFFSET(0x21852EC0)

namespace ZXing::Datamatrix {
namespace offsets {
struct DataMatrixWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7078u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218530D0u;
    static constexpr ::std::uintptr_t kRva_encode = 0x2184F3E0u;
    static constexpr int kSlot_encode = 4;
    static constexpr ::std::uintptr_t kRva_encodeLowLevel = 0x218522C0u;
    static constexpr ::std::uintptr_t kRva_convertByteMatrixToBitMatrix = 0x21852EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DataMatrixWriter_TypeDefinitionIndex = 7078u;
#pragma pack(push, 1)
class DataMatrixWriter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218530D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_DATAMATRIXWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_DATAMATRIXWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_encode = ::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x2184F3E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::ZXing::Common::BitMatrix* encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_DATAMATRIXWRITER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_DATAMATRIXWRITER_ENCODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::ZXing::Common::BitMatrix* CallVirtual_encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::ZXing::Common::BitMatrix*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_encodeLowLevel = ::ZXing::Common::BitMatrix* (*)(::ZXing::Datamatrix::Encoder::DefaultPlacement*, ::ZXing::Datamatrix::Encoder::SymbolInfo*, const ::MethodInfo*);
    struct Hook_encodeLowLevel { static constexpr ::std::uintptr_t rva = 0x218522C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodeLowLevel"; using Fn = Fn_encodeLowLevel; };
    static ::ZXing::Common::BitMatrix* encodeLowLevel(::ZXing::Datamatrix::Encoder::DefaultPlacement* a1, ::ZXing::Datamatrix::Encoder::SymbolInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_DATAMATRIXWRITER_ENCODELOWLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(::ZXing::Datamatrix::Encoder::DefaultPlacement*, ::ZXing::Datamatrix::Encoder::SymbolInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_DATAMATRIXWRITER_ENCODELOWLEVEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_convertByteMatrixToBitMatrix = ::ZXing::Common::BitMatrix* (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_convertByteMatrixToBitMatrix { static constexpr ::std::uintptr_t rva = 0x21852EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "convertByteMatrixToBitMatrix"; using Fn = Fn_convertByteMatrixToBitMatrix; };
    static ::ZXing::Common::BitMatrix* convertByteMatrixToBitMatrix(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_DATAMATRIXWRITER_CONVERTBYTEMATRIXTOBITMATRIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_DATAMATRIXWRITER_CONVERTBYTEMATRIXTOBITMATRIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DataMatrixWriter) == 0x10, "DataMatrixWriter size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix

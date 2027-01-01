#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDimensionalCodeWriter.h"

#define ZXING_ONED_CODE128WRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x2185DFD0)
#define ZXING_ONED_CODE128WRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x218635F0)
#define ZXING_ONED_CODE128WRITER_ENCODE_OFFSET_2 UNITYSDK_OFFSET(0x21863F30)
#define ZXING_ONED_CODE128WRITER_FINDCTYPE_OFFSET UNITYSDK_OFFSET(0x21864BA0)
#define ZXING_ONED_CODE128WRITER_CHOOSECODE_OFFSET UNITYSDK_OFFSET(0x21864840)

namespace ZXing::OneD {
namespace offsets {
struct Code128Writer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7069u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_forceCodesetB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2185DFD0u;
    static constexpr ::std::uintptr_t kRva_encode = 0x218635F0u;
    static constexpr int kSlot_encode = 5;
    static constexpr ::std::uintptr_t kRva_encode_2 = 0x21863F30u;
    static constexpr int kSlot_encode_2 = 7;
    static constexpr ::std::uintptr_t kRva_findCType = 0x21864BA0u;
    static constexpr ::std::uintptr_t kRva_chooseCode = 0x21864840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Code128Writer_TypeDefinitionIndex = 7069u;
#pragma pack(push, 1)
class Code128Writer : public ::ZXing::OneD::OneDimensionalCodeWriter {
public:
    using CType = ::ZXing::OneD::Code128Writer__CType;
    ::System::Boolean forceCodesetB; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2185DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE128WRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE128WRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_encode = ::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x218635F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::ZXing::Common::BitMatrix* encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE128WRITER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE128WRITER_ENCODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::ZXing::Common::BitMatrix* CallVirtual_encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::ZXing::Common::BitMatrix*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5);
    }
    using Fn_encode_2 = ::Il2CppArray<::System::Boolean>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_encode_2 { static constexpr ::std::uintptr_t rva = 0x21863F30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode_2; };
    ::Il2CppArray<::System::Boolean>* encode_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE128WRITER_ENCODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Boolean>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE128WRITER_ENCODE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Boolean>* CallVirtual_encode_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Boolean>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_findCType = ::ZXing::OneD::Code128Writer__CType (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_findCType { static constexpr ::std::uintptr_t rva = 0x21864BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "findCType"; using Fn = Fn_findCType; };
    static ::ZXing::OneD::Code128Writer__CType findCType(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE128WRITER_FINDCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZXing::OneD::Code128Writer__CType (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE128WRITER_FINDCTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_chooseCode = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_chooseCode { static constexpr ::std::uintptr_t rva = 0x21864840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "chooseCode"; using Fn = Fn_chooseCode; };
    ::System::Int32 chooseCode(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE128WRITER_CHOOSECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE128WRITER_CHOOSECODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Code128Writer) == 0x18, "Code128Writer size mismatch");
static_assert(offsetof(Code128Writer, forceCodesetB) == 0x10, "Code128Writer.forceCodesetB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD

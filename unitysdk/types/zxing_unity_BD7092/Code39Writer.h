#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDimensionalCodeWriter.h"

#define ZXING_ONED_CODE39WRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x2185DF30)
#define ZXING_ONED_CODE39WRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x21864D00)
#define ZXING_ONED_CODE39WRITER_ENCODE_OFFSET_2 UNITYSDK_OFFSET(0x21864DA0)
#define ZXING_ONED_CODE39WRITER_TOINTARRAY_OFFSET UNITYSDK_OFFSET(0x21865A90)

namespace ZXing::OneD {
namespace offsets {
struct Code39Writer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7065u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2185DF30u;
    static constexpr ::std::uintptr_t kRva_encode = 0x21864D00u;
    static constexpr int kSlot_encode = 5;
    static constexpr ::std::uintptr_t kRva_encode_2 = 0x21864DA0u;
    static constexpr int kSlot_encode_2 = 7;
    static constexpr ::std::uintptr_t kRva_toIntArray = 0x21865A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Code39Writer_TypeDefinitionIndex = 7065u;
#pragma pack(push, 1)
class Code39Writer : public ::ZXing::OneD::OneDimensionalCodeWriter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2185DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE39WRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE39WRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_encode = ::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x21864D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::ZXing::Common::BitMatrix* encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE39WRITER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE39WRITER_ENCODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::ZXing::Common::BitMatrix* CallVirtual_encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::ZXing::Common::BitMatrix*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5);
    }
    using Fn_encode_2 = ::Il2CppArray<::System::Boolean>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_encode_2 { static constexpr ::std::uintptr_t rva = 0x21864DA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode_2; };
    ::Il2CppArray<::System::Boolean>* encode_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE39WRITER_ENCODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Boolean>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE39WRITER_ENCODE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Boolean>* CallVirtual_encode_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Boolean>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_toIntArray = ::System::Void (*)(::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_toIntArray { static constexpr ::std::uintptr_t rva = 0x21865A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "toIntArray"; using Fn = Fn_toIntArray; };
    static ::System::Void toIntArray(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODE39WRITER_TOINTARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODE39WRITER_TOINTARRAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Code39Writer) == 0x10, "Code39Writer size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD

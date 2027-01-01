#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_ONED_ONEDIMENSIONALCODEWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x2185EF20)
#define ZXING_ONED_ONEDIMENSIONALCODEWRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x21863A90)
#define ZXING_ONED_ONEDIMENSIONALCODEWRITER_RENDERRESULT_OFFSET UNITYSDK_OFFSET(0x2186BD10)
#define ZXING_ONED_ONEDIMENSIONALCODEWRITER_APPENDPATTERN_OFFSET UNITYSDK_OFFSET(0x21864A10)
#define ZXING_ONED_ONEDIMENSIONALCODEWRITER_GET_DEFAULTMARGIN_OFFSET UNITYSDK_OFFSET(0x2186BE80)

namespace ZXing::OneD {
namespace offsets {
struct OneDimensionalCodeWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2185EF20u;
    static constexpr ::std::uintptr_t kRva_encode = 0x21863A90u;
    static constexpr int kSlot_encode = 5;
    static constexpr ::std::uintptr_t kRva_renderResult = 0x2186BD10u;
    static constexpr ::std::uintptr_t kRva_appendPattern = 0x21864A10u;
    static constexpr ::std::uintptr_t kRva_get_DefaultMargin = 0x2186BE80u;
    static constexpr int kSlot_get_DefaultMargin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OneDimensionalCodeWriter_TypeDefinitionIndex = 6998u;
#pragma pack(push, 1)
class OneDimensionalCodeWriter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2185EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_ONEDIMENSIONALCODEWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_ONEDIMENSIONALCODEWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_encode = ::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x21863A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::ZXing::Common::BitMatrix* encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_ONEDIMENSIONALCODEWRITER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_ONEDIMENSIONALCODEWRITER_ENCODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::ZXing::Common::BitMatrix* CallVirtual_encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::ZXing::Common::BitMatrix*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5);
    }
    using Fn_renderResult = ::ZXing::Common::BitMatrix* (*)(::Il2CppArray<::System::Boolean>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_renderResult { static constexpr ::std::uintptr_t rva = 0x2186BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "renderResult"; using Fn = Fn_renderResult; };
    static ::ZXing::Common::BitMatrix* renderResult(::Il2CppArray<::System::Boolean>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_ONEDIMENSIONALCODEWRITER_RENDERRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(::Il2CppArray<::System::Boolean>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_ONEDIMENSIONALCODEWRITER_RENDERRESULT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_appendPattern = ::System::Int32 (*)(::Il2CppArray<::System::Boolean>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_appendPattern { static constexpr ::std::uintptr_t rva = 0x21864A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendPattern"; using Fn = Fn_appendPattern; };
    static ::System::Int32 appendPattern(::Il2CppArray<::System::Boolean>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_ONEDIMENSIONALCODEWRITER_APPENDPATTERN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Boolean>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_ONEDIMENSIONALCODEWRITER_APPENDPATTERN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_DefaultMargin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultMargin { static constexpr ::std::uintptr_t rva = 0x2186BE80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DefaultMargin"; using Fn = Fn_get_DefaultMargin; };
    ::System::Int32 get_DefaultMargin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_ONEDIMENSIONALCODEWRITER_GET_DEFAULTMARGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_ONEDIMENSIONALCODEWRITER_GET_DEFAULTMARGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_DefaultMargin() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OneDimensionalCodeWriter) == 0x10, "OneDimensionalCodeWriter size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD

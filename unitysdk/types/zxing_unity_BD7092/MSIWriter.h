#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDimensionalCodeWriter.h"

#define ZXING_ONED_MSIWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x2185E110)
#define ZXING_ONED_MSIWRITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2186B570)
#define ZXING_ONED_MSIWRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x2186AD70)
#define ZXING_ONED_MSIWRITER_ENCODE_OFFSET_2 UNITYSDK_OFFSET(0x2186AE20)

namespace ZXing::OneD {
namespace offsets {
struct MSIWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7036u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_numberWidths = 0x324B0u;
    static constexpr ::std::uint32_t kStatic_startWidths = 0x324B8u;
    static constexpr ::std::uint32_t kStatic_endWidths = 0x324C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2185E110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2186B570u;
    static constexpr ::std::uintptr_t kRva_encode = 0x2186AD70u;
    static constexpr int kSlot_encode = 5;
    static constexpr ::std::uintptr_t kRva_encode_2 = 0x2186AE20u;
    static constexpr int kSlot_encode_2 = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MSIWriter_TypeDefinitionIndex = 7036u;
#pragma pack(push, 1)
class MSIWriter : public ::ZXing::OneD::OneDimensionalCodeWriter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_numberWidths() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(MSIWriter_TypeDefinitionIndex, 0x324B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_startWidths() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MSIWriter_TypeDefinitionIndex, 0x324B8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_endWidths() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MSIWriter_TypeDefinitionIndex, 0x324C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2185E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_MSIWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_MSIWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2186B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_MSIWRITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_MSIWRITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_encode = ::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x2186AD70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::ZXing::Common::BitMatrix* encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_MSIWRITER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_MSIWRITER_ENCODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::ZXing::Common::BitMatrix* CallVirtual_encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::ZXing::Common::BitMatrix*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5);
    }
    using Fn_encode_2 = ::Il2CppArray<::System::Boolean>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_encode_2 { static constexpr ::std::uintptr_t rva = 0x2186AE20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode_2; };
    ::Il2CppArray<::System::Boolean>* encode_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_MSIWRITER_ENCODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Boolean>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_MSIWRITER_ENCODE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Boolean>* CallVirtual_encode_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Boolean>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MSIWriter) == 0x10, "MSIWriter size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD

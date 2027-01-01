#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDimensionalCodeWriter.h"

#define ZXING_ONED_CODABARWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x2185E0C0)
#define ZXING_ONED_CODABARWRITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2185EF30)
#define ZXING_ONED_CODABARWRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x2185E3F0)

namespace ZXing::OneD {
namespace offsets {
struct CodaBarWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7001u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ALT_START_END_CHARS = 0x321E0u;
    static constexpr ::std::uint32_t kStatic_CHARS_WHICH_ARE_TEN_LENGTH_EACH_AFTER_DECODED = 0x321E8u;
    static constexpr ::std::uint32_t kStatic_START_END_CHARS = 0x321F0u;
    static constexpr ::std::uint32_t kStatic_DEFAULT_GUARD = 0x9C80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2185E0C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2185EF30u;
    static constexpr ::std::uintptr_t kRva_encode = 0x2185E3F0u;
    static constexpr int kSlot_encode = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodaBarWriter_TypeDefinitionIndex = 7001u;
#pragma pack(push, 1)
class CodaBarWriter : public ::ZXing::OneD::OneDimensionalCodeWriter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_ALT_START_END_CHARS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(CodaBarWriter_TypeDefinitionIndex, 0x321E0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_CHARS_WHICH_ARE_TEN_LENGTH_EACH_AFTER_DECODED() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(CodaBarWriter_TypeDefinitionIndex, 0x321E8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_START_END_CHARS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(CodaBarWriter_TypeDefinitionIndex, 0x321F0u));
    }
    [[nodiscard]] static ::System::Char* StaticGet_DEFAULT_GUARD() noexcept {
        return reinterpret_cast<::System::Char*>(::Il2CppClass::GetStaticFieldFromIndex(CodaBarWriter_TypeDefinitionIndex, 0x9C80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2185E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODABARWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODABARWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2185EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODABARWRITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODABARWRITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_encode = ::Il2CppArray<::System::Boolean>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x2185E3F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::Il2CppArray<::System::Boolean>* encode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODABARWRITER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Boolean>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODABARWRITER_ENCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Boolean>* CallVirtual_encode(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Boolean>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodaBarWriter) == 0x10, "CodaBarWriter size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD

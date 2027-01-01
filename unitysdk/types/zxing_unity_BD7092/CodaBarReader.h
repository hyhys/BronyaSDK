#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDReader.h"

#define ZXING_ONED_CODABARREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2185E230)
#define ZXING_ONED_CODABARREADER_ARRAYCONTAINS_OFFSET UNITYSDK_OFFSET(0x2185E1F0)

namespace ZXing::OneD {
namespace offsets {
struct CodaBarReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7002u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CHARACTER_ENCODINGS = 0x321A0u;
    static constexpr ::std::uint32_t kStatic_ALPHABET = 0x321A8u;
    static constexpr ::std::uint32_t kStatic_STARTEND_ENCODING = 0x321B0u;
    static constexpr ::std::uint32_t kStatic_MAX_ACCEPTABLE = 0x9C70u;
    static constexpr ::std::uint32_t kStatic_PADDING = 0x9C74u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2185E230u;
    static constexpr ::std::uintptr_t kRva_arrayContains = 0x2185E1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodaBarReader_TypeDefinitionIndex = 7002u;
#pragma pack(push, 1)
class CodaBarReader : public ::ZXing::OneD::OneDReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_CHARACTER_ENCODINGS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(CodaBarReader_TypeDefinitionIndex, 0x321A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_ALPHABET() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(CodaBarReader_TypeDefinitionIndex, 0x321A8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_STARTEND_ENCODING() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(CodaBarReader_TypeDefinitionIndex, 0x321B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MAX_ACCEPTABLE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CodaBarReader_TypeDefinitionIndex, 0x9C70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PADDING() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CodaBarReader_TypeDefinitionIndex, 0x9C74u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2185E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODABARREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODABARREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_arrayContains = ::System::Boolean (*)(::Il2CppArray<::System::Char>*, ::System::Char, const ::MethodInfo*);
    struct Hook_arrayContains { static constexpr ::std::uintptr_t rva = 0x2185E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "arrayContains"; using Fn = Fn_arrayContains; };
    static ::System::Boolean arrayContains(::Il2CppArray<::System::Char>* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_CODABARREADER_ARRAYCONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Char>*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_CODABARREADER_ARRAYCONTAINS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodaBarReader) == 0x10, "CodaBarReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD

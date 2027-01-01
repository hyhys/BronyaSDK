#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDReader.h"

#define ZXING_ONED_UPCEANREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2186DEB0)
#define ZXING_ONED_UPCEANREADER_CHECKSTANDARDUPCEANCHECKSUM_OFFSET UNITYSDK_OFFSET(0x21867DC0)
#define ZXING_ONED_UPCEANREADER_GETSTANDARDUPCEANCHECKSUM_OFFSET UNITYSDK_OFFSET(0x21867BA0)

namespace ZXing::OneD {
namespace offsets {
struct UPCEANReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7011u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_L_PATTERNS = 0x323C0u;
    static constexpr ::std::uint32_t kStatic_L_AND_G_PATTERNS = 0x323C8u;
    static constexpr ::std::uint32_t kStatic_END_PATTERN = 0x323D0u;
    static constexpr ::std::uint32_t kStatic_MIDDLE_PATTERN = 0x323D8u;
    static constexpr ::std::uint32_t kStatic_START_END_PATTERN = 0x323E0u;
    static constexpr ::std::uint32_t kStatic_MAX_AVG_VARIANCE = 0x9CD0u;
    static constexpr ::std::uint32_t kStatic_MAX_INDIVIDUAL_VARIANCE = 0x9CD4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2186DEB0u;
    static constexpr ::std::uintptr_t kRva_checkStandardUPCEANChecksum = 0x21867DC0u;
    static constexpr ::std::uintptr_t kRva_getStandardUPCEANChecksum = 0x21867BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UPCEANReader_TypeDefinitionIndex = 7011u;
#pragma pack(push, 1)
class UPCEANReader : public ::ZXing::OneD::OneDReader {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_L_PATTERNS() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(UPCEANReader_TypeDefinitionIndex, 0x323C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_L_AND_G_PATTERNS() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(UPCEANReader_TypeDefinitionIndex, 0x323C8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_END_PATTERN() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(UPCEANReader_TypeDefinitionIndex, 0x323D0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_MIDDLE_PATTERN() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(UPCEANReader_TypeDefinitionIndex, 0x323D8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_START_END_PATTERN() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(UPCEANReader_TypeDefinitionIndex, 0x323E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MAX_AVG_VARIANCE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UPCEANReader_TypeDefinitionIndex, 0x9CD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MAX_INDIVIDUAL_VARIANCE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UPCEANReader_TypeDefinitionIndex, 0x9CD4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2186DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_UPCEANREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_UPCEANREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_checkStandardUPCEANChecksum = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_checkStandardUPCEANChecksum { static constexpr ::std::uintptr_t rva = 0x21867DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "checkStandardUPCEANChecksum"; using Fn = Fn_checkStandardUPCEANChecksum; };
    static ::System::Boolean checkStandardUPCEANChecksum(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_UPCEANREADER_CHECKSTANDARDUPCEANCHECKSUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_UPCEANREADER_CHECKSTANDARDUPCEANCHECKSUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_getStandardUPCEANChecksum = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_getStandardUPCEANChecksum { static constexpr ::std::uintptr_t rva = 0x21867BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getStandardUPCEANChecksum"; using Fn = Fn_getStandardUPCEANChecksum; };
    static ::Il2CppObject* getStandardUPCEANChecksum(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_UPCEANREADER_GETSTANDARDUPCEANCHECKSUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_UPCEANREADER_GETSTANDARDUPCEANCHECKSUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UPCEANReader) == 0x10, "UPCEANReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD

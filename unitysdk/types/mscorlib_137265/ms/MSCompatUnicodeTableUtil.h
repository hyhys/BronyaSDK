#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLEUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E01ECE0)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct MSCompatUnicodeTableUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Level1 = 0x2860u;
    static constexpr ::std::uint32_t kStatic_Category = 0x2868u;
    static constexpr ::std::uint32_t kStatic_Cjk = 0x2870u;
    static constexpr ::std::uint32_t kStatic_Level2 = 0x2878u;
    static constexpr ::std::uint32_t kStatic_Level3 = 0x2880u;
    static constexpr ::std::uint32_t kStatic_Ignorable = 0x2888u;
    static constexpr ::std::uint32_t kStatic_CjkCHS = 0x2890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E01ECE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MSCompatUnicodeTableUtil_TypeDefinitionIndex = 37u;
#pragma pack(push, 1)
class MSCompatUnicodeTableUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Level1() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTableUtil_TypeDefinitionIndex, 0x2860u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Category() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTableUtil_TypeDefinitionIndex, 0x2868u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Cjk() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTableUtil_TypeDefinitionIndex, 0x2870u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Level2() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTableUtil_TypeDefinitionIndex, 0x2878u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Level3() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTableUtil_TypeDefinitionIndex, 0x2880u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Ignorable() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTableUtil_TypeDefinitionIndex, 0x2888u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_CjkCHS() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(MSCompatUnicodeTableUtil_TypeDefinitionIndex, 0x2890u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E01ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLEUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_MSCOMPATUNICODETABLEUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MSCompatUnicodeTableUtil) == 0x10, "MSCompatUnicodeTableUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode

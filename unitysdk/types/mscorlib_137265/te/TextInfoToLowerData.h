#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_TEXTINFOTOLOWERDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2002D0)

namespace System::Globalization {
namespace offsets {
struct TextInfoToLowerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 789u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_range_2160_216f = 0x10AD0u;
    static constexpr ::std::uint32_t kStatic_range_24b6_24cf = 0x10AD8u;
    static constexpr ::std::uint32_t kStatic_range_2c00_2c2e = 0x10AE0u;
    static constexpr ::std::uint32_t kStatic_range_a722_a78b = 0x10AE8u;
    static constexpr ::std::uint32_t kStatic_range_a640_a696 = 0x10AF0u;
    static constexpr ::std::uint32_t kStatic_range_00c0_0556 = 0x10AF8u;
    static constexpr ::std::uint32_t kStatic_range_10a0_10c5 = 0x10B00u;
    static constexpr ::std::uint32_t kStatic_range_2c60_2ce2 = 0x10B08u;
    static constexpr ::std::uint32_t kStatic_range_1e00_1ffc = 0x10B10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2002D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextInfoToLowerData_TypeDefinitionIndex = 789u;
#pragma pack(push, 1)
class TextInfoToLowerData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_2160_216f() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToLowerData_TypeDefinitionIndex, 0x10AD0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_24b6_24cf() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToLowerData_TypeDefinitionIndex, 0x10AD8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_2c00_2c2e() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToLowerData_TypeDefinitionIndex, 0x10AE0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_a722_a78b() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToLowerData_TypeDefinitionIndex, 0x10AE8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_a640_a696() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToLowerData_TypeDefinitionIndex, 0x10AF0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_00c0_0556() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToLowerData_TypeDefinitionIndex, 0x10AF8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_10a0_10c5() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToLowerData_TypeDefinitionIndex, 0x10B00u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_2c60_2ce2() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToLowerData_TypeDefinitionIndex, 0x10B08u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_1e00_1ffc() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToLowerData_TypeDefinitionIndex, 0x10B10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2002D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFOTOLOWERDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFOTOLOWERDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextInfoToLowerData) == 0x10, "TextInfoToLowerData size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization

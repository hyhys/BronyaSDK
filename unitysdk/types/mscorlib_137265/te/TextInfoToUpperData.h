#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_TEXTINFOTOUPPERDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2006B0)

namespace System::Globalization {
namespace offsets {
struct TextInfoToUpperData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 788u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_range_2170_2184 = 0x10A80u;
    static constexpr ::std::uint32_t kStatic_range_1e01_1ff3 = 0x10A88u;
    static constexpr ::std::uint32_t kStatic_range_00e0_0586 = 0x10A90u;
    static constexpr ::std::uint32_t kStatic_range_2c30_2ce3 = 0x10A98u;
    static constexpr ::std::uint32_t kStatic_range_24d0_24e9 = 0x10AA0u;
    static constexpr ::std::uint32_t kStatic_range_2d00_2d25 = 0x10AA8u;
    static constexpr ::std::uint32_t kStatic_range_a723_a78c = 0x10AB0u;
    static constexpr ::std::uint32_t kStatic_range_a641_a697 = 0x10AB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2006B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextInfoToUpperData_TypeDefinitionIndex = 788u;
#pragma pack(push, 1)
class TextInfoToUpperData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_2170_2184() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToUpperData_TypeDefinitionIndex, 0x10A80u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_1e01_1ff3() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToUpperData_TypeDefinitionIndex, 0x10A88u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_00e0_0586() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToUpperData_TypeDefinitionIndex, 0x10A90u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_2c30_2ce3() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToUpperData_TypeDefinitionIndex, 0x10A98u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_24d0_24e9() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToUpperData_TypeDefinitionIndex, 0x10AA0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_2d00_2d25() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToUpperData_TypeDefinitionIndex, 0x10AA8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_a723_a78c() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToUpperData_TypeDefinitionIndex, 0x10AB0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_range_a641_a697() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TextInfoToUpperData_TypeDefinitionIndex, 0x10AB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2006B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TEXTINFOTOUPPERDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TEXTINFOTOUPPERDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextInfoToUpperData) == 0x10, "TextInfoToUpperData size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_HEBREWNUMBER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1F8110)
#define SYSTEM_GLOBALIZATION_HEBREWNUMBER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E1F7B70)
#define SYSTEM_GLOBALIZATION_HEBREWNUMBER_PARSEBYCHAR_OFFSET UNITYSDK_OFFSET(0x1E1EC840)
#define SYSTEM_GLOBALIZATION_HEBREWNUMBER_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x1E1EC740)

namespace System::Globalization {
namespace offsets {
struct HebrewNumber_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 755u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HebrewValues = 0x10280u;
    static constexpr ::std::uint32_t kStatic_NumberPasingState = 0x10288u;
    static constexpr ::std::uint32_t kStatic_maxHebrewNumberCh = 0x5920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1F8110u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E1F7B70u;
    static constexpr ::std::uintptr_t kRva_ParseByChar = 0x1E1EC840u;
    static constexpr ::std::uintptr_t kRva_IsDigit = 0x1E1EC740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HebrewNumber_TypeDefinitionIndex = 755u;
#pragma pack(push, 1)
class HebrewNumber : public ::Il2CppObject {
public:
    using HebrewToken = ::System::Globalization::HebrewNumber__HebrewToken;
    using HebrewValue = ::System::Globalization::HebrewNumber__HebrewValue;
    using HS = ::System::Globalization::HebrewNumber__HS;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Globalization::HebrewNumber__HebrewValue*>** StaticGet_HebrewValues() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Globalization::HebrewNumber__HebrewValue*>**>(::Il2CppClass::GetStaticFieldFromIndex(HebrewNumber_TypeDefinitionIndex, 0x10280u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Globalization::HebrewNumber__HS>*>** StaticGet_NumberPasingState() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Globalization::HebrewNumber__HS>*>**>(::Il2CppClass::GetStaticFieldFromIndex(HebrewNumber_TypeDefinitionIndex, 0x10288u));
    }
    [[nodiscard]] static ::System::Char* StaticGet_maxHebrewNumberCh() noexcept {
        return reinterpret_cast<::System::Char*>(::Il2CppClass::GetStaticFieldFromIndex(HebrewNumber_TypeDefinitionIndex, 0x5920u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1F8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_HEBREWNUMBER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_HEBREWNUMBER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E1F7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    static ::System::String* ToString(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_HEBREWNUMBER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_HEBREWNUMBER_TOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseByChar = ::System::Globalization::HebrewNumberParsingState (*)(::System::Char, ::System::Globalization::HebrewNumberParsingContext*, const ::MethodInfo*);
    struct Hook_ParseByChar { static constexpr ::std::uintptr_t rva = 0x1E1EC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseByChar"; using Fn = Fn_ParseByChar; };
    static ::System::Globalization::HebrewNumberParsingState ParseByChar(::System::Char a1, ::System::Globalization::HebrewNumberParsingContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_HEBREWNUMBER_PARSEBYCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::HebrewNumberParsingState (*)(::System::Char, ::System::Globalization::HebrewNumberParsingContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_HEBREWNUMBER_PARSEBYCHAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsDigit = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsDigit { static constexpr ::std::uintptr_t rva = 0x1E1EC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDigit"; using Fn = Fn_IsDigit; };
    static ::System::Boolean IsDigit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_HEBREWNUMBER_ISDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_HEBREWNUMBER_ISDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HebrewNumber) == 0x10, "HebrewNumber size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization

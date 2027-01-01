#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_VALIDATIONHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212384B0)
#define SYSTEM_NET_VALIDATIONHELPER_MAKESTRINGNULL_OFFSET UNITYSDK_OFFSET(0x21238490)
#define SYSTEM_NET_VALIDATIONHELPER_ISBLANKSTRING_OFFSET UNITYSDK_OFFSET(0x212384A0)
#define SYSTEM_NET_VALIDATIONHELPER_VALIDATETCPPORT_OFFSET UNITYSDK_OFFSET(0x21236070)

namespace System::Net {
namespace offsets {
struct ValidationHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2749u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_InvalidMethodChars = 0x470E0u;
    static constexpr ::std::uint32_t kStatic_EmptyArray = 0x470E8u;
    static constexpr ::std::uint32_t kStatic_InvalidParamChars = 0x470F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212384B0u;
    static constexpr ::std::uintptr_t kRva_MakeStringNull = 0x21238490u;
    static constexpr ::std::uintptr_t kRva_IsBlankString = 0x212384A0u;
    static constexpr ::std::uintptr_t kRva_ValidateTcpPort = 0x21236070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValidationHelper_TypeDefinitionIndex = 2749u;
#pragma pack(push, 1)
class ValidationHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_InvalidMethodChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(ValidationHelper_TypeDefinitionIndex, 0x470E0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_EmptyArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ValidationHelper_TypeDefinitionIndex, 0x470E8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_InvalidParamChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(ValidationHelper_TypeDefinitionIndex, 0x470F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212384B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_VALIDATIONHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_VALIDATIONHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MakeStringNull = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MakeStringNull { static constexpr ::std::uintptr_t rva = 0x21238490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeStringNull"; using Fn = Fn_MakeStringNull; };
    static ::System::String* MakeStringNull(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_VALIDATIONHELPER_MAKESTRINGNULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_VALIDATIONHELPER_MAKESTRINGNULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBlankString = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsBlankString { static constexpr ::std::uintptr_t rva = 0x212384A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBlankString"; using Fn = Fn_IsBlankString; };
    static ::System::Boolean IsBlankString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_VALIDATIONHELPER_ISBLANKSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_VALIDATIONHELPER_ISBLANKSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ValidateTcpPort = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ValidateTcpPort { static constexpr ::std::uintptr_t rva = 0x21236070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateTcpPort"; using Fn = Fn_ValidateTcpPort; };
    static ::System::Boolean ValidateTcpPort(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_VALIDATIONHELPER_VALIDATETCPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_VALIDATIONHELPER_VALIDATETCPPORT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValidationHelper) == 0x10, "ValidationHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net

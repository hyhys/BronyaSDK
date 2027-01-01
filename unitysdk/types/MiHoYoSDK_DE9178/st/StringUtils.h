#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMATSTRING_OFFSET UNITYSDK_OFFSET(0x1DBF55F0)
#define MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMATNOTCSHARPSTANDARDSTRING_OFFSET UNITYSDK_OFFSET(0x1DBCD400)
#define MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMAT_OFFSET UNITYSDK_OFFSET(0x1DBF5650)
#define MIHOYO_SDK_COMMON_STRINGUTILS_GETCOLOREDTEXT_OFFSET UNITYSDK_OFFSET(0x1DBF56A0)
#define MIHOYO_SDK_COMMON_STRINGUTILS_GENERATEHIGHTTEXT_OFFSET UNITYSDK_OFFSET(0x1DBF5750)

namespace MiHoYo::SDK::Common {
namespace offsets {
struct StringUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8941u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SafeFormatString = 0x1DBF55F0u;
    static constexpr ::std::uintptr_t kRva_SafeFormatNotCSharpStandardString = 0x1DBCD400u;
    static constexpr ::std::uintptr_t kRva_SafeFormat = 0x1DBF5650u;
    static constexpr ::std::uintptr_t kRva_GetColoredText = 0x1DBF56A0u;
    static constexpr ::std::uintptr_t kRva_GenerateHightText = 0x1DBF5750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringUtils_TypeDefinitionIndex = 8941u;
#pragma pack(push, 1)
class StringUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::MiHoYo::SDK::Common::StringUtils__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SafeFormatString = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SafeFormatString { static constexpr ::std::uintptr_t rva = 0x1DBF55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeFormatString"; using Fn = Fn_SafeFormatString; };
    static ::System::String* SafeFormatString(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMATSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMATSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SafeFormatNotCSharpStandardString = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SafeFormatNotCSharpStandardString { static constexpr ::std::uintptr_t rva = 0x1DBCD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeFormatNotCSharpStandardString"; using Fn = Fn_SafeFormatNotCSharpStandardString; };
    static ::System::String* SafeFormatNotCSharpStandardString(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMATNOTCSHARPSTANDARDSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMATNOTCSHARPSTANDARDSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SafeFormat = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SafeFormat { static constexpr ::std::uintptr_t rva = 0x1DBF5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeFormat"; using Fn = Fn_SafeFormat; };
    static ::System::String* SafeFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetColoredText = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetColoredText { static constexpr ::std::uintptr_t rva = 0x1DBF56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColoredText"; using Fn = Fn_GetColoredText; };
    static ::System::String* GetColoredText(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMON_STRINGUTILS_GETCOLOREDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMON_STRINGUTILS_GETCOLOREDTEXT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GenerateHightText = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GenerateHightText { static constexpr ::std::uintptr_t rva = 0x1DBF5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateHightText"; using Fn = Fn_GenerateHightText; };
    static ::System::String* GenerateHightText(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMON_STRINGUTILS_GENERATEHIGHTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMON_STRINGUTILS_GENERATEHIGHTTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringUtils) == 0x10, "StringUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Common

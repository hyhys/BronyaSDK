#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COMMON_STRINGUTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBF5640)
#define MIHOYO_SDK_COMMON_STRINGUTILS_U_U_C_U_DISPLAYCLASS2_0_SAFEFORMATNOTCSHARPSTANDARDSTRING_B_0_OFFSET UNITYSDK_OFFSET(0x1DBF58A0)

namespace MiHoYo::SDK::Common {
namespace offsets {
struct StringUtils__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8942u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_count = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBF5640u;
    static constexpr ::std::uintptr_t kRva_m_SafeFormatNotCSharpStandardString_b_u_0 = 0x1DBF58A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringUtils__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 8942u;
#pragma pack(push, 1)
class StringUtils__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::Int32 count; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBF5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMON_STRINGUTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMON_STRINGUTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeFormatNotCSharpStandardString_b_u_0 = ::System::String* (*)(void*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*);
    struct Hook_m_SafeFormatNotCSharpStandardString_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBF58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SafeFormatNotCSharpStandardString>b__0"; using Fn = Fn_m_SafeFormatNotCSharpStandardString_b_u_0; };
    ::System::String* m_SafeFormatNotCSharpStandardString_b_u_0(::System::Text::RegularExpressions::Match* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMON_STRINGUTILS_U_U_C_U_DISPLAYCLASS2_0_SAFEFORMATNOTCSHARPSTANDARDSTRING_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Text::RegularExpressions::Match*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMON_STRINGUTILS_U_U_C_U_DISPLAYCLASS2_0_SAFEFORMATNOTCSHARPSTANDARDSTRING_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringUtils__u_u_c_u_DisplayClass2_0) == 0x18, "StringUtils__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(StringUtils__u_u_c_u_DisplayClass2_0, count) == 0x10, "StringUtils__u_u_c_u_DisplayClass2_0.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Common

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16CFDD90)
#define XLUA_UTILS_U_U_C_U_DISPLAYCLASS12_0_MAKEREFLECTIONWRAP_B_3_OFFSET UNITYSDK_OFFSET(0x16D0A460)

namespace XLua {
namespace offsets {
struct Utils__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52399u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fieldName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16CFDD90u;
    static constexpr ::std::uintptr_t kRva__makeReflectionWrap_b_u_3 = 0x16D0A460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 52399u;
#pragma pack(push, 1)
class Utils__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::String* fieldName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16CFDD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__makeReflectionWrap_b_u_3 = ::System::Boolean (*)(void*, ::System::Reflection::EventInfo*, const ::MethodInfo*);
    struct Hook__makeReflectionWrap_b_u_3 { static constexpr ::std::uintptr_t rva = 0x16D0A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<makeReflectionWrap>b__3"; using Fn = Fn__makeReflectionWrap_b_u_3; };
    ::System::Boolean _makeReflectionWrap_b_u_3(::System::Reflection::EventInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_U_U_C_U_DISPLAYCLASS12_0_MAKEREFLECTIONWRAP_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::EventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_U_U_C_U_DISPLAYCLASS12_0_MAKEREFLECTIONWRAP_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils__u_u_c_u_DisplayClass12_0) == 0x18, "Utils__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(Utils__u_u_c_u_DisplayClass12_0, fieldName) == 0x10, "Utils__u_u_c_u_DisplayClass12_0.fieldName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua

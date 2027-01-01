#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_2_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3DA350)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_2_CREATE_B_2_OFFSET UNITYSDK_OFFSET(0x1E3DA870)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ReflectionObject__u_u_c_u_DisplayClass13_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9786u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_call = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3DA350u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_2 = 0x1E3DA870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionObject__u_u_c_u_DisplayClass13_2_TypeDefinitionIndex = 9786u;
#pragma pack(push, 1)
class ReflectionObject__u_u_c_u_DisplayClass13_2 : public ::Il2CppObject {
public:
    ::Il2CppObject* call; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3DA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1E3DA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__2"; using Fn = Fn_m_Create_b_u_2; };
    ::System::Void m_Create_b_u_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_2_CREATE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_2_CREATE_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionObject__u_u_c_u_DisplayClass13_2) == 0x18, "ReflectionObject__u_u_c_u_DisplayClass13_2 size mismatch");
static_assert(offsetof(ReflectionObject__u_u_c_u_DisplayClass13_2, call) == 0x10, "ReflectionObject__u_u_c_u_DisplayClass13_2.call offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities

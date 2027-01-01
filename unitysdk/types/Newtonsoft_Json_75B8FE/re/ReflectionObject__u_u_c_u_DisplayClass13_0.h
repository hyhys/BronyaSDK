#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3D9B50)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0x1E3DA7F0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ReflectionObject__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9784u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ctor = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3D9B50u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0x1E3DA7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionObject__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 9784u;
#pragma pack(push, 1)
class ReflectionObject__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* ctor; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3D9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E3DA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::Il2CppObject* m_Create_b_u_0(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_0_CREATE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONOBJECT_U_U_C_U_DISPLAYCLASS13_0_CREATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionObject__u_u_c_u_DisplayClass13_0) == 0x18, "ReflectionObject__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(ReflectionObject__u_u_c_u_DisplayClass13_0, ctor) == 0x10, "ReflectionObject__u_u_c_u_DisplayClass13_0.ctor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3CCF50)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_U_U_C_U_DISPLAYCLASS9_0_CREATECASTCONVERTER_B_0_OFFSET UNITYSDK_OFFSET(0x1E3D03D0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ConvertUtils__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9797u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_call = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3CCF50u;
    static constexpr ::std::uintptr_t kRva_m_CreateCastConverter_b_u_0 = 0x1E3D03D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvertUtils__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 9797u;
#pragma pack(push, 1)
class ConvertUtils__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* call; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3CCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCastConverter_b_u_0 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateCastConverter_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E3D03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateCastConverter>b__0"; using Fn = Fn_m_CreateCastConverter_b_u_0; };
    ::Il2CppObject* m_CreateCastConverter_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_U_U_C_U_DISPLAYCLASS9_0_CREATECASTCONVERTER_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_U_U_C_U_DISPLAYCLASS9_0_CREATECASTCONVERTER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvertUtils__u_u_c_u_DisplayClass9_0) == 0x18, "ConvertUtils__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(ConvertUtils__u_u_c_u_DisplayClass9_0, call) == 0x10, "ConvertUtils__u_u_c_u_DisplayClass9_0.call offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities

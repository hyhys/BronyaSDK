#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_RPUTILITY_U_U_C_U_DISPLAYCLASS131_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC7A1B0)
#define RPG_CUSTOMRP_RPUTILITY_U_U_C_U_DISPLAYCLASS131_0_GETASSEMBLYTYPEFULLNAME_B_0_OFFSET UNITYSDK_OFFSET(0x1EC7A910)

namespace RPG::CustomRP {
namespace offsets {
struct RPUtility__u_u_c_u_DisplayClass131_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39490u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC7A1B0u;
    static constexpr ::std::uintptr_t kRva_m_GetAssemblyTypeFullName_b_u_0 = 0x1EC7A910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPUtility__u_u_c_u_DisplayClass131_0_TypeDefinitionIndex = 39490u;
#pragma pack(push, 1)
class RPUtility__u_u_c_u_DisplayClass131_0 : public ::Il2CppObject {
public:
    ::System::String* type; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC7A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_U_U_C_U_DISPLAYCLASS131_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_U_U_C_U_DISPLAYCLASS131_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAssemblyTypeFullName_b_u_0 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_GetAssemblyTypeFullName_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EC7A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAssemblyTypeFullName>b__0"; using Fn = Fn_m_GetAssemblyTypeFullName_b_u_0; };
    ::System::Boolean m_GetAssemblyTypeFullName_b_u_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPUTILITY_U_U_C_U_DISPLAYCLASS131_0_GETASSEMBLYTYPEFULLNAME_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPUTILITY_U_U_C_U_DISPLAYCLASS131_0_GETASSEMBLYTYPEFULLNAME_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPUtility__u_u_c_u_DisplayClass131_0) == 0x18, "RPUtility__u_u_c_u_DisplayClass131_0 size mismatch");
static_assert(offsetof(RPUtility__u_u_c_u_DisplayClass131_0, type) == 0x10, "RPUtility__u_u_c_u_DisplayClass131_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP

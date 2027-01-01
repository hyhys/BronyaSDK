#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCFFB450)
#define OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS35_0_GETINSTANTIATEOPERATION_B_0_OFFSET UNITYSDK_OFFSET(0xCFFD8B0)

namespace offsets {
struct OLFLCEOMNAI__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88494u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFFB450u;
    static constexpr ::std::uintptr_t kRva_m_GetInstantiateOperation_b_u_0 = 0xCFFD8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLFLCEOMNAI__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 88494u;
#pragma pack(push, 1)
class OLFLCEOMNAI__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFFB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInstantiateOperation_b_u_0 = ::System::Boolean (*)(void*, ::EDEPICFGMDM*, const ::MethodInfo*);
    struct Hook_m_GetInstantiateOperation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCFFD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetInstantiateOperation>b__0"; using Fn = Fn_m_GetInstantiateOperation_b_u_0; };
    ::System::Boolean m_GetInstantiateOperation_b_u_0(::EDEPICFGMDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS35_0_GETINSTANTIATEOPERATION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EDEPICFGMDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFLCEOMNAI_U_U_C_U_DISPLAYCLASS35_0_GETINSTANTIATEOPERATION_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLFLCEOMNAI__u_u_c_u_DisplayClass35_0) == 0x18, "OLFLCEOMNAI__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(OLFLCEOMNAI__u_u_c_u_DisplayClass35_0, name) == 0x10, "OLFLCEOMNAI__u_u_c_u_DisplayClass35_0.name offset mismatch");
UNITYSDK_DIAG_POP

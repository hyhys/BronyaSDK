#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_2_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB49F40)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_2_BUILDTYPE_B_2_OFFSET UNITYSDK_OFFSET(0x1DB49F50)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7351u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x10u;
    static constexpr ::std::size_t kField_fi = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB49F40u;
    static constexpr ::std::uintptr_t kRva_m_BuildType_b_u_2 = 0x1DB49F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_2_TypeDefinitionIndex = 7351u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_2 : public ::Il2CppObject {
public:
    ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1* CS_u_8_u_locals2; // 0x10
    ::System::Reflection::FieldInfo* fi; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB49F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildType_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildType_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DB49F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildType>b__2"; using Fn = Fn_m_BuildType_b_u_2; };
    ::System::Void m_BuildType_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_2_BUILDTYPE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_2_BUILDTYPE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_2) == 0x20, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_2 size mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_2, CS_u_8_u_locals2) == 0x10, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_2.CS_u_8_u_locals2 offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_2, fi) == 0x18, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_2.fi offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal

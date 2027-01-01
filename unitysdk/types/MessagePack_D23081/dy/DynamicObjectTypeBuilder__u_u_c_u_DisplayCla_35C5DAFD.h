#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB3EC60)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS5_0_BUILDCUSTOMFORMATTERFIELD_B_1_OFFSET UNITYSDK_OFFSET(0x1DB4A140)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7354u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB3EC60u;
    static constexpr ::std::uintptr_t kRva_m_BuildCustomFormatterField_b_u_1 = 0x1DB4A140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 7354u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* item; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB3EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildCustomFormatterField_b_u_1 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_m_BuildCustomFormatterField_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DB4A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildCustomFormatterField>b__1"; using Fn = Fn_m_BuildCustomFormatterField_b_u_1; };
    ::System::Boolean m_BuildCustomFormatterField_b_u_1(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS5_0_BUILDCUSTOMFORMATTERFIELD_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS5_0_BUILDCUSTOMFORMATTERFIELD_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass5_0) == 0x18, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass5_0, item) == 0x10, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass5_0.item offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal

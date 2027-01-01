#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_3_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB3E2C0)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_3_BUILDTYPE_B_3_OFFSET UNITYSDK_OFFSET(0x1DB49FA0)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7352u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals3 = 0x10u;
    static constexpr ::std::size_t kField_il = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB3E2C0u;
    static constexpr ::std::uintptr_t kRva_m_BuildType_b_u_3 = 0x1DB49FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_3_TypeDefinitionIndex = 7352u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_3 : public ::Il2CppObject {
public:
    ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_0* CS_u_8_u_locals3; // 0x10
    ::System::Reflection::Emit::ILGenerator* il; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB3E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_3_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildType_b_u_3 = ::System::Action* (*)(void*, ::System::Int32, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, const ::MethodInfo*);
    struct Hook_m_BuildType_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DB49FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildType>b__3"; using Fn = Fn_m_BuildType_b_u_3; };
    ::System::Action* m_BuildType_b_u_3(::System::Int32 a1, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_3_BUILDTYPE_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::System::Int32, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_3_BUILDTYPE_B_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_3) == 0x20, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_3 size mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_3, CS_u_8_u_locals3) == 0x10, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_3.CS_u_8_u_locals3 offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_3, il) == 0x18, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_3.il offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal

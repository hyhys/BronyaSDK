#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB3C320)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_1_BUILDTYPE_B_0_OFFSET UNITYSDK_OFFSET(0x1DB49CD0)
#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_1_BUILDTYPE_B_1_OFFSET UNITYSDK_OFFSET(0x1DB49E00)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7350u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_il = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB3C320u;
    static constexpr ::std::uintptr_t kRva_m_BuildType_b_u_0 = 0x1DB49CD0u;
    static constexpr ::std::uintptr_t kRva_m_BuildType_b_u_1 = 0x1DB49E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 7350u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1 : public ::Il2CppObject {
public:
    ::System::Reflection::Emit::ILGenerator* il; // 0x10
    ::MessagePack::Internal::DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB3C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildType_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildType_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DB49CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildType>b__0"; using Fn = Fn_m_BuildType_b_u_0; };
    ::System::Void m_BuildType_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_1_BUILDTYPE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_1_BUILDTYPE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildType_b_u_1 = ::System::Action* (*)(void*, ::System::Int32, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, const ::MethodInfo*);
    struct Hook_m_BuildType_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DB49E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildType>b__1"; using Fn = Fn_m_BuildType_b_u_1; };
    ::System::Action* m_BuildType_b_u_1(::System::Int32 a1, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_1_BUILDTYPE_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::System::Int32, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_U_U_C_U_DISPLAYCLASS3_1_BUILDTYPE_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1) == 0x20, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1, il) == 0x10, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1.il offset mismatch");
static_assert(offsetof(DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1, CS_u_8_u_locals1) == 0x18, "DynamicObjectTypeBuilder__u_u_c_u_DisplayClass3_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal

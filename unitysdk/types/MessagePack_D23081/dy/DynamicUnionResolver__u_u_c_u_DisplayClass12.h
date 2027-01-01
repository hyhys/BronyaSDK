#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB78490)
#define MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_U_DISPLAYCLASS12_0_BUILDDESERIALIZE_B_0_OFFSET UNITYSDK_OFFSET(0x1DB79340)

namespace MessagePack::Resolvers {
namespace offsets {
struct DynamicUnionResolver__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7291u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_il = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB78490u;
    static constexpr ::std::uintptr_t kRva_m_BuildDeserialize_b_u_0 = 0x1DB79340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicUnionResolver__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 7291u;
#pragma pack(push, 1)
class DynamicUnionResolver__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::Reflection::Emit::ILGenerator* il; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB78490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildDeserialize_b_u_0 = ::Il2CppObject* (*)(void*, ::MessagePack::UnionAttribute*, const ::MethodInfo*);
    struct Hook_m_BuildDeserialize_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DB79340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildDeserialize>b__0"; using Fn = Fn_m_BuildDeserialize_b_u_0; };
    ::Il2CppObject* m_BuildDeserialize_b_u_0(::MessagePack::UnionAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_U_DISPLAYCLASS12_0_BUILDDESERIALIZE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MessagePack::UnionAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_RESOLVERS_DYNAMICUNIONRESOLVER_U_U_C_U_DISPLAYCLASS12_0_BUILDDESERIALIZE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicUnionResolver__u_u_c_u_DisplayClass12_0) == 0x18, "DynamicUnionResolver__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(DynamicUnionResolver__u_u_c_u_DisplayClass12_0, il) == 0x10, "DynamicUnionResolver__u_u_c_u_DisplayClass12_0.il offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Resolvers

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB4D0B0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS26_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x1DB4E690)

namespace MessagePack::Internal {
namespace offsets {
struct ObjectSerializationInfo__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7362u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_member = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB4D0B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x1DB4E690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectSerializationInfo__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 7362u;
#pragma pack(push, 1)
class ObjectSerializationInfo__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* member; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB4D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Boolean (*)(void*, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DB4E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Boolean u_u_ctor_b_u_0(::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS26_0_CTOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMemberAndConstructorParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS26_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectSerializationInfo__u_u_c_u_DisplayClass26_0) == 0x18, "ObjectSerializationInfo__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(ObjectSerializationInfo__u_u_c_u_DisplayClass26_0, member) == 0x10, "ObjectSerializationInfo__u_u_c_u_DisplayClass26_0.member offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal

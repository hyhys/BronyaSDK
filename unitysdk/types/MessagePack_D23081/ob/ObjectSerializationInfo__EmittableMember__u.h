#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB50180)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB501C0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_U_U_C_GET_ISINITONLY_B_14_0_OFFSET UNITYSDK_OFFSET(0x1DB501D0)

namespace MessagePack::Internal {
namespace offsets {
struct ObjectSerializationInfo__EmittableMember__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7359u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x36C80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x36C88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB50180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB501C0u;
    static constexpr ::std::uintptr_t kRva__get_IsInitOnly_b_u_14_0 = 0x1DB501D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectSerializationInfo__EmittableMember__u_u_c_TypeDefinitionIndex = 7359u;
#pragma pack(push, 1)
class ObjectSerializationInfo__EmittableMember__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectSerializationInfo__EmittableMember__u_u_c_TypeDefinitionIndex, 0x36C80u));
    }
    [[nodiscard]] static ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectSerializationInfo__EmittableMember__u_u_c_TypeDefinitionIndex, 0x36C88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB50180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB501C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsInitOnly_b_u_14_0 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__get_IsInitOnly_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x1DB501D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsInitOnly>b__14_0"; using Fn = Fn__get_IsInitOnly_b_u_14_0; };
    ::System::Boolean _get_IsInitOnly_b_u_14_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_U_U_C_GET_ISINITONLY_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBER_U_U_C_GET_ISINITONLY_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectSerializationInfo__EmittableMember__u_u_c) == 0x10, "ObjectSerializationInfo__EmittableMember__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal

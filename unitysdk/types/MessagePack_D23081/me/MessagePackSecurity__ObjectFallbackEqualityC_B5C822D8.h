#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB66D90)
#define MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB66DC0)
#define MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CCTOR_B_7_0_OFFSET UNITYSDK_OFFSET(0x1DB66DD0)
#define MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CCTOR_B_7_1_OFFSET UNITYSDK_OFFSET(0x1DB66FE0)

namespace MessagePack {
namespace offsets {
struct MessagePackSecurity__ObjectFallbackEqualityComparer__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7229u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x388F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x388F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB66D90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB66DC0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_7_0 = 0x1DB66DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_7_1 = 0x1DB66FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackSecurity__ObjectFallbackEqualityComparer__u_u_c_TypeDefinitionIndex = 7229u;
#pragma pack(push, 1)
class MessagePackSecurity__ObjectFallbackEqualityComparer__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::MessagePackSecurity__ObjectFallbackEqualityComparer__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSecurity__ObjectFallbackEqualityComparer__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSecurity__ObjectFallbackEqualityComparer__u_u_c_TypeDefinitionIndex, 0x388F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSecurity__ObjectFallbackEqualityComparer__u_u_c_TypeDefinitionIndex, 0x388F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB66D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB66DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_7_0 = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x1DB66DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__7_0"; using Fn = Fn_u_u_cctor_b_u_7_0; };
    ::System::Reflection::MethodInfo_* u_u_cctor_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CCTOR_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CCTOR_B_7_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_7_1 = ::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0x1DB66FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__7_1"; using Fn = Fn_u_u_cctor_b_u_7_1; };
    ::System::Boolean u_u_cctor_b_u_7_1(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CCTOR_B_7_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_U_U_C_CCTOR_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackSecurity__ObjectFallbackEqualityComparer__u_u_c) == 0x10, "MessagePackSecurity__ObjectFallbackEqualityComparer__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack

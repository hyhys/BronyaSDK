#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBFADADBJHB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE56540)
#define OBFADADBJHB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCE56570)
#define OBFADADBJHB_U_U_C_SETIGNOREEXTERNALCOLLISION_B_6_0_OFFSET UNITYSDK_OFFSET(0xCE56580)
#define OBFADADBJHB_U_U_C_SETIGNOREEXTERNALCOLLISION_B_6_1_OFFSET UNITYSDK_OFFSET(0xCE565B0)

namespace offsets {
struct OBFADADBJHB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80465u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x51300u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x51308u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x51310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE56540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE56570u;
    static constexpr ::std::uintptr_t kRva_m_SetIgnoreExternalCollision_b_u_6_0 = 0xCE56580u;
    static constexpr ::std::uintptr_t kRva_m_SetIgnoreExternalCollision_b_u_6_1 = 0xCE565B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBFADADBJHB__u_u_c_TypeDefinitionIndex = 80465u;
#pragma pack(push, 1)
class OBFADADBJHB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OBFADADBJHB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OBFADADBJHB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OBFADADBJHB__u_u_c_TypeDefinitionIndex, 0x51300u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OBFADADBJHB__u_u_c_TypeDefinitionIndex, 0x51308u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OBFADADBJHB__u_u_c_TypeDefinitionIndex, 0x51310u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE56540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFADADBJHB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFADADBJHB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE56570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFADADBJHB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFADADBJHB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetIgnoreExternalCollision_b_u_6_0 = ::System::Void (*)(void*, ::OBFADADBJHB*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_SetIgnoreExternalCollision_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xCE56580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetIgnoreExternalCollision>b__6_0"; using Fn = Fn_m_SetIgnoreExternalCollision_b_u_6_0; };
    ::System::Void m_SetIgnoreExternalCollision_b_u_6_0(::OBFADADBJHB* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFADADBJHB_U_U_C_SETIGNOREEXTERNALCOLLISION_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBFADADBJHB*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFADADBJHB_U_U_C_SETIGNOREEXTERNALCOLLISION_B_6_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetIgnoreExternalCollision_b_u_6_1 = ::System::Void (*)(void*, ::OBFADADBJHB*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_SetIgnoreExternalCollision_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xCE565B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetIgnoreExternalCollision>b__6_1"; using Fn = Fn_m_SetIgnoreExternalCollision_b_u_6_1; };
    ::System::Void m_SetIgnoreExternalCollision_b_u_6_1(::OBFADADBJHB* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBFADADBJHB_U_U_C_SETIGNOREEXTERNALCOLLISION_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBFADADBJHB*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBFADADBJHB_U_U_C_SETIGNOREEXTERNALCOLLISION_B_6_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBFADADBJHB__u_u_c) == 0x10, "OBFADADBJHB__u_u_c size mismatch");
UNITYSDK_DIAG_POP

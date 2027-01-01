#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPEGJJJKNAL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205C6CA0)
#define FPEGJJJKNAL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x205C6CE0)
#define FPEGJJJKNAL_U_U_C_CCTOR_B_33_0_OFFSET UNITYSDK_OFFSET(0x205C6CF0)

namespace offsets {
struct FPEGJJJKNAL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32110u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5BD20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205C6CA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205C6CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_33_0 = 0x205C6CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPEGJJJKNAL__u_u_c_TypeDefinitionIndex = 32110u;
#pragma pack(push, 1)
class FPEGJJJKNAL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FPEGJJJKNAL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FPEGJJJKNAL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FPEGJJJKNAL__u_u_c_TypeDefinitionIndex, 0x5BD20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205C6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEGJJJKNAL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEGJJJKNAL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205C6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEGJJJKNAL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEGJJJKNAL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_33_0 = ::FPEGJJJKNAL* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x205C6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__33_0"; using Fn = Fn_u_u_cctor_b_u_33_0; };
    ::FPEGJJJKNAL* u_u_cctor_b_u_33_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEGJJJKNAL_U_U_C_CCTOR_B_33_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPEGJJJKNAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEGJJJKNAL_U_U_C_CCTOR_B_33_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPEGJJJKNAL__u_u_c) == 0x10, "FPEGJJJKNAL__u_u_c size mismatch");
UNITYSDK_DIAG_POP

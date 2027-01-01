#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMGKOCCHEFG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC180900)
#define JMGKOCCHEFG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC180930)
#define JMGKOCCHEFG_U_U_C_CTOR_B_2_0_OFFSET UNITYSDK_OFFSET(0xC180940)

namespace offsets {
struct JMGKOCCHEFG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0xD480u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD488u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC180900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC180930u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2_0 = 0xC180940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMGKOCCHEFG__u_u_c_TypeDefinitionIndex = 65982u;
#pragma pack(push, 1)
class JMGKOCCHEFG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JMGKOCCHEFG__u_u_c_TypeDefinitionIndex, 0xD480u));
    }
    [[nodiscard]] static ::JMGKOCCHEFG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JMGKOCCHEFG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JMGKOCCHEFG__u_u_c_TypeDefinitionIndex, 0xD488u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC180900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGKOCCHEFG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGKOCCHEFG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC180930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGKOCCHEFG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGKOCCHEFG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2_0 = ::System::Boolean (*)(void*, ::FNGKJFAMKLI*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC180940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2_0"; using Fn = Fn_u_u_ctor_b_u_2_0; };
    ::System::Boolean u_u_ctor_b_u_2_0(::FNGKJFAMKLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGKOCCHEFG_U_U_C_CTOR_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FNGKJFAMKLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGKOCCHEFG_U_U_C_CTOR_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMGKOCCHEFG__u_u_c) == 0x10, "JMGKOCCHEFG__u_u_c size mismatch");
UNITYSDK_DIAG_POP

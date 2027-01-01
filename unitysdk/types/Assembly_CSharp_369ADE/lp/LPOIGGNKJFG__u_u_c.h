#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPOIGGNKJFG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC84D850)
#define LPOIGGNKJFG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC84D890)
#define LPOIGGNKJFG_U_U_C_INIT_B_26_0_OFFSET UNITYSDK_OFFSET(0xC84D8A0)
#define LPOIGGNKJFG_U_U_C_LIKE_B_30_0_OFFSET UNITYSDK_OFFSET(0xC84D8B0)

namespace offsets {
struct LPOIGGNKJFG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88177u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x773F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x773F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x77400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC84D850u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC84D890u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_26_0 = 0xC84D8A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Like_b_u_30_0 = 0xC84D8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPOIGGNKJFG__u_u_c_TypeDefinitionIndex = 88177u;
#pragma pack(push, 1)
class LPOIGGNKJFG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LPOIGGNKJFG__u_u_c_TypeDefinitionIndex, 0x773F0u));
    }
    [[nodiscard]] static ::LPOIGGNKJFG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LPOIGGNKJFG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LPOIGGNKJFG__u_u_c_TypeDefinitionIndex, 0x773F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LPOIGGNKJFG__u_u_c_TypeDefinitionIndex, 0x77400u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC84D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOIGGNKJFG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOIGGNKJFG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC84D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOIGGNKJFG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOIGGNKJFG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_26_0 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xC84D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__26_0"; using Fn = Fn_u_u_Init_b_u_26_0; };
    ::System::Boolean u_u_Init_b_u_26_0(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOIGGNKJFG_U_U_C_INIT_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOIGGNKJFG_U_U_C_INIT_B_26_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Like_b_u_30_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_Like_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xC84D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Like>b__30_0"; using Fn = Fn_u_u_Like_b_u_30_0; };
    ::System::Void u_u_Like_b_u_30_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPOIGGNKJFG_U_U_C_LIKE_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPOIGGNKJFG_U_U_C_LIKE_B_30_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPOIGGNKJFG__u_u_c) == 0x10, "LPOIGGNKJFG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
